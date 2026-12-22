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
 * ABOV Cortex-M MCUs use three GPIO register layouts (as in the ABOV DFP
 * HAL_PCU, PCU IP types F1x/V1x, V2x and V3x). All ports are 0x100 bytes
 * apart unless noted:
 *
 *   LED_FAMILY_ABOV_MOD  (A31G1x, A31G2x, A31G3x, A31L1x, A31L2x, A31M2x,
 *                         A31S1x, A31T2x)
 *       0x00 MOD   : 2 bits per pin, 01 = output
 *       0x04 TYP   : 1 bit per pin,  0  = push-pull
 *       0x18 OUTDR : output data
 *
 *   LED_FAMILY_ABOV_CR   (A31C1x, A33M1x, A34G4x, A34L7x, A34M4x)
 *       0x00 MR1 / 0x04 MR2 : 4 bits per pin, pin function (LED_MUX_GPIO)
 *       0x08 CR    : 2 bits per pin, 00 = push-pull output
 *       0x30 ODR   : output data
 *
 *   LED_FAMILY_ABOV_PCU_GPIO (A33G5x)
 *       PCx (PCA_BASE, ports 0x20 apart):
 *           0x00 MR : 2 bits per pin, 00 = GPIO
 *           0x04 CR : 2 bits per pin, 00 = push-pull output
 *       Px  (PA_BASE,  ports 0x10 apart):
 *           0x00 ODR : output data
 *
 * Optional board settings (bm_board.h):
 *   LED_PORTEN      : port registers are write-protected; unlock them by
 *                     writing 0x15, 0x51 to PORTEN (port A base + 0xFF0).
 *   LED_CLK_SCUCG   : port clock in SCUCG->PPCLKEN1 (bit = port).
 *   LED_CLK_SCU     : port enable/clock in SCU->PER1 / SCU->PCER1 (bit = 8 + port).
 *   LED_CLK_PMU     : port enable in PMU->PER (bit = 8 + port), GPIO clock
 *                     in PMU->PCCR (bit 8).
 *   LED_PA_BASE     : port A base address, when it differs from PA_BASE in mcu.h.
 *
 * The LED port/pin are defined in the board's bm_board.h (LED_PORT = port
 * letter A..G, LED_PIN = 0..15).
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
#define ABOV_PORT_INDEX_A       0
#define ABOV_PORT_INDEX_B       1
#define ABOV_PORT_INDEX_C       2
#define ABOV_PORT_INDEX_D       3
#define ABOV_PORT_INDEX_E       4
#define ABOV_PORT_INDEX_F       5
#define ABOV_PORT_INDEX_G       6

#define LED_PORT_INDEX          CAT2(ABOV_PORT_INDEX_, LED_PORT)
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

/* First GPIO port base address. */
#if defined(LED_PA_BASE)
    #define ABOV_PA_BASE        ( LED_PA_BASE )
#elif defined(PA_BASE)
    #define ABOV_PA_BASE        ( PA_BASE )
#else
    #error "No GPIO port base address (PA_BASE) in mcu.h; define LED_PA_BASE in bm_board.h."
#endif

#define ABOV_REG(addr)          ( *( volatile uint32_t * )( addr ) )

/* Port access enable (write-protection key register). */
#define ABOV_PORTEN             ABOV_REG( ( uint32_t )( ABOV_PA_BASE ) + 0xFF0UL )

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

/**
 * @brief Enables the clock (and peripheral) of the LED port.
 * @return None
 */
static void led_port_clock_enable( void );

void initilize_pins() {
    led_init();

    return;
}

void toggle_pins() {
    led_toggle();
    Delay_ms( BLINK_PERIOD_MS );

    return;
}

static void led_port_clock_enable( void )
{
#if defined(LED_CLK_SCUCG)
    SCUCG->PPCLKEN1 |= ( 1UL << ( LED_PORT_INDEX ) );
#elif defined(LED_CLK_SCU)
    SCU->PER1  |= ( 1UL << ( 8U + ( LED_PORT_INDEX ) ) );
    SCU->PCER1 |= ( 1UL << ( 8U + ( LED_PORT_INDEX ) ) );
#elif defined(LED_CLK_PMU)
    PMU->PER  |= ( 1UL << ( 8U + ( LED_PORT_INDEX ) ) );
    PMU->PCCR |= ( 1UL << 8U );
#endif
}

/* ========================================================================= */
#if defined(LED_FAMILY_ABOV_MOD)
/* ========================================================================= */
#define LED_PORT_BASE   ( ( uint32_t )( ABOV_PA_BASE ) + ( LED_PORT_INDEX ) * 0x100UL )
#define LED_MOD         ABOV_REG( LED_PORT_BASE + 0x00UL )
#define LED_TYP         ABOV_REG( LED_PORT_BASE + 0x04UL )
#define LED_OUTDR       ABOV_REG( LED_PORT_BASE + 0x18UL )

#define ABOV_MOD_MSK        0x3UL
#define ABOV_MOD_OUTPUT     0x1UL

static void led_init( void )
{
    led_port_clock_enable();
#if defined(LED_PORTEN)
    ABOV_PORTEN = 0x15UL;
    ABOV_PORTEN = 0x51UL;
#endif
    LED_OUTDR &= ~LED_MSK;                                          /* Start low */
    LED_TYP   &= ~LED_MSK;                                          /* Push-pull */
    LED_MOD    = ( LED_MOD & ~( ABOV_MOD_MSK << ( ( LED_PIN ) * 2U ) ) ) |
                 ( ABOV_MOD_OUTPUT << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_OUTDR ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_ABOV_CR)
/* ========================================================================= */
#ifndef LED_MUX_GPIO
    #error "LED_MUX_GPIO (MR1/MR2 value for the GPIO function) must be defined in bm_board.h."
#endif

#define LED_PORT_BASE   ( ( uint32_t )( ABOV_PA_BASE ) + ( LED_PORT_INDEX ) * 0x100UL )
#define LED_MR          ABOV_REG( LED_PORT_BASE + ( ( ( LED_PIN ) < 8U ) ? 0x00UL : 0x04UL ) )
#define LED_CR          ABOV_REG( LED_PORT_BASE + 0x08UL )
#define LED_ODR         ABOV_REG( LED_PORT_BASE + 0x30UL )

#define LED_MR_POS          ( ( ( LED_PIN ) % 8U ) * 4U )
#define ABOV_MR_MSK         0xFUL
#define ABOV_CR_MSK         0x3UL
#define ABOV_CR_PUSH_PULL   0x0UL

static void led_init( void )
{
    led_port_clock_enable();
#if defined(LED_PORTEN)
    ABOV_PORTEN = 0x15UL;
    ABOV_PORTEN = 0x51UL;
#endif
    LED_MR  = ( LED_MR & ~( ABOV_MR_MSK << LED_MR_POS ) ) |
              ( ( ( uint32_t )( LED_MUX_GPIO ) & ABOV_MR_MSK ) << LED_MR_POS );
    LED_ODR &= ~LED_MSK;                                            /* Start low */
    LED_CR  = ( LED_CR & ~( ABOV_CR_MSK << ( ( LED_PIN ) * 2U ) ) ) |
              ( ABOV_CR_PUSH_PULL << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_ODR ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_ABOV_PCU_GPIO)
/* ========================================================================= */
#ifndef PCA_BASE
    #error "No PCA_BASE in mcu.h."
#endif

#define LED_PCU_BASE    ( ( uint32_t )( PCA_BASE ) + ( LED_PORT_INDEX ) * 0x20UL )
#define LED_GPIO_BASE   ( ( uint32_t )( ABOV_PA_BASE ) + ( LED_PORT_INDEX ) * 0x10UL )
#define LED_MR          ABOV_REG( LED_PCU_BASE + 0x00UL )
#define LED_CR          ABOV_REG( LED_PCU_BASE + 0x04UL )
#define LED_ODR         ABOV_REG( LED_GPIO_BASE + 0x00UL )

#define ABOV_2BIT_MSK       0x3UL
#define ABOV_MR_GPIO        0x0UL
#define ABOV_CR_PUSH_PULL   0x0UL

static void led_init( void )
{
    led_port_clock_enable();
    LED_MR  = ( LED_MR & ~( ABOV_2BIT_MSK << ( ( LED_PIN ) * 2U ) ) ) |
              ( ABOV_MR_GPIO << ( ( LED_PIN ) * 2U ) );
    LED_ODR &= ~LED_MSK;                                            /* Start low */
    LED_CR  = ( LED_CR & ~( ABOV_2BIT_MSK << ( ( LED_PIN ) * 2U ) ) ) |
              ( ABOV_CR_PUSH_PULL << ( ( LED_PIN ) * 2U ) );
}

static void led_toggle( void )
{
    LED_ODR ^= LED_MSK;
}

/* ========================================================================= */
#else
#error "No LED_FAMILY_ABOV_* defined in bm_board.h for this board."
#endif
