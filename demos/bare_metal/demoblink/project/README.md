# Bare Metal LED Blinking Demo

This is a simple example of pin bare-metal pin configuration and toggling. This example configures pins as outputs
and toggles their state every second.

---

- **Authors**     : [MIKROE](https://github.com/MikroElektronika)
- **Version**     : 3.0.3
- **Date**        : ${COPYRIGHT_YEAR}.

---

## Hardware support

### Renesas boards: place [Tester Click](https://www.mikroe.com/tester-click?srsltid=AfmBOoq6biSjTrCJXIGcEsO4PI23WyMEKc--3krjfm_Jsz-s_Zp7Mt6g) on the MikroBUS if it is present

## Software Support

This demo provides full code for the following boards:
   - [RA4M1 Clicker](https://www.mikroe.com/ra4m1-clicker?srsltid=AfmBOorwH7gUaApWiWyyXVQRQNEHzeMCsVPUxxFcD2GihE-hPBD5dmTt)
   - [Evaluation Kit for RA2A1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2a1)
   - [Evaluation Kit for RA2L2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2l2)
   - [Evaluation Kit for RA2A2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2a2)
   - [Evaluation Kit for RA2E1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2e1)
   - [Evaluation Kit for RA2E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2e2)
   - [Evaluation Kit for RA2L1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra2l1)
   - [Evaluation Kit for RA4C1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4c1)
   - [Evaluation Kit for RA4E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4e2)
   - [Evaluation Kit for RA4L1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4l1)
   - [Evaluation Kit for RA4M1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4m1)
   - [Evaluation Kit for RA4M2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4m2)
   - [Evaluation Kit for RA4M3 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra4m3)
   - [Evaluation Kit for RA6E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6e2)
   - [Evaluation Kit for RA6M1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6m1)
   - [Evaluation Kit for RA6M2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6m2)
   - [Evaluation Kit for RA6M3 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6m3)
   - [Evaluation Kit for RA6M4 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6m4)
   - [Evaluation Kit for RA6M5 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra6m5)
   - [Evaluation Kit for RA8D1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8d1)
   - [Evaluation Kit for RA8E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8e2)
   - [Evaluation Kit for RA8M1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8m1)
   - [RA0E1 Fast Prototyping Board](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra0e1)
   - [Fast Prototyping Board for RA0L1](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra0l1)
   - [Fast Prototyping Board for RA0E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra0e2)
   - [Fast Prototyping Board for RA2E1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra2e1)
   - [Fast Prototyping Board for RA2E2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra2e2)
   - [Fast Prototyping Board for RA2E3 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra2e3)
   - [Fast Prototyping Board for RA2T1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra2t1)
   - [Fast Prototyping Board for RA4E1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra4e1)
   - [Fast Prototyping Board for RA4T1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra4t1)
   - [Fast Prototyping Board for RA6E1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra6e1)
   - [Fast Prototyping Board for RA6T3 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra6t3)
   - [Fast Prototyping Board for RA8E1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/fpb-ra8e1)
   - [Motor Control Evaluation System for RA Family - RA6T1 Group](https://www.renesas.com/en/design-resources/boards-kits/motor-rssk-ra6t1)
   - [Renesas Flexible Motor Control CPU Board for RA6T2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/mcb-ra6t2)
   - [Renesas Flexible Motor Control CPU Board for RA8T1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/mcb-ra8t1)
   - [FM0 PLUS S6E1A1 Evaluation Board](https://www.infineon.com/evaluation-board/FM0-V48-S6E1A1)
   - [FM0 PLUS S6E1C-Series Starter Kit](https://www.infineon.com/evaluation-board/FM0-64L-S6E1C3)
   - [FM4 MB9B560R Series Starter Kit](https://www.infineon.com/evaluation-board/FM4-U120-9B560)
   - [FM4 S6E2G-Series Pioneer Kit](https://www.infineon.com/evaluation-board/FM4-176L-S6E2GM)
   - [FM4 S6E2H-Series Starter Kit](https://www.infineon.com/evaluation-board/FM4-120L-S6E2HG)
   - [FM4-216-ETHERNET Starter Kit](https://www.infineon.com/assets/row/public/documents/30/44/infineon-sk-fm4-216-ethernet-user-guide-usermanual-en.pdf)
   - [PSOC 4 HVMS 128K Lite Kit](https://www.infineon.com/cms/en/product/evaluation-boards/kit_psoc4-hvms-128k_lite/)
   - [PSOC 4 HVMS 128K Lite Kit 02](https://www.infineon.com/cms/en/product/evaluation-boards/kit_psoc4-hvms-128k_lite/)
   - [PSOC 4 HVMS 64K Lite Kit](https://www.infineon.com/cms/en/product/evaluation-boards/kit_psoc4-hvms-64k_lite/)
   - [PSOC 4 HVMS 64K Lite Kit 02](https://www.infineon.com/cms/en/product/evaluation-boards/kit_psoc4-hvms-64k_lite/)
   - [PSoC 4000S CAPSENSE Prototyping Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-145-40xx/)
   - [PSoC 4000T CAPSENSE Evaluation Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-040t/)
   - [PSoC 4000T CAPSENSE Prototyping Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8cproto-040t/)
   - [PSoC 4000T Multi-Sense Prototyping Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8cproto-040t-ms/)
   - [PSoC 4100S CAPSENSE Pioneer Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-041-41xx/)
   - [PSoC 4100S Max Pioneer Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-041s-max/)
   - [PSoC 4100S Plus Prototyping Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-149/)
   - [PSoC 4100T Plus CAPSENSE Prototyping Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8cproto-041tp/)
   - [PSoC 4500S Pioneer Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-045s/)
   - [PSoC 4700S Inductive Sensing Evaluation Kit](https://www.infineon.com/cms/en/product/evaluation-boards/cy8ckit-148/)
   - [XMC 2Go Kit with XMC1100](https://www.infineon.com/cms/en/product/evaluation-boards/kit_xmc_2go_xmc1100_v1/)
   - [XMC1100 Boot Kit](https://www.infineon.com/evaluation-board/KIT-XMC11-BOOT-001)
   - [XMC1200 Boot Kit](https://www.infineon.com/evaluation-board/KIT-XMC12-BOOT-001)
   - [XMC1300 Boot Kit](https://www.infineon.com/evaluation-board/KIT-XMC13-BOOT-001)
   - [XMC1300 Drive Card](https://www.infineon.com/evaluation-board/KIT-XMC1300-DC-V1)
   - [XMC1400 2Go Kit](https://www.infineon.com/evaluation-board/KIT-XMC14-2GO)
   - [XMC1400 Boot Kit](https://www.infineon.com/evaluation-board/KIT-XMC14-BOOT-001)
   - [XMC1400 Drive Card](https://www.infineon.com/evaluation-board/KIT-XMC1400-DC-V1)
   - [XMC1400 Kit for Arduino](https://www.infineon.com/evaluation-board/KIT-XMC1400-ARDUINO)
   - [XMC4200 Platform2Go Kit](https://www.infineon.com/evaluation-board/KIT-XMC-PLT2GO-XMC4200)
   - [XMC4300 Relax EtherCAT Kit](https://www.infineon.com/evaluation-board/KIT-XMC43-RLX-ECAT-V2-1)
   - [XMC4400 Platform2Go Kit](https://www.infineon.com/evaluation-board/KIT-XMC-PLT2GO-XMC4400)
   - [XMC4500 Relax Kit](https://www.infineon.com/evaluation-board/KIT-XMC45-RELAX-V1)
   - [XMC4500 Relax Lite Kit](https://www.infineon.com/evaluation-board/KIT-XMC45-RELAX-LITE-V1)
   - [XMC4700 Relax Kit](https://www.infineon.com/evaluation-board/KIT-XMC47-RELAX-V1)
   - [XMC4700 Relax Kit for 5V Shields](https://www.infineon.com/evaluation-board/KIT-XMC47-RELAX-5V-AD-V1)
   - [XMC4700 Relax Lite Kit](https://www.infineon.com/evaluation-board/KIT-XMC47-RELAX-LITE-V1)
   - [XMC4800 IoT Amazon FreeRTOS Connectivity Kit](https://www.infineon.com/evaluation-board/KIT-XMC48-IOT-AWS-WIFI)
   - [XMC4800 Relax EtherCAT Kit](https://www.infineon.com/evaluation-board/KIT-XMC48-RLX-ECAT-V2-1)

> **_NOTE:_** On Infineon boards only one on-board LED is toggled (1 s on, 1 s off); MikroBUS pins are not used.

For other boards and MCUs you will have to follow `TODO` comments and adjust the code manually.

To run this example, follow these steps:

1. Install the package from Package manager.
2. Open example.
3. It will take you to setups, so make one for your hardware.
4. Choose adequate bare-metal setup and the project will open.
5. Program the example by clicking on **Flash**.
6. You should be able to see the LEDs blinking.

---
