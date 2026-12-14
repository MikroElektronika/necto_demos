/**
 * @file lv_port_indev.c
 * @brief LVGL touch panel port for the TFT boards of mikroSDK (lvgl_common.h).
 * @details Builds with LVGL 8 and LVGL 9: the version is taken from lvgl.h.
 */
#include "lv_port_indev.h"
#include "lvgl_common.h"

static void touchpad_init(void);
static bool touchpad_is_pressed(void);

#if LVGL_VERSION_MAJOR >= 9
static void touchpad_read(lv_indev_t * indev, lv_indev_data_t * data);
#else
static void touchpad_read(lv_indev_drv_t * indev_drv, lv_indev_data_t * data);
#endif

lv_indev_t * indev_touchpad;

void process_tp(void)
{
    tp_process(&tp);
}

void lv_port_indev_init(void)
{
    touchpad_init();

    /* Register a touchpad input device. */
#if LVGL_VERSION_MAJOR >= 9
    indev_touchpad = lv_indev_create();
    lv_indev_set_type(indev_touchpad, LV_INDEV_TYPE_POINTER);
    lv_indev_set_read_cb(indev_touchpad, touchpad_read);
#else
    static lv_indev_drv_t indev_drv;
    lv_indev_drv_init(&indev_drv);
    indev_drv.type = LV_INDEV_TYPE_POINTER;
    indev_drv.read_cb = touchpad_read;
    indev_touchpad = lv_indev_drv_register(&indev_drv);
#endif
}

/* Initialize the touchpad. */
static void touchpad_init(void)
{
    touch_controller_tp_init(&tp, &tp_interface);
}

/* Called by LVGL to read the touchpad. */
#if LVGL_VERSION_MAJOR >= 9
static void touchpad_read(lv_indev_t * indev, lv_indev_data_t * data)
{
    LV_UNUSED(indev);
#else
static void touchpad_read(lv_indev_drv_t * indev_drv, lv_indev_data_t * data)
{
    LV_UNUSED(indev_drv);
#endif
    /* get_touch_coordinates() takes int16_t, lv_coord_t is int32_t in LVGL 9. */
    static int16_t last_x = 0;
    static int16_t last_y = 0;

    /* Save the pressed coordinates and the state. */
    if(touchpad_is_pressed()) {
        get_touch_coordinates(&last_x, &last_y);
        data->state = LV_INDEV_STATE_PRESSED;
    }
    else {
        data->state = LV_INDEV_STATE_RELEASED;
    }

    /* Set the last pressed coordinates. */
    data->point.x = last_x;
    data->point.y = last_y;
}

/* Return true if the touchpad is pressed. */
static bool touchpad_is_pressed(void)
{
    check_touchpad();
}
