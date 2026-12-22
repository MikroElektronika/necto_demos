#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for NuMaker NUC1262SE.
 *
 * @details LEDR1 = PB14 (LED is active low).
 * LED_PORT and LED_PIN are the port and pin number of the LED used in
 * blinking.c (LED_PORT: port letter A..J, or port number 0..4 on
 * M051 / NUC029xAN parts).
 * LED_CLK_EN_POS: first GPIO port clock enable bit in CLK->AHBCLK.
 */
#define LED_PORT       B
#define LED_PIN        14
#define LED_CLK_EN_POS 16    /* GPIO port clock enable bits start in CLK->AHBCLK */

/**
 * @brief Bare Metal Pin Configuration routine.
 * @details This function sets the LED pin as output and drives it to low state.
 * @return None
 */
void initilize_pins( void );

/**
 * @brief Bare Metal Pin Toggling routine.
 * @details This function toggles the LED pin every second.
 * @return None
 */
void toggle_pins( void );

#endif /* BM_BOARD_H */
