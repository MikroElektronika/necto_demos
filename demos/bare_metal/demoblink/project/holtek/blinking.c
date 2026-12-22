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
 * Holtek HT32 MCUs use four GPIO register layouts (as in the Holtek
 * firmware libraries and DFPs):
 *
 *   LED_FAMILY_HT32       (HT32F1xxxx, HT32F5xxxx, HT32F0008, HT32F6xxxx,
 *                          HT32L5xxxx)
 *       HT_GPIOx ports at 0x400B0000 + 0x2000 * port (HT_GPIOA.. from mcu.h)
 *       DIRCR : 1 bit per pin, 1 = output
 *       DOUTR : output data
 *       AFIO GPxCFGR[2] (HT_AFIO->GPACFGR + 2 * port): 4 bits per pin,
 *       AF1 = GPIO
 *       Clock: HT_CKCU->AHBCCR bit 16 + port (PAEN..PFEN),
 *              HT_CKCU->APBCCR0 bit 14 (AFIOEN)
 *
 *   LED_FAMILY_HT32_APB2  (HT32F493x5)
 *       GPIOA at 0x40010800 (APB2), ports 0x400 bytes apart
 *       0x00 CFGLR / 0x04 CFGHR : 4 bits per pin, 0x1 = general-purpose
 *                                 push-pull output, stronger drive
 *       0x0C ODT                : output data
 *       Clock: CRM->APB2EN (CRM_BASE + 0x18), bit 2 + port
 *
 *   LED_FAMILY_HT32_AHB1  (HT32F491x3)
 *       GPIOA at 0x40020000 (AHB1), ports 0x400 bytes apart
 *       0x00 CFGR  : 2 bits per pin, 01 = output
 *       0x04 OMODE : 1 bit per pin,  0  = push-pull
 *       0x14 ODT   : output data
 *       Clock: CRM->AHBEN1 (CRM_BASE + 0x30), bit = port
 *
 *   LED_FAMILY_HT32_AHB   (HT32F490x1)
 *       GPIOA at 0x48000000 (AHB2), ports 0x400 bytes apart
 *       Same CFGR / OMODE / ODT layout as LED_FAMILY_HT32_AHB1.
 *       Clock: CRM->AHBEN (CRM_BASE + 0x14), bit 17 + port
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT = port
 * letter A..F, LED_PIN = 0..15).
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
#define HT32_PORT_INDEX_A       0
#define HT32_PORT_INDEX_B       1
#define HT32_PORT_INDEX_C       2
#define HT32_PORT_INDEX_D       3
#define HT32_PORT_INDEX_E       4
#define HT32_PORT_INDEX_F       5

#define LED_PORT_INDEX          CAT2(HT32_PORT_INDEX_, LED_PORT)
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

#define HT32_REG(addr)          ( *( volatile uint32_t * )( addr ) )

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
#if defined(LED_FAMILY_HT32)
/* ========================================================================= */
#define LED_GPIO                CAT2(HT_GPIO, LED_PORT)     /* HT_GPIOA..HT_GPIOF from mcu.h */

#define HT32_CKCU_AFIOEN        ( 1UL << 14 )               /* APBCCR0.AFIOEN            */
#define HT32_CKCU_PAEN_POS      16U                         /* AHBCCR.PAEN, PBEN = 17... */

/* AFIO GPxCFGR0 (pins 0..7) / GPxCFGR1 (pins 8..15) of the LED port. */
#define LED_AFIO_CFGR           ( ( ( volatile uint32_t * )&HT_AFIO->GPACFGR[0] ) + \
                                  ( LED_PORT_INDEX ) * 2U + ( ( LED_PIN ) / 8U ) )
#define LED_AFIO_POS            ( ( ( LED_PIN ) % 8U ) * 4U )
#define HT32_AFIO_MSK           0xFUL
#define HT32_AFIO_GPIO          0x1UL                       /* AF1 = GPIO                */

static void led_init( void )
{
    HT_CKCU->APBCCR0 |= HT32_CKCU_AFIOEN;                                         /* AFIO clock */
    HT_CKCU->AHBCCR  |= ( 1UL << ( HT32_CKCU_PAEN_POS + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */

    *LED_AFIO_CFGR = ( *LED_AFIO_CFGR & ~( HT32_AFIO_MSK << LED_AFIO_POS ) ) |
                     ( HT32_AFIO_GPIO << LED_AFIO_POS );                          /* Pin as GPIO */

    LED_GPIO->DOUTR &= ~LED_MSK;                                                  /* Start low */
    LED_GPIO->DIRCR |=  LED_MSK;                                                  /* Output */
}

static void led_toggle( void )
{
    LED_GPIO->DOUTR ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_HT32_APB2) || defined(LED_FAMILY_HT32_AHB1) || defined(LED_FAMILY_HT32_AHB)
/* ========================================================================= */
/* First GPIO port and CRM base addresses, as named by the MCU's mcu.h. */
#ifndef GPIOA_BASE
    #error "No GPIOA_BASE in mcu.h."
#endif
#ifndef CRM_BASE
    #error "No CRM_BASE in mcu.h."
#endif

#define HT32_GPIO_PORT_STRIDE   0x400UL
#define LED_PORT_BASE           ( ( uint32_t )( GPIOA_BASE ) + ( LED_PORT_INDEX ) * HT32_GPIO_PORT_STRIDE )

/* GPIO clock enable register (offset from CRM_BASE) and bit of port A. */
#if defined(LED_FAMILY_HT32_APB2)
    #define HT32_CRM_GPIO_EN_OFFSET     0x18UL      /* CRM_APB2EN, GPIOAEN = bit 2   */
    #define HT32_CRM_GPIOA_EN_POS       2U
#elif defined(LED_FAMILY_HT32_AHB1)
    #define HT32_CRM_GPIO_EN_OFFSET     0x30UL      /* CRM_AHBEN1, GPIOAEN = bit 0   */
    #define HT32_CRM_GPIOA_EN_POS       0U
#else
    #define HT32_CRM_GPIO_EN_OFFSET     0x14UL      /* CRM_AHBEN,  GPIOAEN = bit 17  */
    #define HT32_CRM_GPIOA_EN_POS       17U
#endif

#define HT32_CRM_GPIO_EN        HT32_REG( ( uint32_t )( CRM_BASE ) + HT32_CRM_GPIO_EN_OFFSET )

#if defined(LED_FAMILY_HT32_APB2)
#define LED_CFG         HT32_REG( LED_PORT_BASE + ( ( ( LED_PIN ) < 8U ) ? 0x00UL : 0x04UL ) )
#define LED_ODT         HT32_REG( LED_PORT_BASE + 0x0CUL )

#define LED_CFG_POS             ( ( ( LED_PIN ) % 8U ) * 4U )
#define HT32_CFG_MSK            0xFUL
#define HT32_CFG_OUTPUT_PP      0x1UL       /* iofc = 00 (GP push-pull), iomc = 01 (output, stronger drive) */

static void led_init( void )
{
    HT32_CRM_GPIO_EN |= ( 1UL << ( HT32_CRM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */
    LED_ODT &= ~LED_MSK;                                                              /* Start low */
    LED_CFG  = ( LED_CFG & ~( HT32_CFG_MSK << LED_CFG_POS ) ) |
               ( HT32_CFG_OUTPUT_PP << LED_CFG_POS );
}

#else /* LED_FAMILY_HT32_AHB1 / LED_FAMILY_HT32_AHB */
#define LED_CFGR        HT32_REG( LED_PORT_BASE + 0x00UL )
#define LED_OMODE       HT32_REG( LED_PORT_BASE + 0x04UL )
#define LED_ODT         HT32_REG( LED_PORT_BASE + 0x14UL )

#define HT32_CFGR_MSK           0x3UL
#define HT32_CFGR_OUTPUT        0x1UL

static void led_init( void )
{
    HT32_CRM_GPIO_EN |= ( 1UL << ( HT32_CRM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );   /* GPIO port clock */
    LED_ODT   &= ~LED_MSK;                                                            /* Start low */
    LED_OMODE &= ~LED_MSK;                                                            /* Push-pull */
    LED_CFGR   = ( LED_CFGR & ~( HT32_CFGR_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                 ( HT32_CFGR_OUTPUT << ( ( LED_PIN ) * 2U ) );
}
#endif

static void led_toggle( void )
{
    LED_ODT ^= LED_MSK;
}

/* ========================================================================= */
#else
/* ========================================================================= */
    #error "No LED_FAMILY_HT32* defined in bm_board.h for this board."
#endif
