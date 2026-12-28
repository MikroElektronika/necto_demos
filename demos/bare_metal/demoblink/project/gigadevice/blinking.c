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
 * GigaDevice GD32 MCUs use two GPIO register layouts (as in the GD32 firmware
 * libraries). Ports are always 0x400 bytes apart:
 *
 *   LED_FAMILY_GD_CTL01     (F10x, F20x, F30x, F403, E10x, E11x, E50x, E51x,
 *                            EPRT, C10x, C11x, A10x, A508, VF103)
 *       0x00 CTL0 / 0x04 CTL1 : 4 bits per pin, 0x2 = push-pull output, 2 MHz
 *       0x0C OCTL             : output data
 *       GPIOA = 0x40010800, clock RCU_APB2EN (0x40021018) bit 2 + port
 *
 *   All other families
 *       0x00 CTL   : 2 bits per pin, 01 = output
 *       0x04 OMODE : 1 bit per pin, 0 = push-pull
 *       0x14 OCTL  : output data
 *
 *       LED_FAMILY_GD_F50X  GPIOA = 0x40010800, RCU_APB2EN (0x40021018) bit 2 + port
 *       LED_FAMILY_GD_AHB   GPIOA = 0x48000000, RCU_AHBEN  (0x40021014) bit 17 + port
 *                           (F1x0, F3x0, E23x, E502, L23x, A50x, A513)
 *       LED_FAMILY_GD_AHB2  GPIOA = 0x48000000, RCU_AHB2EN (0x40021034) bit 17 + port
 *                           (C2x1, G5x3)
 *       LED_FAMILY_GD_M53X  GPIOA = 0x48000000, RCU_AHBEN  (0x40021014) bit 16 + port
 *       LED_FAMILY_GD_AHB1  GPIOA = 0x40020000, RCU_AHB1EN (0x40023830) bit port
 *                           (F4xx, F527, F5HC, A490, W51x, VW55x)
 *       LED_FAMILY_GD_H7    GPIOA = 0x58020000, RCU_AHB4EN (0x5802443C) bit port
 *
 * LED_JTAG_PIN is defined for boards with the LED on a JTAG pin of a CTL01
 * device: the pin becomes a GPIO after JTAG is disabled (SWD stays enabled).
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
/* GPIO base and clock enable per family                                     */
/* ========================================================================= */
#if defined(LED_FAMILY_GD_CTL01)
    #define LED_GPIOA_BASE      0x40010800UL
    #define LED_CLK_REG         0x40021018UL
    #define LED_CLK_POS         ( 2U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_F50X)
    #define LED_GPIOA_BASE      0x40010800UL
    #define LED_CLK_REG         0x40021018UL
    #define LED_CLK_POS         ( 2U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_AHB)
    #define LED_GPIOA_BASE      0x48000000UL
    #define LED_CLK_REG         0x40021014UL
    #define LED_CLK_POS         ( 17U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_AHB2)
    #define LED_GPIOA_BASE      0x48000000UL
    #define LED_CLK_REG         0x40021034UL
    #define LED_CLK_POS         ( 17U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_M53X)
    #define LED_GPIOA_BASE      0x48000000UL
    #define LED_CLK_REG         0x40021014UL
    #define LED_CLK_POS         ( 16U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_AHB1)
    #define LED_GPIOA_BASE      0x40020000UL
    #define LED_CLK_REG         0x40023830UL
    #define LED_CLK_POS         ( 0U + LED_PORT_INDEX )
#elif defined(LED_FAMILY_GD_H7)
    #define LED_GPIOA_BASE      0x58020000UL
    #define LED_CLK_REG         0x5802443CUL
    #define LED_CLK_POS         ( 0U + LED_PORT_INDEX )
#else
    #error "No LED_FAMILY_GD_* defined in bm_board.h."
#endif

#define LED_GPIO_BASE           ( LED_GPIOA_BASE + LED_PORT_INDEX * 0x400UL )

static void led_clock_enable( void )
{
    LED_REG( LED_CLK_REG ) |= ( 1UL << LED_CLK_POS );       /* GPIOx clock */
    ( void )LED_REG( LED_CLK_REG );                         /* Wait until the clock is on */
}

/* ========================================================================= */
#if defined(LED_FAMILY_GD_CTL01)
/* ========================================================================= */
#define LED_CTL                 LED_REG( LED_GPIO_BASE + ( ( LED_PIN ) / 8U ) * 4U )   /* CTL0 or CTL1 */
#define LED_CTL_POS             ( ( ( LED_PIN ) % 8U ) * 4U )
#define LED_OCTL                LED_REG( LED_GPIO_BASE + 0x0CUL )

#define GD_APB2EN_AFEN          ( 1UL << 0 )
#define GD_AFIO_PCF0            0x40010004UL
#define GD_SWJ_CFG_MSK          ( 7UL << 24 )
#define GD_SWJ_CFG_SWD_ONLY     ( 2UL << 24 )

static void led_init( void )
{
    led_clock_enable();
#if defined(LED_JTAG_PIN)
    LED_REG( LED_CLK_REG ) |= GD_APB2EN_AFEN;                                       /* AFIO clock */
    LED_REG( GD_AFIO_PCF0 ) = ( LED_REG( GD_AFIO_PCF0 ) & ~GD_SWJ_CFG_MSK ) | GD_SWJ_CFG_SWD_ONLY;
#endif
    LED_OCTL &= ~LED_MSK;                                                           /* Start low */
    LED_CTL   = ( LED_CTL & ~( 0xFUL << LED_CTL_POS ) ) | ( 0x2UL << LED_CTL_POS ); /* Push-pull output */
}

/* ========================================================================= */
#else
/* ========================================================================= */
#define LED_CTL                 LED_REG( LED_GPIO_BASE + 0x00UL )
#define LED_OMODE               LED_REG( LED_GPIO_BASE + 0x04UL )
#define LED_OCTL                LED_REG( LED_GPIO_BASE + 0x14UL )
#define LED_CTL_POS             ( ( LED_PIN ) * 2U )

static void led_init( void )
{
    led_clock_enable();
    LED_OCTL  &= ~LED_MSK;                                                          /* Start low */
    LED_OMODE &= ~LED_MSK;                                                          /* Push-pull */
    LED_CTL    = ( LED_CTL & ~( 0x3UL << LED_CTL_POS ) ) | ( 0x1UL << LED_CTL_POS ); /* Output */
}
#endif

static void led_toggle( void )
{
    LED_OCTL ^= LED_MSK;
}
