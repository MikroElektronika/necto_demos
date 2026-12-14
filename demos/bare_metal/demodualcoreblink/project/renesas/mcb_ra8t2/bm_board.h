/**
 * @file bm_board.h
 * @brief LEDs of the Renesas Flexible Motor Control CPU Board for RA8T2 MCU Group for the Dual Core LED Blink Demo.
 */

#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "dual_core_blinking.h"

/**
 * @brief LEDs toggled by the PRIMARY Cortex-M85 core.
 */
static const Pin primary_core_leds[] = {
    { R_PORT6, 1 << 14 },   // LED1 (P614)
    { R_PORT10, 1 << 15 },   // LED2 (PA15)
    { R_PORT10, 1 << 4 },   // LED3 (PA04)
};

/**
 * @brief LEDs toggled by the SECONDARY Cortex-M33 core.
 */
static const Pin secondary_core_leds[] = {
    { R_PORT9, 1 << 0 },   // LED4 (P900)
    { R_PORT5, 1 << 9 },   // LED5 (P509)
    { R_PORT5, 1 << 10 },   // LED6 (P510)
};

#endif // BM_BOARD_H
