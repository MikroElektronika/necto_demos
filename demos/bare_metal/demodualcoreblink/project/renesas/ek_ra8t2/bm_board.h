/**
 * @file bm_board.h
 * @brief LEDs of the Evaluation Kit for RA8T2 MCU Group for the Dual Core LED Blink Demo.
 */

#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "dual_core_blinking.h"

/**
 * @brief LEDs toggled by the PRIMARY Cortex-M85 core.
 */
static const Pin primary_core_leds[] = {
    { R_PORT7, 1 << 14 },   // LED1 (P714)
    { R_PORT10, 1 << 7 },   // LED3 (PA07)
};

/**
 * @brief LEDs toggled by the SECONDARY Cortex-M33 core.
 */
static const Pin secondary_core_leds[] = {
    { R_PORT3, 1 << 3 },   // LED2 (P303)
};

#endif // BM_BOARD_H
