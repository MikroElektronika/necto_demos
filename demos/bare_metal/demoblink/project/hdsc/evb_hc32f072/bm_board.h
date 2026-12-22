#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for EVB-HC32F072.
 *
 * @details LED1 = PE3 (pin taken from mikroSDK board.h).
 * LED_FAMILY_HC32* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_HC32     : CM_GPIO PODR / POER / POTR, GPIO always clocked (HC32F460, HC32F4A0, HC32F472, HC32F448, HC32F334, HC32F120, HC32M120)
 *   - LED_FAMILY_HC32_M0P : M0P_GPIO Pxyy_SEL / PxDIR / PxOUT, clock in SYSCTRL_PERI_CLKEN (HC32F030, HC32L136, HC32F072)
 * LED_PORT and LED_PIN are the port (letter A..I, or number on HC32F120/M120) and pin number of the LED.
 */
#define LED_FAMILY_HC32_M0P
#define LED_PORT       E
#define LED_PIN        3
#define LED_SEL        PE03_SEL
#define LED_HC32_PERI_CLKEN PERI_CLKEN0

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
