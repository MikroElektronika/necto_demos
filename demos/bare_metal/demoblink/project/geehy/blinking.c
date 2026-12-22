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
 * Geehy MCUs use five GPIO register layouts (as in the Geehy SDKs). Except
 * for BMP561, the GPIO ports are 0x400 bytes apart, starting at GPIOA_BASE
 * (from mcu.h):
 *
 *   LED_FAMILY_APM32_APB2   (APM32F103, APM32F107, APM32E103)
 *       GPIOA at 0x40010800 (APB2)
 *       0x00 CFGLOW / 0x04 CFGHIG : 4 bits per pin, 0x2 = general-purpose
 *                                   push-pull output, 2 MHz
 *       0x0C ODATA                : output data
 *       Clock: RCM->APB2CLKEN (RCM_BASE + 0x18), bit 2 + port
 *
 *   LED_FAMILY_APM32_AHB1   (APM32F407, APM32F411, APM32F427)
 *       GPIOA at 0x40020000 (AHB1)
 *       0x00 MODE  : 2 bits per pin, 01 = output
 *       0x04 OMODE : 1 bit per pin,  0  = push-pull
 *       0x14 ODATA : output data
 *       Clock: RCM->AHB1CLKEN (RCM_BASE + 0x30), bit = port
 *
 *   LED_FAMILY_APM32_AHB    (APM32F030/F051/F072/F091, APM32E030,
 *                            APM32F035, APM32M3514)
 *       GPIOA at 0x48000000 (AHB2)
 *       Same MODE / OMODE / ODATA layout as LED_FAMILY_APM32_AHB1.
 *       Clock: RCM->AHBCLKEN (RCM_BASE + 0x14), bit 17 + port
 *
 *   LED_FAMILY_APM32_F00X   (APM32F003)
 *       GPIOA at 0x40000000, 8 pins per port
 *       0x00 DOUT  : output data
 *       0x08 MODE  : 1 bit per pin, 1 = output
 *       0x0C CTRL1 : 1 bit per pin, 1 = push-pull (output)
 *       The GPIO ports are always clocked.
 *
 *   LED_FAMILY_APM32_BMP561 (BMP561)
 *       One GPIO block at GPIO_BASE (pins GPIO0..GPIO9)
 *       0x00 MDR   : 2 bits per pin, 10 = output
 *       0x08 OTR   : 1 bit per pin,  0  = push-pull
 *       0x18 DOUTR : output data
 *       Clock: SYSCTRL->AHBBCG (SYSCTRL_BASE + 0x08), bit 1. SYSCTRL is
 *       write-protected: unlock with 0x87E4 in SYSCTRL->KEY[15:0], lock
 *       again by writing 1 to SYSCTRL->KEY bit 16.
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT = port
 * letter A..F, LED_PIN = 0..15; BMP561 uses only LED_PIN).
 */

#include <stdint.h>
#include "delays.h"
#include "bm_board.h"

#define BLINK_PERIOD_MS 1000

#define APM32_REG(addr)         ( *( volatile uint32_t * )( addr ) )
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

#if !defined(LED_FAMILY_APM32_BMP561)
/* ------------------------------------------------------------------------ */
/* Token-pasting helpers (two levels so LED_PORT is expanded before pasting) */
/* ------------------------------------------------------------------------ */
#define CAT2_(a, b)             a##b
#define CAT2(a, b)              CAT2_(a, b)

/* Port index from port letter. */
#define APM32_PORT_INDEX_A      0
#define APM32_PORT_INDEX_B      1
#define APM32_PORT_INDEX_C      2
#define APM32_PORT_INDEX_D      3
#define APM32_PORT_INDEX_E      4
#define APM32_PORT_INDEX_F      5
#define APM32_PORT_INDEX_G      6

#define LED_PORT_INDEX          CAT2(APM32_PORT_INDEX_, LED_PORT)

/* First GPIO port base address, as named by the MCU's mcu.h. */
#ifndef GPIOA_BASE
    #error "No GPIOA_BASE in mcu.h."
#endif

#define APM32_GPIO_PORT_STRIDE  0x400UL
#define LED_PORT_BASE           ( ( uint32_t )( GPIOA_BASE ) + ( LED_PORT_INDEX ) * APM32_GPIO_PORT_STRIDE )
#endif

/* GPIO clock enable register (offset from RCM_BASE) and bit of port A. */
#if defined(LED_FAMILY_APM32_APB2)
    #define APM32_RCM_GPIO_EN_OFFSET    0x18UL      /* RCM_APB2CLKEN, PAEN = bit 2   */
    #define APM32_RCM_GPIOA_EN_POS      2U
#elif defined(LED_FAMILY_APM32_AHB1)
    #define APM32_RCM_GPIO_EN_OFFSET    0x30UL      /* RCM_AHB1CLKEN, PAEN = bit 0   */
    #define APM32_RCM_GPIOA_EN_POS      0U
#elif defined(LED_FAMILY_APM32_AHB)
    #define APM32_RCM_GPIO_EN_OFFSET    0x14UL      /* RCM_AHBCLKEN,  PAEN = bit 17  */
    #define APM32_RCM_GPIOA_EN_POS      17U
#elif defined(LED_FAMILY_APM32_F00X) || defined(LED_FAMILY_APM32_BMP561)
    /* No RCM GPIO clock enable (F00x) / clock enabled through SYSCTRL (BMP561). */
#else
    #error "No LED_FAMILY_APM32_* defined in bm_board.h for this board."
#endif

#if defined(APM32_RCM_GPIO_EN_OFFSET)
    #ifndef RCM_BASE
        #error "No RCM_BASE in mcu.h."
    #endif
    #define APM32_RCM_GPIO_EN   APM32_REG( ( uint32_t )( RCM_BASE ) + APM32_RCM_GPIO_EN_OFFSET )
#endif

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
#if defined(LED_FAMILY_APM32_APB2)
/* ========================================================================= */
#define LED_CFG         APM32_REG( LED_PORT_BASE + ( ( ( LED_PIN ) < 8U ) ? 0x00UL : 0x04UL ) )
#define LED_ODATA       APM32_REG( LED_PORT_BASE + 0x0CUL )

#define LED_CFG_POS             ( ( ( LED_PIN ) % 8U ) * 4U )
#define APM32_CFG_MSK           0xFUL
#define APM32_CFG_OUTPUT_PP     0x2UL       /* CFG = 00 (GP push-pull), MODE = 10 (output, 2 MHz) */

static void led_init( void )
{
    APM32_RCM_GPIO_EN |= ( 1UL << ( APM32_RCM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );  /* GPIO port clock */
    LED_ODATA &= ~LED_MSK;                                                             /* Start low */
    LED_CFG    = ( LED_CFG & ~( APM32_CFG_MSK << LED_CFG_POS ) ) |
                 ( APM32_CFG_OUTPUT_PP << LED_CFG_POS );
}

static void led_toggle( void )
{
    LED_ODATA ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_APM32_AHB1) || defined(LED_FAMILY_APM32_AHB)
/* ========================================================================= */
#define LED_MODE        APM32_REG( LED_PORT_BASE + 0x00UL )
#define LED_OMODE       APM32_REG( LED_PORT_BASE + 0x04UL )
#define LED_ODATA       APM32_REG( LED_PORT_BASE + 0x14UL )

#define APM32_MODE_MSK          0x3UL
#define APM32_MODE_OUTPUT       0x1UL

static void led_init( void )
{
    APM32_RCM_GPIO_EN |= ( 1UL << ( APM32_RCM_GPIOA_EN_POS + ( LED_PORT_INDEX ) ) );  /* GPIO port clock */
    LED_ODATA &= ~LED_MSK;                                                             /* Start low */
    LED_OMODE &= ~LED_MSK;                                                             /* Push-pull */
    LED_MODE   = ( LED_MODE & ~( APM32_MODE_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                 ( APM32_MODE_OUTPUT << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_ODATA ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_APM32_F00X)
/* ========================================================================= */
#define LED_DOUT        APM32_REG( LED_PORT_BASE + 0x00UL )
#define LED_MODE        APM32_REG( LED_PORT_BASE + 0x08UL )
#define LED_CTRL1       APM32_REG( LED_PORT_BASE + 0x0CUL )

static void led_init( void )
{
    LED_DOUT  &= ~LED_MSK;      /* Start low */
    LED_CTRL1 |=  LED_MSK;      /* Push-pull */
    LED_MODE  |=  LED_MSK;      /* Output */
}

static void led_toggle( void )
{
    LED_DOUT ^= LED_MSK;
}

/* ========================================================================= */
#else /* LED_FAMILY_APM32_BMP561 */
/* ========================================================================= */
#ifndef GPIO_BASE
    #error "No GPIO_BASE in mcu.h."
#endif
#ifndef SYSCTRL_BASE
    #error "No SYSCTRL_BASE in mcu.h."
#endif

#define BMP561_SYSCTRL_KEY      APM32_REG( ( uint32_t )( SYSCTRL_BASE ) + 0x00UL )
#define BMP561_SYSCTRL_AHBBCG   APM32_REG( ( uint32_t )( SYSCTRL_BASE ) + 0x08UL )
#define BMP561_SYSCTRL_UNLOCK   0x87E4UL                /* KEY[15:0] = LOCKKEY */
#define BMP561_SYSCTRL_LOCK     ( 1UL << 16 )           /* KEY[16]   = KEYST   */
#define BMP561_AHBBCG_GPIO      ( 1UL << 1 )            /* GPIOBCEN            */

#define LED_MDR         APM32_REG( ( uint32_t )( GPIO_BASE ) + 0x00UL )
#define LED_OTR         APM32_REG( ( uint32_t )( GPIO_BASE ) + 0x08UL )
#define LED_DOUTR       APM32_REG( ( uint32_t )( GPIO_BASE ) + 0x18UL )

#define BMP561_MDR_MSK          0x3UL
#define BMP561_MDR_OUTPUT       0x2UL

static void led_init( void )
{
    BMP561_SYSCTRL_KEY     = BMP561_SYSCTRL_UNLOCK;     /* Unlock SYSCTRL */
    BMP561_SYSCTRL_AHBBCG |= BMP561_AHBBCG_GPIO;        /* GPIO clock */
    BMP561_SYSCTRL_KEY     = BMP561_SYSCTRL_LOCK;       /* Lock SYSCTRL */

    LED_DOUTR &= ~LED_MSK;                              /* Start low */
    LED_OTR   &= ~LED_MSK;                              /* Push-pull */
    LED_MDR    = ( LED_MDR & ~( BMP561_MDR_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                 ( BMP561_MDR_OUTPUT << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_DOUTR ^= LED_MSK;
}

#endif
