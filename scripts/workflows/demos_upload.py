import os, sys, re, argparse, json, \
       shutil, hashlib

from datetime import datetime, timezone

# Add the parent directory to sys.path
sys.path.append(os.path.abspath(os.path.join(os.path.dirname(__file__), '..')))

import utils as utils
import classes.class_gh as gh
import classes.class_es as es_cls

## Name of the release asset which keeps track of packed demo hashes.
METADATA_ASSET = 'metadata.json'

## Default values for documents which are not indexed yet.
DEFAULT_DOC_FIELDS = {
    'clicks': [],
    'categories': [],
    'class': 'INTERNAL',
    'downloadCount': 0
}

## Fields forced on every indexed document, whatever the index holds.
## Author is plain text, as in other GitHub indexes (mikroSDK packages) -
## these indexes map it as text, so DBP's {fullName, id} object is rejected.
## NECTO reads plain text author for demos ('project' packages) as well.
FORCED_DOC_FIELDS = {
    'author': 'MIKROE',
    'hidden': False
}

## Manifest lists shown in NECTO package manager (Compilers / Architecture).
## Lists in manifest, indexed as text separated by | - the format NECTO reads.
## They only describe the demo for the index, so they are not part of the content hash -
## changing them updates the index without a new demo version.
INDEX_LIST_FIELDS = ['supported_compiler', 'architecture']

## Demo picture, a path in this repository (e.g. resources/mikroe.demo.sdk.uart.png) -
## indexed as given, like hardware 'icon' paths in the NECTO database; clients load it
## from raw.githubusercontent.com. Index only, so it is not part of the content hash either.
INDEX_TEXT_FIELDS = ['icon']

## Version of the content hash format - bumped when hashing changes,
## so assets get repacked once without reporting content changes.
HASH_FORMAT = 2

def index_list_value(value):
    """ Manifest list (or already | separated text) -> | separated text. """
    if isinstance(value, list):
        return '|'.join(str(each).strip() for each in value if str(each).strip())
    return str(value)

## Manifest fields copied directly into indexed document.
MANIFEST_DOC_FIELDS = [
    'display_name', 'name', 'type', 'version', 'demo', 'contents', 'link_github'
]

def is_status_success(params):
    return params['status'] == 'Success'

## Name of the file holding the message for Mattermost notification.
MESSAGE_FILE = 'mattermost_message.md'

## Friendly names for selected indexes - real index names are secrets
## and must not end up in the notification.
INDEX_LABELS_ENV = {
    'ES_INDEX_TEST': 'Development',
    'ES_INDEX_EXPERIMENTAL': 'Experimental',
    'ES_INDEX_LIVE': 'Live'
}

def index_label(index_name, position):
    for env_name, label in INDEX_LABELS_ENV.items():
        if os.environ.get(env_name) and os.environ.get(env_name) == index_name:
            return label
    return f'Index {position + 1}'

def find_demo_directories(base_path, regex_pattern=r'^demo.+'):
    """
    Finds all demo directories (containing project/manifest.json)
    whose name matches the regex pattern.
    """
    matching_dirs = []
    regex = re.compile(regex_pattern, re.IGNORECASE)  # Case-insensitive regex

    for root, dirs, files in os.walk(base_path):
        for dir_name in dirs:
            dir_path = os.path.join(root, dir_name)
            if regex.match(dir_name) and \
               os.path.isfile(os.path.join(dir_path, 'project', 'manifest.json')):
                matching_dirs.append(dir_path)

    return sorted(matching_dirs)

def hash_directory_contents(directory):
    """ Content hash of a directory - independent of timestamps and archive format. """
    digest = hashlib.sha256()

    for root, dirs, files in os.walk(directory):
        dirs.sort()
        for filename in sorted(files):
            file_path = os.path.join(root, filename)
            relative_path = os.path.relpath(file_path, directory).replace(os.sep, '/')
            digest.update(relative_path.encode('utf-8'))
            digest.update(b'\0')
            if relative_path == 'project/manifest.json':
                ## Index only fields do not change the demo itself
                with open(file_path, 'r', encoding='utf-8') as file:
                    manifest = json.load(file)
                for field in INDEX_LIST_FIELDS + INDEX_TEXT_FIELDS:
                    manifest.pop(field, None)
                digest.update(json.dumps(manifest, sort_keys=True, ensure_ascii=False).encode('utf-8'))
            else:
                with open(file_path, 'rb') as file:
                    for chunk in iter(lambda: file.read(1024 * 1024), b''):
                        digest.update(chunk)
            digest.update(b'\0')

    return digest.hexdigest()

def package_demo(package_in, package_out):
    """ Packs the demo using packer scripts. Returns path to created archive. """
    result = utils.fetch_json_from_output(
        utils.capture_stdout(
            utils.call_python_script,
            'tmp/click_zip_packer/src/main.py',
            'pack', '--input', os.path.join(package_in, 'project'),
            '--output', package_out
        )
    )
    utils.raise_exception(is_status_success(result['params']))
    return result['params']['output_path']

def fetch_indexed_doc(es, index_name, name):
    """ Returns (doc_id, source) of document with exact 'name', or (None, None). """
    response = es.search(
        index=index_name,
        body={
            'size': 50,
            'query': {
                'match_phrase': {
                    'name': name
                }
            }
        }
    )
    for hit in response['hits']['hits']:
        if hit['_source'].get('name') == name:
            return hit['_id'], hit['_source']
    return None, None

def fetch_index_mapping(es, index_name):
    """ Returns mappings of the index (alias is resolved to its concrete index). """
    response = es.indices.get_mapping(index=index_name)
    return next(iter(response.values()))['mappings']

def mapping_errors(doc, mapping):
    """ Lists fields of the document which the index mapping would reject. """
    properties = mapping.get('properties', {})
    strict = str(mapping.get('dynamic', '')).lower() == 'strict'
    errors = []

    for key, value in doc.items():
        if key not in properties:
            if strict:
                errors.append(f"field '{key}' is not in the strict index mapping")
            continue
        if value is None:
            continue
        field_type = properties[key].get('type', 'object')
        if field_type in ('nested', 'object'):
            values = value if isinstance(value, list) else [value]
            if not all(isinstance(each, dict) for each in values):
                errors.append(f"field '{key}' must be {field_type} (object or list of objects), got {json.dumps(value)}")
        elif isinstance(value, dict):
            errors.append(f"field '{key}' is mapped as {field_type}, but an object was given: {json.dumps(value)}")

    return errors

def check_docs_against_indexes(es, index_names, demos):
    """ Raises if any demo document would be rejected by any of the selected indexes. """
    errors = []
    for index_name in index_names:
        mapping = fetch_index_mapping(es, index_name)
        for demo in demos:
            with open(os.path.join(demo, 'project', 'manifest.json'), 'r', encoding='utf-8') as f:
                manifest = json.load(f)
            ## Fresh document holds every field this script writes
            doc = build_doc(manifest, None, 'https://link', '1970-01-01T00:00:00+00:00', True)
            errors.extend(f"[{index_name}] {manifest['name']}: {error}" for error in mapping_errors(doc, mapping))

    if errors:
        raise SystemExit(f"{utils.Colors.FAIL}Documents do not match index mapping:\n  " + '\n  '.join(errors) + utils.Colors.ENDC)
    if index_names:
        print(f"{utils.Colors.OKGREEN}All documents match the index mapping.{utils.Colors.ENDC}")

def doc_id_from_name(name):
    """ Document ID for new documents - e.g. mikroe.demo.sdk.plot -> mikroe-demo-sdk-plot. """
    return name.replace('.', '-')

def build_doc(manifest, indexed_doc, link, published, package_changed):
    if indexed_doc:
        doc = dict(indexed_doc)
    else:
        doc = json.loads(json.dumps(DEFAULT_DOC_FIELDS))

    for field in MANIFEST_DOC_FIELDS:
        if field in manifest:
            doc[field] = manifest[field]

    doc['clicks'] = manifest.get('contents', {}).get('clicks', doc.get('clicks', []))
    doc['download_link'] = link
    ## Older documents (e.g. migrated from DBP) used 'link' - download_link replaces it
    doc.pop('link', None)
    doc['published'] = published
    doc['package_changed'] = package_changed
    for field in INDEX_LIST_FIELDS:
        if field in manifest:
            doc[field] = index_list_value(manifest[field])
        else:
            ## NECTO shows its defaults when the field is missing
            doc.pop(field, None)
    for field in INDEX_TEXT_FIELDS:
        if manifest.get(field):
            doc[field] = str(manifest[field])
        else:
            doc.pop(field, None)
    doc['_type'] = '_doc'
    doc.update(json.loads(json.dumps(FORCED_DOC_FIELDS)))

    return doc

def main(args, gh_instance, demos, es):
    colors = utils.Colors
    published_now = datetime.now(timezone.utc).replace(microsecond=0).isoformat()

    existing_metadata = gh_instance.asset_download_json(METADATA_ASSET)
    if existing_metadata is None:
        print(f"{colors.WARNING}{METADATA_ASSET} not found in release - all selected demos will be (re)uploaded.{colors.ENDC}")
        existing_metadata = {}
    new_metadata = dict(existing_metadata)

    index_names = [i for i in (args.index_names or '').split('|') if i]
    labels = {name: index_label(name, pos) for pos, name in enumerate(index_names)}
    any_asset_changed = False
    summary = []
    ## Data for Mattermost notification
    uploaded = []
    indexed = {labels[name]: [] for name in index_names}
    warnings = []

    ## Check all documents against index mappings before anything is uploaded,
    ## so a field mismatch fails the run (or shows up in dry run) without side effects
    check_docs_against_indexes(es, index_names, demos)

    try:
        for demo in demos:
            print(f"\n\n{colors.UNDERLINE}Running for {demo}{colors.ENDC}")

            with open(os.path.join(demo, 'project', 'manifest.json'), 'r', encoding='utf-8') as f:
                manifest = json.load(f)

            asset_name = f"{manifest['name']}.zip"

            ## Hash original sources, so copyright year replacement does not trigger changes
            source_dir = os.path.join(os.getcwd(), 'demos', os.path.relpath(demo, os.path.join(os.getcwd(), 'demos_modified')))
            demo_hash = hash_directory_contents(source_dir)

            previous = existing_metadata.get(asset_name)
            existing_asset = gh_instance.fetch_asset(asset_name)
            ## Hash stored in older format can not be compared - asset is repacked once, without reporting content change
            hash_comparable = bool(previous) and previous.get('hash_format') == HASH_FORMAT
            content_changed = hash_comparable and previous.get('hash') != demo_hash
            if previous and not hash_comparable:
                print(f"{colors.OKCYAN}{asset_name} hash is in older format - asset will be repacked.{colors.ENDC}")
            asset_changed = (not hash_comparable) or content_changed or (not existing_asset)

            if asset_changed:
                print(f"{colors.WARNING}Changes detected for {asset_name}.{colors.ENDC}")
                package_path = package_demo(
                    demo,
                    os.path.join('output', utils.fetch_after_last_separator(demo, utils.get_system_separator()))
                )
                ## Asset name must stay stable, so the indexed download link stays valid
                if os.path.basename(package_path) != asset_name:
                    renamed_path = os.path.join(os.path.dirname(package_path), asset_name)
                    shutil.move(package_path, renamed_path)
                    package_path = renamed_path
                if args.dry_run:
                    print(f"{colors.OKCYAN}[Dry run] Would replace release asset {asset_name}.{colors.ENDC}")
                else:
                    gh_instance.asset_upload(package_path, replace=True)
                    any_asset_changed = True
                uploaded.append(f"{manifest.get('display_name', manifest['name'])} `{manifest['version']}`")
                new_metadata[asset_name] = {
                    'name': manifest['name'],
                    'version': manifest['version'],
                    'hash': demo_hash,
                    'hash_format': HASH_FORMAT
                }
            else:
                print(f"{colors.OKGREEN}No changes for {asset_name} - release asset kept.{colors.ENDC}")

            asset = gh_instance.fetch_asset(asset_name)
            if asset:
                link = asset['browser_download_url']
            else:
                link = f"https://github.com/{gh_instance.repo}/releases/download/{gh_instance.release['tag_name']}/{asset_name}"

            ## Map index documents to the GitHub asset
            for index_name in index_names:
                doc_id, indexed_doc = fetch_indexed_doc(es, index_name, manifest['name'])

                indexed_version = indexed_doc.get('version') if indexed_doc else None
                version_changed = indexed_version != manifest['version']
                link_changed = (indexed_doc or {}).get('download_link') != link
                fields_changed = any((indexed_doc or {}).get(key) != value for key, value in FORCED_DOC_FIELDS.items()) or \
                                 any((indexed_doc or {}).get(field) != (index_list_value(manifest[field]) if field in manifest else None)
                                     for field in INDEX_LIST_FIELDS) or \
                                 any((indexed_doc or {}).get(field) != (str(manifest[field]) if manifest.get(field) else None)
                                     for field in INDEX_TEXT_FIELDS)

                if indexed_doc and not (asset_changed or version_changed or link_changed or fields_changed):
                    print(f"{colors.OKGREEN}[{index_name}] {manifest['name']} is up to date.{colors.ENDC}")
                    continue

                if indexed_doc and content_changed and not version_changed:
                    print(f"{colors.WARNING}WARNING: [{index_name}] {manifest['name']} content changed but manifest version "
                          f"is still {manifest['version']} - NECTO will not offer it as an update. "
                          f"Bump version in manifest.json and changelog.md.{colors.ENDC}")
                    warning = f"{manifest.get('display_name', manifest['name'])} content changed but version is still `{manifest['version']}` - bump it in manifest.json and changelog.md."
                    if warning not in warnings:
                        warnings.append(warning)

                package_changed = (not indexed_doc) or version_changed or asset_changed
                published = published_now if package_changed or not indexed_doc else indexed_doc.get('published', published_now)
                doc = build_doc(manifest, indexed_doc, link, published, package_changed)
                if not doc_id:
                    doc_id = doc_id_from_name(manifest['name'])

                action = 'CREATE' if not indexed_doc else 'UPDATE'
                summary.append(f"[{index_name}] {action} {manifest['name']} {indexed_version} -> {manifest['version']}")
                if not indexed_doc:
                    change = f"new `{manifest['version']}`"
                elif version_changed:
                    change = f"`{indexed_version}` -> `{manifest['version']}`"
                elif asset_changed:
                    change = f"`{manifest['version']}` (package refreshed)"
                elif link_changed:
                    change = f"`{manifest['version']}` (link updated)"
                else:
                    change = f"`{manifest['version']}` (fields updated)"
                indexed[labels[index_name]].append(f"{manifest.get('display_name', manifest['name'])} - {change}")

                if args.dry_run:
                    print(f"{colors.OKCYAN}[Dry run] [{index_name}] Would {action.lower()} {doc_id}:\n{json.dumps(doc, indent=4)}{colors.ENDC}")
                    continue

                resp = es.index(index=index_name, doc_type=None, id=doc_id, body=doc)
                print(f"{colors.OKGREEN}[{index_name}] {resp['result']} {resp['_id']} - {doc['download_link']}{colors.ENDC}")
    finally:
        ## Keep track of uploaded content hashes - also when the run fails midway,
        ## so the next run does not re-upload assets which are already up to date
        if any_asset_changed:
            os.makedirs('output', exist_ok=True)
            metadata_path = os.path.join('output', METADATA_ASSET)
            with open(metadata_path, 'w', encoding='utf-8') as f:
                json.dump(new_metadata, f, indent=4)
            gh_instance.asset_upload(metadata_path, replace=True)

    print(f"\n\n{colors.HEADER}Indexing summary:{colors.ENDC}")
    for line in summary or ['Nothing to index.']:
        print(f"  {line}")

    write_message(args, len(demos), uploaded, indexed, warnings)

def write_message(args, demo_count, uploaded, indexed, warnings):
    """ Writes Mattermost notification describing what was (or would be) uploaded and indexed. """
    if args.dry_run:
        lines = [f"#### :mag: Demos dry run - nothing was uploaded or indexed"]
        uploaded_title = 'Release assets that would be uploaded'
        indexed_title = 'Demos that would be indexed'
    else:
        lines = [f"#### :rocket: Demos uploaded and indexed"]
        uploaded_title = 'Uploaded release assets'
        indexed_title = 'Indexed demos'

    lines.append(f"Checked **{demo_count}** demos, release `{args.gh_tag or 'latest'}`.")

    lines.append(f"\n**{uploaded_title}** ({len(uploaded)}):")
    lines.extend([f"- {each}" for each in uploaded] or ['- None - all demo packages are up to date.'])

    if indexed:
        for label, entries in indexed.items():
            lines.append(f"\n**{indexed_title} - {label}** ({len(entries)}):")
            lines.extend([f"- {each}" for each in entries] or ['- None - index is up to date.'])
    else:
        lines.append('\nNo index selected - nothing indexed.')

    if warnings:
        lines.append('\n:warning: **Warnings:**')
        lines.extend([f"- {each}" for each in warnings])

    run_url = os.environ.get('GITHUB_RUN_URL')
    if run_url:
        lines.append(f"\n[Workflow run]({run_url})")

    message = '\n'.join(lines) + '\n'
    with open(MESSAGE_FILE, 'w', encoding='utf-8') as f:
        f.write(message)
    print(f"\n\nMattermost message:\n{message}")

if __name__ == "__main__":
    def str2bool(v):
        if isinstance(v, bool):
            return v
        if v.lower() in ('yes', 'true', 't', 'y', '1'):
            return True
        elif v.lower() in ('no', 'false', 'f', 'n', '0', ''):
            return False
        else:
            raise argparse.ArgumentTypeError('Boolean value expected.')

    parser = argparse.ArgumentParser(description='Check all demos, pack and replace GitHub release assets whose content changed and map ES index documents to them.')
    parser.add_argument("gh_repo", help="Github repository name, e.g., 'username/repo'", type=str)
    parser.add_argument("gh_token", help="GitHub Token", type=str)
    parser.add_argument("gh_tag", help="GitHub tag name", type=str)
    parser.add_argument("packer_download_link", type=str, help="Download link for packer scripts.")
    parser.add_argument('--index_names', type=str, help='Target ES index names divided by |. Empty - no indexing.', default='')
    parser.add_argument('--dry_run', type=str2bool, help='If True - only report what would be uploaded/indexed.', default=False)

    args = parser.parse_args()

    ## Copies current demos for further editing
    demo_dir = os.path.join(os.getcwd(), 'demos_modified')
    if os.path.exists(demo_dir):
        shutil.rmtree(demo_dir)
    utils.copy_files_and_folders(os.path.join(os.getcwd(), 'demos'), demo_dir)

    ## Set appropriate copyright year
    utils.replace_copyright_year(demo_dir)

    ## All demos are checked - only the ones whose content hash differs
    ## from the one stored in release metadata get packed and uploaded
    demos = find_demo_directories(demo_dir)
    utils.raise_exception(demos)
    print("%sDemos to check:\n  %s" % (utils.Colors.OKBLUE, '\n  '.join(demos)))

    ## Initialize github instance for current repository
    gh_instance = gh.repo(
        repo = args.gh_repo,
        token = args.gh_token,
        release_id = args.gh_tag or 'latest'
    )

    ## Connect to ES only if indexing is requested
    es = None
    if args.index_names:
        es = es_cls.index.init(os.environ['ES_HOST'], os.environ['ES_USER'], os.environ['ES_PASSWORD'])

    ## Remove any previous output
    if os.path.exists(os.path.join(os.getcwd(), 'output')):
        shutil.rmtree(os.path.join(os.getcwd(), 'output'))

    ## Download packer scripts
    if not utils.download_file(args.packer_download_link, "tmp/packer.7z"):
        raise SystemExit("%sDownload failed." % utils.Colors.FAIL)
    if not utils.extract_7z_file("tmp/packer.7z", "tmp"):
        raise SystemExit("%sExtraction failed." % utils.Colors.FAIL)
    print("%sDownload completed.\n\n" % utils.Colors.OKBLUE)

    main(args, gh_instance, demos, es)
