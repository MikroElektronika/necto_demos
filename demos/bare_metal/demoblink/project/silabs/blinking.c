/****************************************************************************
** Copyright (C) ${COPYRIGHT_YEAR} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** Permission is hereby granted, free of charge, to any person obtaining a copy
** of this software and associated documentation files (the "Software"), to deal
** in the Software without restriction, including without limitation the rights
** to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
** copies of the Software, and to permit persons to whom the Software is
** furnished to do so, subject to the following conditions:
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE
**  USE OR OTHER DEALINGS IN THE SOFTWARE.
****************************************************************************/

/*
 * Blinks one on-board LED: toggles every second (1 s on, 1 s off).
 *
 * All Silicon Labs EFM32 / EFR32 / SixG families have the same GPIO port
 * registers at different addresses (as in the Silicon Labs device headers):
 *   MODEL / MODEH : 4 bits per pin (pins 0-7 / 8-15), 0x4 = push-pull output
 *   DOUT          : output data
 *
 *   LED_FAMILY_SL_*   port A       ports    MODEL MODEH DOUT  clock register
 *   S0                0x40006000   0x24     0x04  0x08  0x0C  CMU_HFPERCLKEN0
 *   S1                0x4000A000   0x30     0x04  0x08  0x0C  CMU_HFBUSCLKEN0
 *   S1_GG11           0x40088000   0x30     0x04  0x08  0x0C  CMU_HFBUSCLKEN0
 *   S2_XG21_XG22      0x5003C000   0x30     0x04  0x0C  0x10  CMU_CLKEN0
 *   S2                0x5003C030   0x30     0x04  0x0C  0x10  CMU_CLKEN0
 *   S3                0x4083C030   0x30     0x04  0x0C  0x10  CMU_CLKEN0
 *
 * The GPIO bit in the clock register differs per device, so the board gives it
 * in LED_CLK_EN_POS. EFR32xG21 clocks the GPIO on demand and has no such bit.
 * Series 2 and 3 addresses are the non-secure ones: SystemInit() makes the
 * peripherals non-secure.
 *
 * The LED port/pin are defined in the board's bm_board.h.
 */

#include <stdint.h>
#include "delays.h"
#include "bm_board.h"

#define BLINK_PERIOD_MS 1000

/* ------------------------------------------------------------------------ */
/* Token-pasting helpers (two levels so the macros are expanded first)      */
/* ------------------------------------------------------------------------ */
#define CAT2_(a, b)             a##b
#define CAT2(a, b)              CAT2_(a, b)

#define LED_REG(addr)           ( *( volatile uint32_t * )( addr ) )
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

/* Port index from port letter. */
#define LED_PORT_INDEX_A        0
#define LED_PORT_INDEX_B        1
#define LED_PORT_INDEX_C        2
#define LED_PORT_INDEX_D        3
#define LED_PORT_INDEX_E        4
#define LED_PORT_INDEX_F        5
#define LED_PORT_INDEX_G        6
#define LED_PORT_INDEX_H        7
#define LED_PORT_INDEX_I        8
#define LED_PORT_INDEX          CAT2(LED_PORT_INDEX_, LED_PORT)

/**
 * @brief Bare Metal LED Configuration routine.
 * @details This function sets the LED pin as output and drives it to low state.
 * @return None
 */
static void led_init( void );

/**
 * @brief Bare Metal LED Toggling routine.
 * @details This function toggles the LED pin.
 * @return None
 */
static void led_toggle( void );

void initilize_pins() {
    led_init();

    return;
}

void toggle_pins() {
    led_toggle();
    Delay_ms( BLINK_PERIOD_MS );

    return;
}

/* ========================================================================= */
/* GPIO port A, port distance, register offsets and clock register per family */
/* ========================================================================= */
#if defined(LED_FAMILY_SL_S0)
    #define LED_PORTA_BASE      0x40006000UL
    #define LED_PORT_STRIDE     0x24UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x08UL
    #define LED_DOUT_OFFSET     0x0CUL
    #define LED_CLK_REG         0x400C8044UL
#elif defined(LED_FAMILY_SL_S1)
    #define LED_PORTA_BASE      0x4000A000UL
    #define LED_PORT_STRIDE     0x30UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x08UL
    #define LED_DOUT_OFFSET     0x0CUL
    #define LED_CLK_REG         0x400E40B0UL
#elif defined(LED_FAMILY_SL_S1_GG11)
    #define LED_PORTA_BASE      0x40088000UL
    #define LED_PORT_STRIDE     0x30UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x08UL
    #define LED_DOUT_OFFSET     0x0CUL
    #define LED_CLK_REG         0x400E40B0UL
#elif defined(LED_FAMILY_SL_S2_XG21_XG22)
    #define LED_PORTA_BASE      0x5003C000UL
    #define LED_PORT_STRIDE     0x30UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x0CUL
    #define LED_DOUT_OFFSET     0x10UL
    #define LED_CLK_REG         0x50008064UL
#elif defined(LED_FAMILY_SL_S2)
    #define LED_PORTA_BASE      0x5003C030UL
    #define LED_PORT_STRIDE     0x30UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x0CUL
    #define LED_DOUT_OFFSET     0x10UL
    #define LED_CLK_REG         0x50008064UL
#elif defined(LED_FAMILY_SL_S3)
    #define LED_PORTA_BASE      0x4083C030UL
    #define LED_PORT_STRIDE     0x30UL
    #define LED_MODEL_OFFSET    0x04UL
    #define LED_MODEH_OFFSET    0x0CUL
    #define LED_DOUT_OFFSET     0x10UL
    #define LED_CLK_REG         0x40804064UL
#else
    #error "No LED_FAMILY_SL_* defined in bm_board.h."
#endif

#define LED_PORT_BASE           ( LED_PORTA_BASE + LED_PORT_INDEX * LED_PORT_STRIDE )
#if ( LED_PIN < 8 )
    #define LED_MODE            LED_REG( LED_PORT_BASE + LED_MODEL_OFFSET )
#else
    #define LED_MODE            LED_REG( LED_PORT_BASE + LED_MODEH_OFFSET )
#endif
#define LED_MODE_POS            ( ( ( LED_PIN ) % 8U ) * 4U )
#define LED_DOUT                LED_REG( LED_PORT_BASE + LED_DOUT_OFFSET )

#define SL_MODE_PUSHPULL        0x4UL

static void led_init( void )
{
#if defined(LED_CLK_EN_POS)
    LED_REG( LED_CLK_REG ) |= ( 1UL << LED_CLK_EN_POS );                            /* GPIO clock */
#endif
    LED_DOUT &= ~LED_MSK;                                                           /* Start low */
    LED_MODE  = ( LED_MODE & ~( 0xFUL << LED_MODE_POS ) ) | ( SL_MODE_PUSHPULL << LED_MODE_POS );
}

static void led_toggle( void )
{
    LED_DOUT ^= LED_MSK;
}
