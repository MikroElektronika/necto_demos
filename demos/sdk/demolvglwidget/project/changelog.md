# Changelog

## Version 3.0.0

- Initial release

## Version 3.1.0

- Removed all charts from DEMO

## Version 3.2.0

- Builds with LVGL 9 and with LVGL 8
    - Display and touch panel ports use the LVGL 9 display and input device API, the LVGL 8 one when built with LVGL 8
    - LVGL 9 has no meter widget: the session meters are arcs and the network speed meter is a scale with a needle
    - The LVGL logo image is also given in the LVGL 9 image format

## Version 3.2.1

- CMakeLists.txt builds against LVGL 9: sets `LVGL_VERSION` to 9.4.0 and links the `lvgl` target instead of `MikroSDK.LVGL`
- Screen and resource files carry `lvgl_version` 9.4.0, so the resource generator no longer rejects them as LVGL 8
