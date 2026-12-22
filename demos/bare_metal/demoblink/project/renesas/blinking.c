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

#include "delays.h"
#include "bm_board.h"

/**
 * @brief Bare Metal Pin Configuration routine.
 * @details This function sets pins as outputs and drives them to low state.
 * @return None
 */
static inline void pin_init_output( const Pin *p, uint8_t init_state );

/**
 * @brief Bare Metal Pin Toggling routine.
 * @details This function toggles defined pins every second.
 * @return None
 */
static inline void pin_toggle( const Pin *p );

void initilize_pins() {
    // Initialize all pins
    for ( uint32_t i = 0; i < sizeof( mikrobus_pins )/sizeof( Pin ); i++ )
        pin_init_output( &mikrobus_pins[i], 0 );

    for ( uint32_t i = 0; i < sizeof( board_leds )/sizeof( Pin ); i++ )
        pin_init_output( &board_leds[i], 0 );

    return;
}

void toggle_pins() {
    for ( uint32_t i = 0; i < sizeof( mikrobus_pins )/sizeof( Pin ); i++ )
    {
        // Toggle board LEDs
        for ( uint32_t i = 0; i < sizeof( board_leds )/sizeof( Pin ); i++ )
            pin_toggle( &board_leds[i] );

        // Toggle MikroBUS pins
        pin_toggle( &mikrobus_pins[i] );
        Delay_ms( 1000 );
    }

    return;
}

#if defined(BM_GPIO_RA6B1)
/* ========================================================================= */
/* RA6B1: GPIO->Px_yy_MODE_REG / Px_SET_DATA_REG / Px_RESET_DATA_REG          */
/* ========================================================================= */

// Number of pins in ports P0 and P1 (Px_yy_MODE_REG registers are contiguous).
#define BM_GPIO_P0_PIN_COUNT    32
#define BM_GPIO_P1_PIN_COUNT    8

static inline volatile uint32_t *pin_mode_reg( const Pin *p )
{
    uint32_t index = p->pin;

    if ( p->port >= 1 )
        index += BM_GPIO_P0_PIN_COUNT;
    if ( p->port >= 2 )
        index += BM_GPIO_P1_PIN_COUNT;

    return &( &GPIO->P0_00_MODE_REG )[index];
}

static inline void pin_write( const Pin *p, uint8_t state )
{
    // Px_SET_DATA_REG and Px_RESET_DATA_REG are laid out per port, 4 bytes apart.
    if ( state )
        ( &GPIO->P0_SET_DATA_REG )[p->port] = 1UL << p->pin;
    else
        ( &GPIO->P0_RESET_DATA_REG )[p->port] = 1UL << p->pin;
}

static inline void pin_init_output( const Pin *p, uint8_t init_state )
{
    // Drive the requested level before the pin becomes an output.
    pin_write( p, init_state );

    // PID = 0 (GPIO), PUPD = 0b11 (output), PPOD = 0 (push-pull).
    *pin_mode_reg( p ) = GPIO_P0_00_MODE_REG_PUPD_Msk;

    // Release the pad latch so the new pad configuration takes effect.
    // Px_SET_PAD_LATCH_REG registers are 12 bytes (3 words) apart per port.
    ( &CRG_TOP->P0_SET_PAD_LATCH_REG )[p->port * 3] = 1UL << p->pin;
}

static inline void pin_toggle( const Pin *p )
{
    uint32_t level = ( &GPIO->P0_DATA_REG )[p->port] & ( 1UL << p->pin );

    pin_write( p, !level );
}

#else
/* ========================================================================= */
/* RA family: R_PORTn->PDR / PODR                                            */
/* ========================================================================= */

static inline void pin_init_output( const Pin *p, uint8_t init_state )
{
    if ( p->port == R_PORT0 )
        R_PORT0->PDR |= p->pin_mask;
    #ifdef R_PORT1
    else if ( p->port == R_PORT1 )
        R_PORT1->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT2
    else if ( p->port == R_PORT2 )
        R_PORT2->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT3
    else if ( p->port == R_PORT3 )
        R_PORT3->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT4
    else if ( p->port == R_PORT4 )
        R_PORT4->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT5
    else if ( p->port == R_PORT5 )
        R_PORT5->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT6
    else if ( p->port == R_PORT6 )
        R_PORT6->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT7
    else if ( p->port == R_PORT7 )
        R_PORT7->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT8
    else if ( p->port == R_PORT8 )
        R_PORT8->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORT9
    else if ( p->port == R_PORT9 )
        R_PORT9->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORTA
    else if ( p->port == R_PORTA )
        R_PORTA->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORTB
    else if ( p->port == R_PORTB )
        R_PORTB->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORTC
    else if ( p->port == R_PORTC )
        R_PORTC->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORTD
    else if ( p->port == R_PORTD )
        R_PORTD->PDR |= p->pin_mask;
    #endif
    #ifdef R_PORTE
    else if ( p->port == R_PORTE )
        R_PORTE->PDR |= p->pin_mask;
    #endif

    if ( init_state )
        p->port->PODR |= p->pin_mask;
    else
        p->port->PODR &= ~p->pin_mask;
}

static inline void pin_toggle( const Pin *p )
{
    p->port->PODR ^= p->pin_mask;
}

#endif