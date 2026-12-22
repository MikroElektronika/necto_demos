#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for HT32F49395 Starter Kit.
 *
 * @details LED2 = PD13 (pin taken from the Holtek HT32F493x5 DFP (ht32f49395_sk board), mikroSDK board.h defines no LED).
 * LED_FAMILY_HT32* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_HT32      : DIRCR / DOUTR, AFIO GPxCFGR, clock in CKCU_AHBCCR (HT32F1xxxx, HT32F5xxxx, HT32F0008, HT32F6xxxx, HT32L5xxxx)
 *   - LED_FAMILY_HT32_APB2 : CFGLR/CFGHR / ODT, clock in CRM_APB2EN (HT32F493x5)
 *   - LED_FAMILY_HT32_AHB1 : CFGR / OMODE / ODT, clock in CRM_AHBEN1 (HT32F491x3)
 *   - LED_FAMILY_HT32_AHB  : CFGR / OMODE / ODT, clock in CRM_AHBEN  (HT32F490x1)
 * LED_PORT and LED_PIN are the port letter (A..F) and pin number of the LED.
 */
#define LED_FAMILY_HT32_APB2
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
