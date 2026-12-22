/**
 * @file main.c
 * @brief Main function for SECONDARY Core of Dual-Core LED Blink application.
 * @details This application toggles user LEDs on Renesas RA8 dual core boards
 *          (Cortex-M85 and Cortex-M33). The PRIMARY Cortex-M85 core toggles
 *          the LEDs of primary_core_leds and the SECONDARY Cortex-M33 core
 *          the LEDs of secondary_core_leds, both defined in the bm_board.h of
 *          the selected board. Different speed of GPIO toggling is achieved
 *          by adjusting DELAY_COUNTER macro value in source files for both cores.
 *
 *          This file configures as outputs and toggles the LEDs of secondary_core_leds
 *          using SECONDARY Cortex-M33 Core.
 */

/**
 * Any initialization code needed for MCU to function properly.
 * Do not remove this line or clock might not be set correctly.
 */
#ifdef PREINIT_SUPPORTED
#include "preinit.h"
#endif

#include "bm_board.h"

// TODO - change value to adjust delay duration
#define DELAY_COUNTER 5000000

int main( void )
{
    /* Do not remove this line or clock might not be set correctly. */
    #ifdef PREINIT_SUPPORTED
    preinit();
    #endif

    // Configure the LEDs of this core as outputs
    for ( uint32_t i = 0; i < NUM_PINS( secondary_core_leds ); ++i ) {
        pin_init_output( &secondary_core_leds[i] );
    }

    while ( 1 )
    {
        // Toggle the LEDs of this core
        for ( uint32_t i = 0; i < NUM_PINS( secondary_core_leds ); ++i ) {
            pin_toggle( &secondary_core_leds[i] );
        }

        delay( DELAY_COUNTER );
    }

    return 0;
}
