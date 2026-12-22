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
 * All Nuvoton NuMicro families (M0/M0+/M23/M4: M051, NUC029, NUC1xx, NUC2xx,
 * M03x, M071, M091, M0A2x, M25x, M26x, M235x, M46x, M47x, M48x) share the
 * same GPIO port layout:
 *   - ports are 0x40 bytes apart, starting at GPIOA_BASE / PA_BASE / P0_BASE
 *     (0x40004000 or 0x50004000, taken from the MCU's mcu.h)
 *   - offset 0x00 MODE (PMD on older parts): 2 bits per pin, 01 = push-pull output
 *   - offset 0x08 DOUT: output data
 * Some families gate the GPIO clock in CLK->AHBCLK (offset 0x04 from CLK_BASE):
 *   - bit 24 + port (GPACKEN..)   : M25x, M2354, M46x, M471
 *   - bit 16 + port (GPIOACKEN..) : M0564 / M071V, NUC029xGE, NUC126x
 * Those boards define LED_CLK_EN_POS in bm_board.h.
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT, LED_PIN).
 * LED_PORT is the port letter (A..J) or, on M051 / NUC029xAN, the port
 * number (0..4).
 */

#include <stdint.h>
#include "delays.h"
#include "bm_board.h"

#define BLINK_PERIOD_MS 1000

/* ------------------------------------------------------------------------ */
/* Token-pasting helpers (two levels so LED_PORT is expanded before pasting) */
/* ------------------------------------------------------------------------ */
#define CAT2_(a, b)             a##b
#define CAT2(a, b)              CAT2_(a, b)

/* Port index from port letter (PA..PJ) or port number (P0..P4). */
#define NU_PORT_INDEX_A         0
#define NU_PORT_INDEX_B         1
#define NU_PORT_INDEX_C         2
#define NU_PORT_INDEX_D         3
#define NU_PORT_INDEX_E         4
#define NU_PORT_INDEX_F         5
#define NU_PORT_INDEX_G         6
#define NU_PORT_INDEX_H         7
#define NU_PORT_INDEX_I         8
#define NU_PORT_INDEX_J         9
#define NU_PORT_INDEX_0         0
#define NU_PORT_INDEX_1         1
#define NU_PORT_INDEX_2         2
#define NU_PORT_INDEX_3         3
#define NU_PORT_INDEX_4         4

#define LED_PORT_INDEX          CAT2(NU_PORT_INDEX_, LED_PORT)

/* First GPIO port base address, as named by the MCU's mcu.h. */
#if defined(GPIOA_BASE)
    #define NU_GPIO_BASE        (GPIOA_BASE)
#elif defined(PA_BASE)
    #define NU_GPIO_BASE        (PA_BASE)
#elif defined(P0_BASE)
    #define NU_GPIO_BASE        (P0_BASE)
#else
    #error "No GPIO port base address (GPIOA_BASE / PA_BASE / P0_BASE) in mcu.h."
#endif

#ifndef CLK_BASE
    #error "No CLK_BASE in mcu.h."
#endif

#define NU_GPIO_PORT_STRIDE     0x40UL
#define NU_CLK_AHBCLK_OFFSET    0x04UL

/* Start of every Nuvoton GPIO port register block. */
typedef struct
{
    volatile uint32_t mode;     /* 0x00 MODE / PMD : 2 bits per pin       */
    volatile uint32_t dinoff;   /* 0x04 DINOFF / OFFD                      */
    volatile uint32_t dout;     /* 0x08 DOUT                               */
} nu_gpio_port_t;

#define LED_GPIO        ( ( nu_gpio_port_t * )( ( uint32_t )( NU_GPIO_BASE ) + \
                                                ( LED_PORT_INDEX ) * NU_GPIO_PORT_STRIDE ) )
#define NU_CLK_AHBCLK   ( *( volatile uint32_t * )( ( uint32_t )( CLK_BASE ) + NU_CLK_AHBCLK_OFFSET ) )

#define LED_MSK                 ( 1UL << ( LED_PIN ) )
#define NU_GPIO_MODE_MSK        0x3UL
#define NU_GPIO_MODE_OUTPUT     0x1UL                       /* Push-pull output */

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

static void led_init( void )
{
#ifdef LED_CLK_EN_POS
    NU_CLK_AHBCLK |= ( 1UL << ( ( LED_CLK_EN_POS ) + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */
#endif
    LED_GPIO->dout &= ~LED_MSK;                                                 /* Start low */
    LED_GPIO->mode = ( LED_GPIO->mode & ~( NU_GPIO_MODE_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                     ( NU_GPIO_MODE_OUTPUT << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_GPIO->dout ^= LED_MSK;
}
