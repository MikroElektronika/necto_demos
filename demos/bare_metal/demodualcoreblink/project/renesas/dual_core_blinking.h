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

/**
 * @file dual_core_blinking.h
 * @brief Bare Metal LED routines shared by both cores of Renesas RA8 dual core MCUs.
 *
 * @details Each core drives only the LEDs of its own table in bm_board.h, and the
 * two tables never share a port: the cores never write the same port register.
 * Toggling uses the output set/reset registers (POSR/PORR), single writes that
 * leave the other pins of the port untouched.
 */

#ifndef DUAL_CORE_BLINKING_H
#define DUAL_CORE_BLINKING_H

#include "mcu.h"

/**
 * @brief Structure representing a GPIO pin abstraction.
 *
 * @details The Pin structure encapsulates a port reference and
 * the corresponding bit mask for a specific pin.
 * Ports A to E are R_PORT10 to R_PORT14 on RA8 MCUs.
 */
typedef struct {
    R_PORT0_Type *port;   // base address of the port
    uint16_t pin_mask;    // bit mask of the pin
} Pin;

#define NUM_PINS( pins ) ( sizeof( pins ) / sizeof( pins[0] ) )

/**
 * @brief Busy-wait delay, independent of the core clock setup.
 * @param[in] count Number of loop iterations.
 * @return None
 */
static inline void delay( uint32_t count )
{
    for ( volatile uint32_t i = 0; i < count; ++i ) {
        __asm volatile ( "nop" );
    }
}

/**
 * @brief Configures the pin as output, driven low.
 * @param[in] p Pin to configure.
 * @return None
 */
static inline void pin_init_output( const Pin *p )
{
    p->port->PORR = p->pin_mask;
    p->port->PDR |= p->pin_mask;
}

/**
 * @brief Toggles the pin with a single write to the set or reset register.
 * @param[in] p Pin to toggle.
 * @return None
 */
static inline void pin_toggle( const Pin *p )
{
    if ( p->port->PODR & p->pin_mask )
        p->port->PORR = p->pin_mask;
    else
        p->port->POSR = p->pin_mask;
}

#endif // DUAL_CORE_BLINKING_H
