# Changelog

## Version 3.0.0

- Initial release

## Version 3.1.0

- Updated the Demo part for Planet Debug
    - Added more text to display with the Keyboard
    - Added imitation for Keyboard Button press events

## Version 3.1.1

- Added an auto scaling of elements for 4 inch display

## Version 3.2.0

- Builds with LVGL 9 and with LVGL 8
    - Display and touch panel ports use the LVGL 9 display and input device API, the LVGL 8 one when built with LVGL 8
    - The display port uses the common mikroSDK TFT routines (`lvgl_common.h`) instead of STM32 port G registers
    - `lv_event_send` and `lv_textarea_del_char` replaced for LVGL 9
- Removed `printf_me` calls from the Planet Debug part, which are no longer available in NECTO

## Version 3.2.1

- CMakeLists.txt builds against LVGL 9: sets `LVGL_VERSION` to 9.4.0 and links the `lvgl` target instead of `MikroSDK.LVGL`
- Screen and resource files carry `lvgl_version` 9.4.0, so the resource generator no longer rejects them as LVGL 8
- `main_screen.c` includes `second_screen.h`: GCC 14 rejects the implicit declaration of `show_second_screen`
