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
