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
 * NXP MCUs use the following GPIO register layouts (as in the NXP
 * MCUXpresso SDK drivers):
 *
 *   LED_FAMILY_KINETIS      (K, KL, KM, KV, KW, K32 L2B, MCX C with SIM clock gating)
 *       Clock : SIM->SCGC5, PORTA = bit 9 .. PORTE = bit 13
 *               (a board can override it with LED_SIM_CLK_REG / LED_SIM_CLK_MSK,
 *               e.g. KM35 PORTJ = SIM->SCGC6 bit 23)
 *       Mux   : PORTx->PCR[n], MUX = 1 (GPIO)
 *       GPIO  : GPIOx->PDDR (1 = output), PCOR (clear), PTOR (toggle)
 *               (LED_GPIO_REG overrides the GPIOx name, e.g. PTA on K60)
 *
 *   LED_FAMILY_KINETIS_PCC  (KE1x, KL28, K32 L2A with PCC clock gating)
 *       Clock : LED_PCC->CLKCFG[PCC_PORTx_INDEX], CGC = bit 30
 *       Mux / GPIO as LED_FAMILY_KINETIS.
 *
 *   LED_FAMILY_KINETIS_MRCC (KW45)
 *       Clock : MRCC->MRCC_PORTx and MRCC->MRCC_GPIOx, CC = 1 (on), RSTB = 1
 *               (out of reset)
 *       Mux / GPIO as LED_FAMILY_KINETIS.
 *
 *   LED_FAMILY_KE0X         (KE02, KE04, KE06)
 *       No PORT mux and no GPIO clock gate. Each GPIO instance holds four
 *       8-bit ports: GPIOA = PTA..PTD, GPIOB = PTE..PTH, GPIOC = PTI.
 *       GPIO  : PDDR / PCOR / PTOR
 *
 *   LED_FAMILY_MCXA         (MCX A)
 *       Clock : MRCC0->MRCC_GLB_CCn  (enable PORTx and GPIOx)
 *       Reset : MRCC0->MRCC_GLB_RSTn (release PORTx and GPIOx)
 *       The register index n differs per device, so the board gives it in
 *       LED_MRCC_PORT_REG / LED_MRCC_GPIO_REG and the bit masks are taken
 *       from mcu.h (MRCC_MRCC_GLB_CCn_PORTx_MASK, ...).
 *       Mux   : PORTx->PCR[n], MUX = 0 (GPIO)
 *       GPIO  : GPIOx->PDDR / PCOR / PTOR
 *
 *   LED_FAMILY_LPC_GPIO     (LPC8xx, LPC11U3x, LPC11U6x, LPC15xx, LPC5410x,
 *                            LPC5411x, LPC546xx, LPC55xx)
 *       One GPIO block, per port n:
 *       0x2000 + 4n DIR : 1 = output
 *       0x2280 + 4n CLR : write 1 to clear the output
 *       0x2300 + 4n NOT : write 1 to toggle the output
 *       Clock : one bit per port in SYSCON (SYS)AHBCLKCTRL(0).
 *       The GPIO base address and the clock register depend on the series
 *       (LED_LPC_* below, selected by LED_LPC_SERIES_* in bm_board.h).
 *       All LEDs used here are on pins whose reset function is GPIO.
 *
 *   LED_FAMILY_LPC11XX      (LPC111x / LPC112x)
 *       GPIOn at 0x50000000 + n * 0x10000:
 *       0x3FFC DATA : output data (all pins unmasked)
 *       0x8000 DIR  : 1 = output
 *       Clock : SYSAHBCLKCTRL (0x40048080) bit 6 = GPIO, bit 16 = IOCON
 *       Optional IOCON function select (LED_IOCON_OFFSET / LED_IOCON_FUNC),
 *       for pins whose reset function is not GPIO (e.g. R/PIO1_1).
 *
 *   LED_FAMILY_LPC18XX_43XX (LPC18xx, LPC43xx)
 *       GPIO block at 0x400F4000, same DIR / CLR / NOT layout as
 *       LED_FAMILY_LPC_GPIO; clocked at reset (CCU1 CLK_M4_GPIO).
 *       The pin function is selected in the SCU: SFSPg_p at
 *       0x40086000 + g * 0x80 + p * 4, MODE = bits [2:0].
 *       LED_SCU_GROUP / LED_SCU_PIN name the package pin (e.g. P6_11) and
 *       LED_PORT / LED_PIN the GPIO it is routed to (e.g. GPIO3[7]).
 *
 *   LED_FAMILY_LPC17XX      (LPC176x)
 *       FIOn at 0x2009C000 + n * 0x20:
 *       0x00 DIR : 1 = output
 *       0x10 MASK: 0 = pin accessible
 *       0x14 PIN : pin value
 *       0x18 SET / 0x1C CLR : write 1 to set / clear the output
 *       GPIO is powered at reset (PCONP bit 15) and the LED pins used here
 *       are GPIO at reset (PINSEL = 0).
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
#define CAT3_(a, b, c)          a##b##c
#define CAT3(a, b, c)           CAT3_(a, b, c)
#define CAT5_(a, b, c, d, e)    a##b##c##d##e
#define CAT5(a, b, c, d, e)     CAT5_(a, b, c, d, e)

#define NXP_REG(addr)           ( *( volatile uint32_t * )( addr ) )
#define LED_MSK                 ( 1UL << ( LED_PIN ) )

/* Port index from port letter (Kinetis). */
#define NXP_PORT_INDEX_A        0
#define NXP_PORT_INDEX_B        1
#define NXP_PORT_INDEX_C        2
#define NXP_PORT_INDEX_D        3
#define NXP_PORT_INDEX_E        4
#define NXP_PORT_INDEX_F        5
#define NXP_PORT_INDEX_G        6
#define NXP_PORT_INDEX_H        7
#define NXP_PORT_INDEX_I        8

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
#if defined(LED_FAMILY_KINETIS) || defined(LED_FAMILY_KINETIS_PCC) || defined(LED_FAMILY_KINETIS_MRCC)
/* ========================================================================= */
#define LED_PORT_REG    CAT2(PORT, LED_PORT)                /* e.g. PORTB */
#if defined(LED_GPIO_REG)
    #define LED_GPIO    LED_GPIO_REG                        /* e.g. PTA */
#else
    #define LED_GPIO    CAT2(GPIO, LED_PORT)                /* e.g. GPIOB */
#endif

#define KINETIS_PCR_MUX_GPIO    1UL
#define KINETIS_PCC_CGC         ( 1UL << 30 )

/* e.g. MRCC->MRCC_PORTA = MRCC_MRCC_PORTA_CC(1) | MRCC_MRCC_PORTA_RSTB_MASK */
#define LED_MRCC_PORT           CAT2(MRCC_PORT, LED_PORT)
#define LED_MRCC_GPIO           CAT2(MRCC_GPIO, LED_PORT)
#define LED_MRCC_PORT_ON        ( CAT3(MRCC_MRCC_PORT, LED_PORT, _CC)( 1U ) | CAT3(MRCC_MRCC_PORT, LED_PORT, _RSTB_MASK) )
#define LED_MRCC_GPIO_ON        ( CAT3(MRCC_MRCC_GPIO, LED_PORT, _CC)( 1U ) | CAT3(MRCC_MRCC_GPIO, LED_PORT, _RSTB_MASK) )

static void led_init( void )
{
#if defined(LED_FAMILY_KINETIS) && defined(LED_SIM_CLK_REG) && defined(LED_SIM_CLK_MSK)
    SIM->LED_SIM_CLK_REG |= ( LED_SIM_CLK_MSK );                            /* PORTx clock */
#elif defined(LED_FAMILY_KINETIS)
    SIM->SCGC5 |= ( 1UL << ( 9U + CAT2(NXP_PORT_INDEX_, LED_PORT) ) );     /* PORTx clock */
#elif defined(LED_FAMILY_KINETIS_MRCC)
    MRCC->LED_MRCC_PORT |= LED_MRCC_PORT_ON;                                /* PORTx clock, out of reset */
    MRCC->LED_MRCC_GPIO |= LED_MRCC_GPIO_ON;                                /* GPIOx clock, out of reset */
#else
    #ifndef LED_PCC
        #error "No LED_PCC (PCC instance with the PORT clocks, e.g. PCC0) in bm_board.h."
    #endif
    LED_PCC->CLKCFG[ CAT3(PCC_PORT, LED_PORT, _INDEX) & 0xFFFU ] |= KINETIS_PCC_CGC;   /* PORTx clock */
#endif
    LED_PORT_REG->PCR[ LED_PIN ] = ( LED_PORT_REG->PCR[ LED_PIN ] & ~PORT_PCR_MUX_MASK ) |
                                   PORT_PCR_MUX( KINETIS_PCR_MUX_GPIO );    /* Pin as GPIO */
    LED_GPIO->PCOR  = LED_MSK;                                              /* Start low */
    LED_GPIO->PDDR |= LED_MSK;                                              /* Output */
}

static void led_toggle( void )
{
    LED_GPIO->PTOR = LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_KE0X)
/* ========================================================================= */
/* PTA..PTD -> GPIOA, PTE..PTH -> GPIOB, PTI -> GPIOC (GPIO instances 0x40 apart). */
#define KE0X_PORT_INDEX         CAT2(NXP_PORT_INDEX_, LED_PORT)
#define KE0X_GPIO_STRIDE        0x40UL
#define LED_GPIO        ( ( GPIO_Type * )( ( uint32_t )( GPIOA_BASE ) + ( KE0X_PORT_INDEX / 4U ) * KE0X_GPIO_STRIDE ) )
#define LED_KE0X_MSK    ( 1UL << ( ( ( KE0X_PORT_INDEX % 4U ) * 8U ) + ( LED_PIN ) ) )

static void led_init( void )
{
    LED_GPIO->PCOR  = LED_KE0X_MSK;     /* Start low */
    LED_GPIO->PDDR |= LED_KE0X_MSK;     /* Output */
}

static void led_toggle( void )
{
    LED_GPIO->PTOR = LED_KE0X_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_MCXA)
/* ========================================================================= */
#if !defined(LED_MRCC_PORT_REG) || !defined(LED_MRCC_GPIO_REG)
    #error "No LED_MRCC_PORT_REG / LED_MRCC_GPIO_REG (MRCC_GLB_CCn index) in bm_board.h."
#endif

#define LED_PORT_REG    CAT2(PORT, LED_PORT)                /* e.g. PORT3 */
#define LED_GPIO        CAT2(GPIO, LED_PORT)                /* e.g. GPIO3 */

/* e.g. MRCC0->MRCC_GLB_CC1 |= MRCC_MRCC_GLB_CC1_PORT3_MASK */
#define LED_PORT_CC     CAT2(MRCC_GLB_CC,  LED_MRCC_PORT_REG)
#define LED_PORT_RST    CAT2(MRCC_GLB_RST, LED_MRCC_PORT_REG)
#define LED_GPIO_CC     CAT2(MRCC_GLB_CC,  LED_MRCC_GPIO_REG)
#define LED_GPIO_RST    CAT2(MRCC_GLB_RST, LED_MRCC_GPIO_REG)
#define LED_PORT_CC_MSK     CAT5(MRCC_MRCC_GLB_CC,  LED_MRCC_PORT_REG, _PORT, LED_PORT, _MASK)
#define LED_PORT_RST_MSK    CAT5(MRCC_MRCC_GLB_RST, LED_MRCC_PORT_REG, _PORT, LED_PORT, _MASK)
#define LED_GPIO_CC_MSK     CAT5(MRCC_MRCC_GLB_CC,  LED_MRCC_GPIO_REG, _GPIO, LED_PORT, _MASK)
#define LED_GPIO_RST_MSK    CAT5(MRCC_MRCC_GLB_RST, LED_MRCC_GPIO_REG, _GPIO, LED_PORT, _MASK)

#define MCXA_PCR_MUX_GPIO       0UL

static void led_init( void )
{
    MRCC0->LED_PORT_CC  |= LED_PORT_CC_MSK;                                 /* PORTx clock */
    MRCC0->LED_GPIO_CC  |= LED_GPIO_CC_MSK;                                 /* GPIOx clock */
    MRCC0->LED_PORT_RST |= LED_PORT_RST_MSK;                                /* PORTx out of reset */
    MRCC0->LED_GPIO_RST |= LED_GPIO_RST_MSK;                                /* GPIOx out of reset */

    LED_PORT_REG->PCR[ LED_PIN ] = ( LED_PORT_REG->PCR[ LED_PIN ] & ~PORT_PCR_MUX_MASK ) |
                                   PORT_PCR_MUX( MCXA_PCR_MUX_GPIO );       /* Pin as GPIO */
    LED_GPIO->PCOR  = LED_MSK;                                              /* Start low */
    LED_GPIO->PDDR |= LED_MSK;                                              /* Output */
}

static void led_toggle( void )
{
    LED_GPIO->PTOR = LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_LPC_GPIO) || defined(LED_FAMILY_LPC18XX_43XX)
/* ========================================================================= */
#if defined(LED_FAMILY_LPC18XX_43XX)
    #define LED_LPC_GPIO_BASE       0x400F4000UL
    /* GPIO clocked at reset (CCU1 CLK_M4_GPIO); SCU pin function below. */
    #define LPC_SCU_BASE_ADDR       0x40086000UL
    #define LPC_SCU_MODE_MSK        0x7UL
    #if !defined(LED_SCU_GROUP) || !defined(LED_SCU_PIN) || !defined(LED_SCU_FUNC)
        #error "No LED_SCU_GROUP / LED_SCU_PIN / LED_SCU_FUNC in bm_board.h."
    #endif
    #define LED_SCU_SFS     NXP_REG( LPC_SCU_BASE_ADDR + ( LED_SCU_GROUP ) * 0x80UL + ( LED_SCU_PIN ) * 4UL )
#elif defined(LED_LPC_SERIES_LPC8XX)
    #define LED_LPC_GPIO_BASE       0xA0000000UL
    #define LED_LPC_CLK_REG         0x40048080UL    /* SYSAHBCLKCTRL(0) */
    #define LED_LPC_CLK_POS         ( ( ( LED_PORT ) == 0 ) ? 6U : 20U )   /* GPIO(0) / GPIO1 (LPC84x) */
#elif defined(LED_LPC_SERIES_LPC11U3X)
    #define LED_LPC_GPIO_BASE       0x50000000UL
    #define LED_LPC_CLK_REG         0x40048080UL    /* SYSAHBCLKCTRL */
    #define LED_LPC_CLK_POS         6U              /* GPIO */
#elif defined(LED_LPC_SERIES_LPC11U6X)
    #define LED_LPC_GPIO_BASE       0xA0000000UL
    #define LED_LPC_CLK_REG         0x40048080UL    /* SYSAHBCLKCTRL */
    #define LED_LPC_CLK_POS         6U              /* GPIO */
#elif defined(LED_LPC_SERIES_LPC15XX)
    #define LED_LPC_GPIO_BASE       0x1C000000UL
    #define LED_LPC_CLK_REG         0x400740C4UL    /* SYSAHBCLKCTRL0 */
    #define LED_LPC_CLK_POS         ( 14U + ( LED_PORT ) )  /* GPIO0 = bit 14 */
#elif defined(LED_LPC_SERIES_LPC5410X)
    #define LED_LPC_GPIO_BASE       0x1C000000UL
    #define LED_LPC_CLK_REG         0x400000C0UL    /* AHBCLKCTRL0 */
    #define LED_LPC_CLK_POS         ( 14U + ( LED_PORT ) )  /* GPIO0 = bit 14 */
#elif defined(LED_LPC_SERIES_LPC5411X) || defined(LED_LPC_SERIES_LPC546XX) || defined(LED_LPC_SERIES_LPC55XX)
    #define LED_LPC_GPIO_BASE       0x4008C000UL
    #define LED_LPC_CLK_REG         0x40000200UL    /* AHBCLKCTRL0 */
    #define LED_LPC_CLK_POS         ( 14U + ( LED_PORT ) )  /* GPIO0 = bit 14 */
#else
    #error "No LED_LPC_SERIES_* defined in bm_board.h for this board."
#endif

#define LED_DIR         NXP_REG( LED_LPC_GPIO_BASE + 0x2000UL + ( LED_PORT ) * 4UL )
#define LED_CLR         NXP_REG( LED_LPC_GPIO_BASE + 0x2280UL + ( LED_PORT ) * 4UL )
#define LED_NOT         NXP_REG( LED_LPC_GPIO_BASE + 0x2300UL + ( LED_PORT ) * 4UL )

static void led_init( void )
{
#if defined(LED_FAMILY_LPC18XX_43XX)
    LED_SCU_SFS = ( LED_SCU_SFS & ~LPC_SCU_MODE_MSK ) | ( LED_SCU_FUNC );  /* Pin -> GPIO */
#else
    NXP_REG( LED_LPC_CLK_REG ) |= ( 1UL << LED_LPC_CLK_POS );               /* GPIO port clock */
#endif
    LED_CLR  = LED_MSK;                                                     /* Start low */
    LED_DIR |= LED_MSK;                                                     /* Output */
}

static void led_toggle( void )
{
    LED_NOT = LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_LPC11XX)
/* ========================================================================= */
#define LPC11XX_GPIO_BASE       ( 0x50000000UL + ( LED_PORT ) * 0x10000UL )
#define LPC11XX_SYSAHBCLKCTRL   NXP_REG( 0x40048080UL )
#define LPC11XX_CLK_GPIO        ( 1UL << 6 )
#define LPC11XX_CLK_IOCON       ( 1UL << 16 )
#define LPC11XX_IOCON_BASE      0x40044000UL
#define LPC11XX_IOCON_FUNC_MSK  0x7UL

#define LED_DATA        NXP_REG( LPC11XX_GPIO_BASE + 0x3FFCUL )
#define LED_DIR         NXP_REG( LPC11XX_GPIO_BASE + 0x8000UL )

static void led_init( void )
{
    LPC11XX_SYSAHBCLKCTRL |= LPC11XX_CLK_GPIO;                              /* GPIO clock */
#if defined(LED_IOCON_OFFSET) && defined(LED_IOCON_FUNC)
    LPC11XX_SYSAHBCLKCTRL |= LPC11XX_CLK_IOCON;                             /* IOCON clock */
    NXP_REG( LPC11XX_IOCON_BASE + ( LED_IOCON_OFFSET ) ) =
        ( NXP_REG( LPC11XX_IOCON_BASE + ( LED_IOCON_OFFSET ) ) & ~LPC11XX_IOCON_FUNC_MSK ) |
        ( LED_IOCON_FUNC );                                                 /* Pin -> GPIO */
#endif
    LED_DATA &= ~LED_MSK;                                                   /* Start low */
    LED_DIR  |=  LED_MSK;                                                   /* Output */
}

static void led_toggle( void )
{
    LED_DATA ^= LED_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_LPC17XX)
/* ========================================================================= */
#define LPC17XX_FIO_BASE        ( 0x2009C000UL + ( LED_PORT ) * 0x20UL )
#define LPC17XX_PCONP           NXP_REG( 0x400FC0C4UL )
#define LPC17XX_PCONP_GPIO      ( 1UL << 15 )

#define LED_FIODIR      NXP_REG( LPC17XX_FIO_BASE + 0x00UL )
#define LED_FIOMASK     NXP_REG( LPC17XX_FIO_BASE + 0x10UL )
#define LED_FIOPIN      NXP_REG( LPC17XX_FIO_BASE + 0x14UL )
#define LED_FIOSET      NXP_REG( LPC17XX_FIO_BASE + 0x18UL )
#define LED_FIOCLR      NXP_REG( LPC17XX_FIO_BASE + 0x1CUL )

static void led_init( void )
{
    LPC17XX_PCONP |= LPC17XX_PCONP_GPIO;                                    /* GPIO power (on at reset) */
    LED_FIOMASK   &= ~LED_MSK;                                              /* Pin accessible */
    LED_FIOCLR     = LED_MSK;                                               /* Start low */
    LED_FIODIR    |= LED_MSK;                                               /* Output */
}

static void led_toggle( void )
{
    if ( LED_FIOPIN & LED_MSK ) {
        LED_FIOCLR = LED_MSK;
    } else {
        LED_FIOSET = LED_MSK;
    }
}

/* ========================================================================= */
#else
/* ========================================================================= */
    #error "No LED_FAMILY_* defined in bm_board.h for this board."
#endif
