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
 * GPIO is driven directly through the register structures and bit-field
 * macros from the MCU's mcu.h. Three GPIO architectures are covered:
 *   - XMC1xxx / XMC4xxx  : PORTn->IOCRx / OMR   (PORTn_IOCRx_PCy_*, PORTn_OMR_PSy/PRy_*)
 *   - PSoC 4 (CY8C4xxx)  : HSIOM_PRTn / GPIO_PRTn (HSIOM_PRT_PORT_SEL_IOy_SEL_*, GPIO_PRT_PC_DMy_*)
 *   - FM0+ / FM4 (S6E1, S6E2, CY9B) : FMx_GPIO->PFRn / DDRn / PDORn (/ ADE)
 *
 * The GPIO architecture and the LED port/pin are defined in the board's
 * bm_board.h (LED_FAMILY_*, LED_PORT, LED_PIN).
 */

#include <stdint.h>
#include "delays.h"
#include "bm_board.h"

#define BLINK_PERIOD_MS 1000

/* ------------------------------------------------------------------------ */
/* Token-pasting helpers: build mcu.h names such as PORT5_IOCR8_PC9_Msk      */
/* (two levels so LED_PORT / LED_PIN are expanded before pasting)            */
/* ------------------------------------------------------------------------ */
#define CAT2_(a, b)             a##b
#define CAT2(a, b)              CAT2_(a, b)
#define CAT3_(a, b, c)          a##b##c
#define CAT3(a, b, c)           CAT3_(a, b, c)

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
#if defined(LED_FAMILY_XMC)
/* ========================================================================= */
/* IOCRx register holding the PCy field of pin y (4 pins per register). */
#define XMC_IOCR_0  IOCR0
#define XMC_IOCR_1  IOCR0
#define XMC_IOCR_2  IOCR0
#define XMC_IOCR_3  IOCR0
#define XMC_IOCR_4  IOCR4
#define XMC_IOCR_5  IOCR4
#define XMC_IOCR_6  IOCR4
#define XMC_IOCR_7  IOCR4
#define XMC_IOCR_8  IOCR8
#define XMC_IOCR_9  IOCR8
#define XMC_IOCR_10 IOCR8
#define XMC_IOCR_11 IOCR8
#define XMC_IOCR_12 IOCR12
#define XMC_IOCR_13 IOCR12
#define XMC_IOCR_14 IOCR12
#define XMC_IOCR_15 IOCR12

/* PORTn_<reg>_<field><pin>_<suffix>, e.g. PORT0_OMR_PS4_Msk */
#define XMC_BIT_(port, reg, field, pin, sfx)  PORT##port##_##reg##_##field##pin##_##sfx
#define XMC_BIT_X(port, reg, field, pin, sfx) XMC_BIT_(port, reg, field, pin, sfx)
#define XMC_BIT(reg, field, pin, sfx)         XMC_BIT_X(LED_PORT, reg, field, pin, sfx)

#define LED_GPIO        CAT2(PORT, LED_PORT)                /* PORTn instance */
#define LED_IOCR        CAT2(XMC_IOCR_, LED_PIN)            /* IOCRx member   */
#define LED_PC_POS      XMC_BIT(LED_IOCR, PC, LED_PIN, Pos)
#define LED_PS_MSK      XMC_BIT(OMR, PS, LED_PIN, Msk)
#define LED_PR_MSK      XMC_BIT(OMR, PR, LED_PIN, Msk)

/*
 * Each pin owns one byte of IOCRx; its PCx field is bits [7:3] of that byte
 * (Reference Manual, all XMC1/XMC4). Mode values below are already placed at
 * bit 3 of the byte, like XMC_GPIO_MODE_* in XMClib.
 *
 * Note: the XMC14xx mcu.h headers describe PCx as 6 bits starting at bit 2
 * (Pos 2, Msk 0xFC) while all other XMC headers use bit 3 (Pos 3, Msk 0xF8).
 * Shifting by _Pos would put the mode one bit too low on XMC14xx (0x40 =
 * inverted input instead of push-pull output), so only the byte offset of
 * the field is taken from mcu.h: (_Pos & ~7).
 */
#define XMC_PC_OUTPUT_PUSH_PULL  0x80UL                     /* PCx = 0b10000 */
#define XMC_PC_FIELD_MSK         0xF8UL                     /* PCx = bits [7:3] */
#define LED_PC_BYTE_SHIFT        (LED_PC_POS & ~7UL)        /* 0, 8, 16 or 24 */

static void led_init( void )
{
    LED_GPIO->OMR = LED_PR_MSK;                             /* Start low */
    LED_GPIO->LED_IOCR = (LED_GPIO->LED_IOCR & ~(XMC_PC_FIELD_MSK << LED_PC_BYTE_SHIFT)) |
                         (XMC_PC_OUTPUT_PUSH_PULL << LED_PC_BYTE_SHIFT);
}

static void led_toggle( void )
{
    /* Setting both PS and PR bits toggles the pin atomically. */
    LED_GPIO->OMR = LED_PS_MSK | LED_PR_MSK;
}

/* ========================================================================= */
#elif defined(LED_FAMILY_PSOC4)
/* ========================================================================= */
#define LED_GPIO        CAT2(GPIO_PRT, LED_PORT)            /* GPIO_PRTn  */
#define LED_HSIOM       CAT2(HSIOM_PRT, LED_PORT)           /* HSIOM_PRTn */
#define LED_SEL_MSK     CAT3(HSIOM_PRT_PORT_SEL_IO, LED_PIN, _SEL_Msk)
#define LED_DM_MSK      CAT3(GPIO_PRT_PC_DM, LED_PIN, _Msk)
#define LED_DM_POS      CAT3(GPIO_PRT_PC_DM, LED_PIN, _Pos)
#define LED_DR_MSK      CAT3(GPIO_PRT_DR_DATA, LED_PIN, _Msk)

/* Drive mode 6: strong drive, input buffer off */
#define PSOC4_DM_STRONG_IN_OFF   6UL

static void led_init( void )
{
    LED_HSIOM->PORT_SEL &= ~LED_SEL_MSK;                    /* HSIOM = 0: GPIO (DR) */
    LED_GPIO->DR_CLR = LED_DR_MSK;                          /* Start low */
    LED_GPIO->PC = (LED_GPIO->PC & ~LED_DM_MSK) |
                   ((PSOC4_DM_STRONG_IN_OFF << LED_DM_POS) & LED_DM_MSK);
}

static void led_toggle( void )
{
    LED_GPIO->DR_INV = LED_DR_MSK;                          /* Atomic toggle */
}

/* ========================================================================= */
#elif defined(LED_FAMILY_FM)
/* ========================================================================= */
#define LED_PFR         CAT2(PFR,  LED_PORT)                /* Function: 0 = GPIO     */
#define LED_DDR         CAT2(DDR,  LED_PORT)                /* Direction: 1 = output  */
#define LED_PDOR        CAT2(PDOR, LED_PORT)                /* Output data            */
#define LED_MSK         (1UL << (LED_PIN))

static void led_init( void )
{
#ifdef LED_ADE_BIT
    LED_FM_GPIO->ADE &= ~(1UL << (LED_ADE_BIT));            /* Analog -> digital */
#endif
    LED_FM_GPIO->LED_PFR  &= ~LED_MSK;
    LED_FM_GPIO->LED_PDOR &= ~LED_MSK;                      /* Start low */
    LED_FM_GPIO->LED_DDR  |=  LED_MSK;
}

static void led_toggle( void )
{
    LED_FM_GPIO->LED_PDOR ^= LED_MSK;
}

/* ========================================================================= */
#else
#error "No LED_FAMILY_* defined in bm_board.h for this board."
#endif
