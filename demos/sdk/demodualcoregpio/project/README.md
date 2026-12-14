# Dual Core GPIO Demo

This example shows how both cores of a dual core MCU use the mikroSDK GPIO (Digital Out) driver at the same time. The primary Arm Cortex-M85 core toggles one set of user LEDs and the secondary Arm Cortex-M33 core toggles another set, each with its own period, set with the `DELAY_VALUE` macro in the `main.c` file of each core.

---

- **Authors**     : [MIKROE](https://github.com/MikroElektronika)
- **Version**     : 3.0.0
- **Date**        : ${COPYRIGHT_YEAR}.

---

## Hardware support

Connect the debugger to the board and power the board. No additional hardware is needed.

## Software Support

This demo provides full code for the following dual core (Arm Cortex-M85 + Arm Cortex-M33) boards:
   - [Evaluation Kit for RA8D2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8d2)
   - [Evaluation Kit for RA8M2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8m2)
   - [Evaluation Kit for RA8P1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8p1)
   - [Evaluation Kit for RA8T2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8t2)
   - [Renesas Flexible Motor Control CPU Board for RA8T2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/mcb-ra8t2)

Selecting any other board fails the project configuration with the list of supported boards.

### LEDs used by each core
| Board | Cortex-M85 (primary core) LEDs | Cortex-M33 (secondary core) LEDs |
|---|---|---|
| EK-RA8D2, EK-RA8M2, EK-RA8P1, EK-RA8T2 | LED1, LED3 (every 1000 ms) | LED2 (every 250 ms) |
| MCB-RA8T2 | LED1, LED2, LED3 (every 1000 ms) | LED4, LED5, LED6 (every 250 ms) |

To run this example, follow these steps:

1. Install the package from Package manager.
2. Open example.
3. It will take you to setups, so make one with one of the supported boards and its dual core MCU.
4. Choose the created dual core setup and the project will open.
5. Program the example by clicking on **Debug**.
6. Control the run of each core by switching between them in Debug control panel.
7. You should see both cores working at the same time, each one with its own task.

---
