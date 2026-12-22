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
 * ArteryTek AT32 MCUs use two GPIO register layouts and three GPIO clock
 * enable locations (as in the ArteryTek firmware libraries). In all of them
 * the GPIO ports are 0x400 bytes apart, starting at GPIOA_BASE (from mcu.h):
 *
 *   LED_FAMILY_AT32_APB2  (AT32F403, AT32F403A/F407, AT32F403E/F407E,
 *                          AT32A403A, AT32F413, AT32F415, AT32WB415)
 *       GPIOA at 0x40010800 (APB2)
 *       0x00 CFGLR / 0x04 CFGHR : 4 bits per pin, 0x1 = general-purpose
 *                                 push-pull output, stronger drive
 *       0x0C ODT                : output data
 *       Clock: CRM->APB2EN (CRM_BASE + 0x18), bit 2 + port
 *
 *   LED_FAMILY_AT32_AHB1  (AT32F402/F405, AT32F406/F408, AT32F423,
 *                          AT32A423, AT32F435/F437, AT32F455/F456/F457,
 *                          AT32F490, AT32M412/M416)
 *       GPIOA at 0x40020000 (AHB1)
 *       0x00 CFGR  : 2 bits per pin, 01 = output
 *       0x04 OMODE : 1 bit per pin,  0  = push-pull
 *       0x14 ODT   : output data
 *       Clock: CRM->AHBEN1 (CRM_BASE + 0x30), bit = port
 *
 *   LED_FAMILY_AT32_AHB   (AT32F011, AT32F421, AT32F422/F426, AT32F425,
 *                          AT32L021)
 *       GPIOA at 0x48000000 (AHB)
 *       Same CFGR / OMODE / ODT layout as LED_FAMILY_AT32_AHB1.
 *       Clock: CRM->AHBEN (CRM_BASE + 0x14), bit 17 + port
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT = port
 * letter A..H, LED_PIN = 0..15).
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

/* Port index from port letter. */
#define AT32_PORT_INDEX_A       0
#define AT32_PORT_INDEX_B       1
#define AT32_PORT_INDEX_C       2
#define AT32_PORT_INDEX_D       3
#define AT32_PORT_INDEX_E       4
#define AT32_PORT_INDEX_F       5
#define AT32_PORT_INDEX_G       6
#define AT32_PORT_INDEX_H       7

#define LED_PORT_INDEX          CAT2(AT32_PORT_INDEX_, LED_PORT)
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

/* First GPIO port and CRM base addresses, as named by the MCU's mcu.h. */
#ifndef GPIOA_BASE
    #error "No GPIOA_BASE in mcu.h."
#endif
#ifndef CRM_BASE
    #error "No CRM_BASE in mcu.h."
#endif

#define AT32_REG(addr)          ( *( volatile uint32_t * )( addr ) )
#define AT32_GPIO_PORT_STRIDE   0x400UL
#define LED_PORT_BASE           ( ( uint32_t )( GPIOA_BASE ) + ( LED_PORT_INDEX ) * AT32_GPIO_PORT_STRIDE )

/* GPIO clock enable register (offset from CRM_BASE) and bit of port A. */
#if defined(LED_FAMILY_AT32_APB2)
    #define AT32_CRM_GPIO_EN_OFFSET     0x18UL      /* CRM_APB2EN, GPIOAEN = bit 2   */
    #define AT32_CRM_GPIOA_EN_POS       2U
#elif defined(LED_FAMILY_AT32_AHB1)
    #define AT32_CRM_GPIO_EN_OFFSET     0x30UL      /* CRM_AHBEN1, GPIOAEN = bit 0   */
    #define AT32_CRM_GPIOA_EN_POS       0U
#elif defined(LED_FAMILY_AT32_AHB)
    #define AT32_CRM_GPIO_EN_OFFSET     0x14UL      /* CRM_AHBEN,  GPIOAEN = bit 17  */
    #define AT32_CRM_GPIOA_EN_POS       17U
#else
    #error "No LED_FAMILY_AT32_* defined in bm_board.h for this board."
#endif

#define AT32_CRM_GPIO_EN        AT32_REG( ( uint32_t )( CRM_BASE ) + AT32_CRM_GPIO_EN_OFFSET )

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
#if defined(LED_FAMILY_AT32_APB2)
/* ========================================================================= */
#define LED_CFG         AT32_REG( LED_PORT_BASE + ( ( ( LED_PIN ) < 8U ) ? 0x00UL : 0x04UL ) )
#define LED_ODT         AT32_REG( LED_PORT_BASE + 0x0CUL )

#define LED_CFG_POS             ( ( ( LED_PIN ) % 8U ) * 4U )
#define AT32_CFG_MSK            0xFUL
#define AT32_CFG_OUTPUT_PP      0x1UL       /* iofc = 00 (GP push-pull), iomc = 01 (output, stronger drive) */

static void led_init( void )
{
    AT32_CRM_GPIO_EN |= ( 1UL << ( AT32_CRM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */
    LED_ODT &= ~LED_MSK;                                                              /* Start low */
    LED_CFG  = ( LED_CFG & ~( AT32_CFG_MSK << LED_CFG_POS ) ) |
               ( AT32_CFG_OUTPUT_PP << LED_CFG_POS );
}

/* ========================================================================= */
#else /* LED_FAMILY_AT32_AHB1 / LED_FAMILY_AT32_AHB */
/* ========================================================================= */
#define LED_CFGR        AT32_REG( LED_PORT_BASE + 0x00UL )
#define LED_OMODE       AT32_REG( LED_PORT_BASE + 0x04UL )
#define LED_ODT         AT32_REG( LED_PORT_BASE + 0x14UL )

#define AT32_CFGR_MSK           0x3UL
#define AT32_CFGR_OUTPUT        0x1UL

static void led_init( void )
{
    AT32_CRM_GPIO_EN |= ( 1UL << ( AT32_CRM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */
    LED_ODT   &= ~LED_MSK;                                                            /* Start low */
    LED_OMODE &= ~LED_MSK;                                                            /* Push-pull */
    LED_CFGR   = ( LED_CFGR & ~( AT32_CFGR_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                 ( AT32_CFGR_OUTPUT << ( ( LED_PIN ) * 2U ) );
}

#endif

static void led_toggle( void )
{
    LED_ODT ^= LED_MSK;
}
