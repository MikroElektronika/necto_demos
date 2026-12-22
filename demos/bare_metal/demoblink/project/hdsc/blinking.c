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
 * HDSC (XHSC) HC32 MCUs use two GPIO register layouts (as in the HDSC
 * device headers and driver libraries):
 *
 *   LED_FAMILY_HC32      (HC32F460, HC32F4A0, HC32F472, HC32F448, HC32F334,
 *                         HC32F120, HC32M120)
 *       One CM_GPIO block (0x40053800 / 0x40013800), per port:
 *       PODRx : output data
 *       POERx : 1 bit per pin, 1 = output enabled
 *       POTRx : write 1 to toggle the output (write-only)
 *       Ports are letters A..I (16-bit registers) on HC32F4xx/F334 and
 *       numbers 0..14 (8-bit registers) on HC32F120/M120.
 *       The GPIO block is always clocked; POERx/PODRx/POTRx are not
 *       write-protected (GPIO_PWPR only protects PCRxy/PFSRxy).
 *
 *   LED_FAMILY_HC32_M0P  (HC32F030, HC32L136, HC32F072)
 *       One M0P_GPIO block (0x40020C00), per port:
 *       Pxyy_SEL : pin function, 0 = GPIO
 *       PxADS    : 1 bit per pin, 0 = digital
 *       PxDIR    : 1 bit per pin, 0 = output, 1 = input
 *       PxOUT    : output data
 *       Clock: M0P_SYSCTRL->PERI_CLKEN (PERI_CLKEN0 on HC32F072), bit 28
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT = port
 * letter or number, LED_PIN = 0..15; LED_FAMILY_HC32_M0P boards also give
 * the pin function register in LED_SEL).
 */

#include <stdint.h>
#include "delays.h"
#include "bm_board.h"

#define BLINK_PERIOD_MS 1000

/* ------------------------------------------------------------------------ */
/* Token-pasting helpers (three levels so LED_PORT is expanded before pasting) */
/* ------------------------------------------------------------------------ */
#define CAT2_(a, b)             a##b
#define CAT2(a, b)              CAT2_(a, b)
#define CAT3_(a, b, c)          a##b##c
#define CAT3(a, b, c)           CAT3_(a, b, c)

#define LED_MSK                 ( 1UL << ( LED_PIN ) )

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
#if defined(LED_FAMILY_HC32)
/* ========================================================================= */
#define LED_PODR        ( CM_GPIO->CAT2(PODR, LED_PORT) )   /* e.g. PODRC / PODR2 */
#define LED_POER        ( CM_GPIO->CAT2(POER, LED_PORT) )
#define LED_POTR        ( CM_GPIO->CAT2(POTR, LED_PORT) )

static void led_init( void )
{
    LED_PODR &= ~LED_MSK;       /* Start low */
    LED_POER |=  LED_MSK;       /* Output enable */
}

static void led_toggle( void )
{
    LED_POTR = LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_HC32_M0P)
/* ========================================================================= */
#ifndef LED_SEL
    #error "No LED_SEL (pin function register, e.g. PD05_SEL) in bm_board.h."
#endif
#ifndef LED_HC32_PERI_CLKEN
    #define LED_HC32_PERI_CLKEN     PERI_CLKEN              /* PERI_CLKEN0 on HC32F072 */
#endif

#define HC32_PERI_CLKEN_GPIO    ( 1UL << 28 )

#define LED_DIR         ( M0P_GPIO->CAT3(P, LED_PORT, DIR) )    /* e.g. PDDIR */
#define LED_OUT         ( M0P_GPIO->CAT3(P, LED_PORT, OUT) )
#define LED_ADS         ( M0P_GPIO->CAT3(P, LED_PORT, ADS) )

static void led_init( void )
{
    M0P_SYSCTRL->LED_HC32_PERI_CLKEN |= HC32_PERI_CLKEN_GPIO;   /* GPIO clock */
    M0P_GPIO->LED_SEL = 0UL;                                    /* Pin as GPIO */
    LED_ADS &= ~LED_MSK;                                        /* Digital */
    LED_OUT &= ~LED_MSK;                                        /* Start low */
    LED_DIR &= ~LED_MSK;                                        /* Output */
}

static void led_toggle( void )
{
    LED_OUT ^= LED_MSK;
}

/* ========================================================================= */
#else
/* ========================================================================= */
    #error "No LED_FAMILY_HC32* defined in bm_board.h for this board."
#endif
