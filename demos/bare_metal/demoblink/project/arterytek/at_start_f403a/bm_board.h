#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for AT-START-F403A.
 *
 * @details LED2 (red) = PD13 (LED is active low).
 * LED_FAMILY_AT32_* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_AT32_APB2 : CFGLR/CFGHR / ODT, clock in CRM_APB2EN (F403, F403A/F407, F403E/F407E, A403A, F413, F415, WB415)
 *   - LED_FAMILY_AT32_AHB1 : CFGR / OMODE / ODT, clock in CRM_AHBEN1 (F402/F405, F406/F408, F423, A423, F435/F437, F45x, F490, M412/M416)
 *   - LED_FAMILY_AT32_AHB  : CFGR / OMODE / ODT, clock in CRM_AHBEN  (F011, F421, F422/F426, F425, L021)
 * LED_PORT and LED_PIN are the port letter (A..H) and pin number of the LED.
 */
#define LED_FAMILY_AT32_APB2
#define LED_PORT       D
#define LED_PIN        13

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
