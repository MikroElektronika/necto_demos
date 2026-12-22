#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for FM4-216-ETHERNET Starter Kit.
 *
 * @details Ethernet yellow LED = P6E (JP72 closed)
 * LED_FAMILY_* selects the GPIO architecture used in blinking.c:
 *   - LED_FAMILY_XMC   : XMC1xxx / XMC4xxx (PORTn->IOCRx / OMR)
 *   - LED_FAMILY_PSOC4 : PSoC 4 (HSIOM_PRTn / GPIO_PRTn)
 *   - LED_FAMILY_FM    : FM0+ / FM4 (FMx_GPIO->PFRn / DDRn / PDORn)
 * LED_PORT and LED_PIN are the port and pin number of the LED
 * (FM: port digit/letter and hex pin digit).
 */
#define LED_FAMILY_FM
#define LED_FM_GPIO   FM4_GPIO
#define LED_PORT      6
#define LED_PIN       0xE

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
