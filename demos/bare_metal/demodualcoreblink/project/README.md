# Dual Core LED Blink Demo

This is a simple example of LED toggling application using only Bare Metal code on dual core MCUs. The primary core toggles one set of user LEDs and the secondary core toggles another set, so you can see both cores running independently. Different toggling speed for each core is achieved by adjusting the `DELAY_COUNTER` macro value in the `main.c` source file of each core.

---

- **Authors**     : [MIKROE](https://github.com/MikroElektronika)
- **Version**     : 3.1.0
- **Date**        : ${COPYRIGHT_YEAR}.

---

## Hardware support

Connect CODEGRIP (or the on-board debugger) to the board and power the board.

## Software Support

This demo provides full code for the following boards:

| Board | Primary core | Primary core LEDs | Secondary core | Secondary core LEDs |
|---|---|---|---|---|
| [NUCLEO-H755ZI-Q](https://www.st.com/en/evaluation-tools/nucleo-h755zi-q.html) | Cortex-M7 | LD1, LD3 | Cortex-M4 | LD2 |
| [EK-RA8D2](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8d2) | Cortex-M85 | LED1 (P600), LED3 (PA07) | Cortex-M33 | LED2 (P303) |
| [EK-RA8M2](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8m2) | Cortex-M85 | LED1 (P600), LED3 (PA07) | Cortex-M33 | LED2 (P303) |
| [EK-RA8P1](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8p1) | Cortex-M85 | LED1 (P600), LED3 (PA07) | Cortex-M33 | LED2 (P303) |
| [EK-RA8T2](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8t2) | Cortex-M85 | LED1 (P714), LED3 (PA07) | Cortex-M33 | LED2 (P303) |
| [MCB-RA8T2](https://www.renesas.com/en/design-resources/boards-kits/mcb-ra8t2) | Cortex-M85 | LED1 (P614), LED2 (PA15), LED3 (PA04) | Cortex-M33 | LED4 (P900), LED5 (P509), LED6 (P510) |

> Selecting any other board or MCU fails the project configuration with the list of supported boards.

To run this example, follow these steps:

1. Install the package from Package manager.
2. Open example.
3. It will take you to setups, so make one with one of the supported boards and its dual core MCU.
4. Choose the created dual core bare-metal setup and the project will open.
5. Program the example by clicking on **Debug**.
6. Control the run of each core by switching between them in Debug control panel.
7. You should be able to see different LEDs blinking while running the code on different cores.

---
