/**
 * @file display_lvgl.c
 * @brief LVGL display port for the TFT boards of mikroSDK (lvgl_common.h).
 * @details Builds with LVGL 8 and LVGL 9: the version is taken from lvgl.h.
 */
#include "display_lvgl.h"
#include "lvgl_common.h"

/* Draw buffer: 10 display rows. */
#define DRAW_BUF_PIXELS (_TFT_WIDTH_ * 10)

static void disp_init(void);
static void disp_write_area(const lv_area_t * area, uint16_t * color_p);

#if LVGL_VERSION_MAJOR >= 9
static void disp_flush(lv_display_t * display, const lv_area_t * area, uint8_t * px_map);
#else
static void disp_flush(lv_disp_drv_t * disp_drv, const lv_area_t * area, lv_color_t * color_p);
#endif

void lv_port_disp_init(void)
{
    /* Initialize the display. */
    disp_init();

    /* A buffer for 10 rows. */
    static lv_color_t buf_1[DRAW_BUF_PIXELS];

#if LVGL_VERSION_MAJOR >= 9
    lv_display_t * display = lv_display_create(_TFT_WIDTH_, _TFT_HEIGHT_);
    lv_display_set_flush_cb(display, disp_flush);
    /* The buffer size is given in bytes in LVGL 9. */
    lv_display_set_buffers(display, buf_1, NULL, sizeof(buf_1), LV_DISPLAY_RENDER_MODE_PARTIAL);
#else
    static lv_disp_draw_buf_t draw_buf_dsc_1;
    lv_disp_draw_buf_init(&draw_buf_dsc_1, buf_1, NULL, DRAW_BUF_PIXELS);

    static lv_disp_drv_t disp_drv;
    lv_disp_drv_init(&disp_drv);
    disp_drv.hor_res = _TFT_WIDTH_;
    disp_drv.ver_res = _TFT_HEIGHT_;
    disp_drv.flush_cb = disp_flush;
    disp_drv.draw_buf = &draw_buf_dsc_1;
    lv_disp_drv_register(&disp_drv);
#endif
}

/* Initialize the display and the required peripherals. */
static void disp_init(void)
{
    display_configure();
}

/* Copy the rendered area (RGB565 pixels) to the display. */
static void disp_write_area(const lv_area_t * area, uint16_t * color_p)
{
    /* Return if the area is outside the screen. */
    if(area->x2 < 0) return;
    if(area->y2 < 0) return;
    if(area->x1 > _TFT_WIDTH_ - 1) return;
    if(area->y1 > _TFT_HEIGHT_ - 1) return;

    /* Truncate the area to the screen. */
    int32_t act_x1 = area->x1 < 0 ? 0 : area->x1;
    int32_t act_y1 = area->y1 < 0 ? 0 : area->y1;
    int32_t act_x2 = area->x2 > _TFT_WIDTH_ - 1 ? _TFT_WIDTH_ - 1 : area->x2;
    int32_t act_y2 = area->y2 > _TFT_HEIGHT_ - 1 ? _TFT_HEIGHT_ - 1 : area->y2;

    uint16_t full_w = (uint16_t)(area->x2 - area->x1 + 1);
    uint16_t act_w = (uint16_t)(act_x2 - act_x1 + 1);

    /* Orientation dependent. */
    set_column();
    set_page();

    /* Start frame. */
    frame_start(start_column, end_column, start_page, end_page);

    /* Flush data to the data port pins, line by line. */
    for(int32_t y = act_y1; y <= act_y2; y++) {
        write_array_data(color_p, act_w);
        color_p += full_w;
    }

    /* Deselect display. */
    display_deselect();
}

#if LVGL_VERSION_MAJOR >= 9
static void disp_flush(lv_display_t * display, const lv_area_t * area, uint8_t * px_map)
{
    disp_write_area(area, (uint16_t *)px_map);
    /* Must be called when the buffer is sent to the screen. */
    lv_display_flush_ready(display);
}
#else
static void disp_flush(lv_disp_drv_t * disp_drv, const lv_area_t * area, lv_color_t * color_p)
{
    disp_write_area(area, (uint16_t *)&color_p->full);
    /* Must be called when the buffer is sent to the screen. */
    lv_disp_flush_ready(disp_drv);
}
#endif
