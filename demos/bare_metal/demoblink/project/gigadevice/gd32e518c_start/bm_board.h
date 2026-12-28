#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for GigaDevice GD32E518C Start Board.
 *
 * @details LED = PB4 (pin taken from the GigaDevice demo suite of GD32E518C-START).
 * LED_FAMILY_* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_GD_CTL01 : GPIOx_CTL0/CTL1 + RCU_APB2EN (F10x, F20x, F30x, F403, E10x, E11x, E50x, E51x, EPRT, C10x, C11x, A10x, A508, VF103)
 *   - LED_FAMILY_GD_F50X  : GPIOx_CTL/OMODE + RCU_APB2EN (F50x)
 *   - LED_FAMILY_GD_AHB   : GPIOx_CTL/OMODE + RCU_AHBEN (F1x0, F3x0, E23x, E502, L23x, A50x, A513)
 *   - LED_FAMILY_GD_AHB2  : GPIOx_CTL/OMODE + RCU_AHB2EN (C2x1, G5x3)
 *   - LED_FAMILY_GD_M53X  : GPIOx_CTL/OMODE + RCU_AHBEN (M53x)
 *   - LED_FAMILY_GD_AHB1  : GPIOx_CTL/OMODE + RCU_AHB1EN (F4xx, F527, F5HC, A490, W51x, VW55x)
 *   - LED_FAMILY_GD_H7    : GPIOx_CTL/OMODE + RCU_AHB4EN (H7xx)
 * LED_PORT and LED_PIN are the port letter and pin number of the LED.
 */
#define LED_FAMILY_GD_CTL01
#define LED_PORT           B
#define LED_PIN            4
#define LED_JTAG_PIN                  /* PB4 is NJTRST after reset: keep only SWD enabled */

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
