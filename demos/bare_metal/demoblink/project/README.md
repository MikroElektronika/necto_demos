# Bare Metal LED Blinking Demo

This is a simple example of pin bare-metal pin configuration and toggling. This example configures pins as outputs
and toggles their state every second.

---

- **Authors**     : [MIKROE](https://github.com/MikroElektronika)
- **Version**     : 3.0.10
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
   - [EK-RA6B1 Pro Development Kit](https://www.renesas.com/en/ra/ek-ra6b1)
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
   - [NuMaker HMI M487D2](https://direct.nuvoton.com/en/numaker-hmi-m487d2)
   - [NuMaker IoT M467](https://www.nuvoton.com/board/numaker-iot-m467/)
   - [NuMaker IoT M487](https://www.nuvoton.com/board/numaker-iot-m487/)
   - [NuMaker M029GGC](https://www.nuvoton.com/board/numaker-m029ggc/)
   - [NuMaker M030GTD](https://www.nuvoton.com/board/numaker-m030gtd/)
   - [NuMaker M031GTD](https://www.nuvoton.com/board/numaker-m031gtd/)
   - [NuMaker M031KG](https://www.nuvoton.com/board/numaker-m031kg/)
   - [NuMaker M031SD](https://www.nuvoton.com/board/numaker-m031sd/)
   - [NuMaker M031SE](https://www.nuvoton.com/board/numaker-m031se/)
   - [NuMaker M031TB](https://www.nuvoton.com/board/numaker-m031tb/)
   - [NuMaker M031TC](https://www.nuvoton.com/board/numaker-m031tc/)
   - [NuMaker M032KG](https://www.nuvoton.com/board/numaker-m032kg/)
   - [NuMaker M032KI](https://www.nuvoton.com/board/numaker-m032ki/)
   - [NuMaker M032LD](https://www.nuvoton.com/board/numaker-m032ld/)
   - [NuMaker M032SE](https://www.nuvoton.com/board/numaker-m032se/)
   - [NuMaker M032TC](https://www.nuvoton.com/board/numaker-m032tc/)
   - [NuMaker M051L](https://www.nuvoton.com/board/numaker-m051l/)
   - [NuMaker M071MD](https://www.nuvoton.com/board/numaker-m071md/)
   - [NuMaker M071R1E](https://www.nuvoton.com/board/numaker-m071r1e/)
   - [NuMaker M071VG](https://www.nuvoton.com/board/numaker-m071vg/)
   - [NuMaker M091YD](https://www.nuvoton.com/board/numaker-m091yd/)
   - [NuMaker M0A23EC](https://www.nuvoton.com/board/numaker-m0a23ec/)
   - [NuMaker M0A23OC](https://www.nuvoton.com/board/numaker-m0a23oc/)
   - [NuMaker M2351SF](https://www.nuvoton.com/board/numaker-pfm-m2351/)
   - [NuMaker M2354](https://www.nuvoton.com/board/numaker-m2354/)
   - [NuMaker M251KG](https://www.nuvoton.com/board/numaker-m251kg/)
   - [NuMaker M251SD](https://www.nuvoton.com/board/numaker-m251sd/)
   - [NuMaker M252KG](https://www.nuvoton.com/board/numaker-m252kg/)
   - [NuMaker M252SD](https://www.nuvoton.com/board/numaker-m252sd/)
   - [NuMaker M253LE](https://www.nuvoton.com/board/numaker-m253le/)
   - [NuMaker M256SD](https://www.nuvoton.com/board/numaker-m256sd/)
   - [NuMaker M258KE](https://www.nuvoton.com/board/numaker-m258ke/)
   - [NuMaker M258KG](https://www.nuvoton.com/board/numaker-m258kg/)
   - [NuMaker M263A](https://www.nuvoton.com/board/numaker-iot-m263a/)
   - [NuMaker M263KI](https://www.nuvoton.com/board/numaker-m263ki/)
   - [NuMaker M463KG](https://www.nuvoton.com/board/numaker-m463kg/)
   - [NuMaker M467HJ](https://www.nuvoton.com/board/numaker-m467hj/)
   - [NuMaker M471KI](https://www.nuvoton.com/board/numaker-m471ki/)
   - [NuMaker M483KG](https://www.nuvoton.com/board/numaker-m483kg/)
   - [NuMaker NUC029L](https://www.nuvoton.com/board/numaker-nuc029l/)
   - [NuMaker NUC029SGE](https://www.nuvoton.com/board/numaker-nuc029sge/)
   - [NuMaker NUC1262SE](https://www.nuvoton.com/board/numaker-nuc1262se/)
   - [NuMaker NUC240V](https://www.nuvoton.com/board/numaker-nuc240v/)
   - StarterKit A31C122KYN
   - StarterKit A31C144RLN
   - StarterKit A31G112CL
   - StarterKit A31G123ML
   - StarterKit A31G213CL2N
   - StarterKit A31G226ML2N
   - StarterKit A31G314MMN
   - StarterKit A31G324RLN
   - StarterKit A31G336RLN
   - StarterKit A31G346RLN
   - StarterKit A31L123RL2N
   - StarterKit A31L214MLN
   - StarterKit A31L222FRN
   - StarterKit A31M223CL2N
   - StarterKit A31S134RL
   - StarterKit A31T216RLN
   - StarterKit A33G526RLN
   - StarterKit A33G527VQN
   - StarterKit A33G539VLN
   - StarterKit A33M116RLN
   - StarterKit A34G43AYLN
   - StarterKit A34L716VLN
   - StarterKit A34M418VLN
   - StarterKit A34M418YLN
   - StarterKit A34M420YLN
   - [AT-START-A403A](https://www.arterychip.com/en/product/AT32A403A.jsp)
   - [AT-START-A423](https://www.arterychip.com/en/product/AT32A423.jsp)
   - [AT-START-F011](https://www.arterychip.com/en/product/AT32F011.jsp)
   - [AT-START-F402](https://www.arterychip.com/en/product/AT32F402.jsp)
   - [AT-START-F403](https://www.arterychip.com/en/product/AT32F403.jsp)
   - [AT-START-F403A](https://www.arterychip.com/en/product/AT32F403A.jsp)
   - [AT-START-F403E](https://www.arterychip.com/en/product/AT32F403E.jsp)
   - [AT-START-F405](https://www.arterychip.com/en/product/AT32F405.jsp)
   - [AT-START-F406](https://www.arterychip.com/en/product/AT32F406.jsp)
   - [AT-START-F407](https://www.arterychip.com/en/product/AT32F407.jsp)
   - [AT-START-F407E](https://www.arterychip.com/en/product/AT32F407E.jsp)
   - [AT-START-F408](https://www.arterychip.com/en/product/AT32F408.jsp)
   - [AT-START-F413](https://www.arterychip.com/en/product/AT32F413.jsp)
   - [AT-START-F415](https://www.arterychip.com/en/product/AT32F415.jsp)
   - [AT-START-F421](https://www.arterychip.com/en/product/AT32F421.jsp)
   - [AT-START-F422](https://www.arterychip.com/en/product/AT32F422.jsp)
   - [AT-START-F423](https://www.arterychip.com/en/product/AT32F423.jsp)
   - [AT-START-F425](https://www.arterychip.com/en/product/AT32F425.jsp)
   - [AT-START-F426](https://www.arterychip.com/en/product/AT32F426.jsp)
   - [AT-START-F435](https://www.arterychip.com/en/product/AT32F435.jsp)
   - [AT-START-F437](https://www.arterychip.com/en/product/AT32F437.jsp)
   - [AT-START-F455](https://www.arterychip.com/en/product/AT32F455.jsp)
   - [AT-START-F456](https://www.arterychip.com/en/product/AT32F456.jsp)
   - [AT-START-F457](https://www.arterychip.com/en/product/AT32F457.jsp)
   - [AT-START-F490](https://www.arterychip.com/en/product/AT32F490.jsp)
   - [AT-START-L021](https://www.arterychip.com/en/product/AT32L021.jsp)
   - [AT-START-M412](https://www.arterychip.com/en/product/AT32M412.jsp)
   - [AT-START-M416](https://www.arterychip.com/en/product/AT32M416.jsp)
   - [AT-START-WB415](https://www.arterychip.com/en/product/AT32WB415.jsp)
   - APM32E030R MicroEVB
   - APM32E103ZE EVAL Board
   - APM32E103ZE MINI Board
   - APM32F003F6 MINI Board
   - APM32F030R8 MINI Board
   - APM32F030RC MINI Board
   - APM32F035 MINI Board
   - APM32F051R8 MINI Board
   - APM32F072VB MINI Board
   - APM32F091VC MINI Board
   - APM32F103VB MINI Board
   - APM32F103VC MINI Board
   - APM32F103ZE MINI Board
   - APM32F107VC MINI Board
   - APM32F407 EVAL Board
   - APM32F407 TINY Board
   - APM32F407IG MINI Board
   - APM32F407VG MINI Board
   - APM32F411V TINY Board
   - APM32F427ZG TINY Board
   - APM32M3514 Motor Control EVAL Board
   - BMP561 EVM
   - [HT32F12366 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30105_ht32f12366_/)
   - [HT32F12345 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30106_ht32f12345_/)
   - [HT32F12364 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30107_ht32f12364_/)
   - [HT32F52352 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30501_ht32f52352_/)
   - [HT32F52341 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30502_ht32f52341_/)
   - [HT32F52241 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30503_ht32f52241_/)
   - [HT32F52230 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30504_ht32f52230_/)
   - [HT32F52253 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30505_ht32f52253_/)
   - [HT32F50230 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30506_ht32f50230_/)
   - [HT32F50241 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30507_ht32f50241_/)
   - [HT32F0008 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30508_ht32f0008_/)
   - [HT32F52354 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30509_ht32f52354_/)
   - [HT32F52367 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30510_ht32f52367_/)
   - [HT32F57352 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30511_ht32f57352_/)
   - [HT32F57341 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30512_ht32f57341_/)
   - [HT32F50343 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30515_ht32f50343_/)
   - [HT32F54241 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30518_ht32f54241_/)
   - [HT32F54253 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30519_ht32f54253_/)
   - [HT32F50030 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30520_ht32f50030_/)
   - [HT32F53241 Starter Kit](https://www.bestmodulescorp.com/en/esk32-30521.html)
   - [HT32F50452 Starter Kit](https://www.bestmodulescorp.com/en/esk32-30525.html)
   - [HT32F67233 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30601_ht32f67233_/)
   - [HT32F61355 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30615_ht32f61355_/)
   - [HT32F61356 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30616_ht32f61356_/)
   - [HT32F61357 Starter Kit](https://www.keil.com/boards2/holtek/esk32_30617_ht32f61357_/)
   - [HT32F49395 Starter Kit](https://www.keil.arm.com/boards/holtek-esk32-31401-ht32f49395-ver-10-39ca658)
   - [HT32F49163 Starter Kit](https://nuttx.apache.org/docs/latest/platforms/arm/ht32f491x3/boards/esk32/index.html)
   - [HT32F49041 Starter Kit](https://www.bestmodulescorp.com/en/esk32-31404.html)
   - [HT32L52241 Starter Kit](https://www.holtek.com/page/vg/HT32L52241)
   - [EV-F334-LQ64](https://lcsc.com/product-detail/Development-Boards-Kits_XHSC-EVB-HC32F334_C34376276.html)
   - [EV-F448-LQ80](https://keil.arm.com/boards/hdsc-ev-f448-lq80-rev10-7953680/features)
   - [EV-F460-LQ100](https://www.lcsc.com/product-detail/C909680.html)
   - [EV-F472-LQ100](https://lcsc.com/product-detail/Development-Boards-Kits_XHSC-EVB-HC32F472_C20615542.html)
   - [EV-F4A0-LQ176](https://www.lcsc.com/product-detail/C909681.html)
   - [EVB-HC32F072](https://www.lcsc.com/product-detail/C909677.html)
   - [SkyStar HC32F4A0](https://www.lcsc.com/product-detail/C22440612.html)
   - [STK-HC32F030](https://www.lcsc.com/product-detail/development-boards-kits_xhsc-stk-hc32f030_C909674.html)
   - [STK-HC32F120](https://github.com/hdscmcu/hc32f120)
   - [STK-HC32F472](https://www.xhsc.com.cn/product/1261.html)
   - [STK-HC32L136](https://lcsc.com/product-detail/Development-Boards-Kits_XHSC-STK-HC32L136_C909673.html)
   - [STK-HC32M120](https://github.com/hdscmcu/hc32m120)
   - Evaluation Kit for KW45 MCUs
   - FRDM-MCXA153 Development Board
   - FRDM-MCXA156 Development Board
   - FRDM-MCXA174 Development Board
   - FRDM-MCXA266 Development Board
   - FRDM-MCXA344 Development Board
   - FRDM-MCXA346 Development Board
   - FRDM-MCXA366 Development Board
   - FRDM-MCXA577 Development Board
   - Freedom Development Platform for Kinetis K22 MCUs
   - Freedom Development Platform for Kinetis K28 MCUs
   - Freedom Development Platform for K32 L2A MCUs
   - Freedom Development Platform for K32 L2B MCUs
   - Freedom Development Platform for Kinetis K64, K63, and K24 MCUs
   - Freedom Development Platform for Kinetis K66, K65, and K26 MCUs
   - Freedom Development Platform for Kinetis K82, K81, and K80 MCUs
   - Freedom Development Platform for Kinetis KE02 MCUs
   - Freedom Development Platform for Kinetis KE04 MCUs
   - Freedom Development Platform for Kinetis KE06 MCUs
   - Freedom Development Platform for Kinetis KE17Z MCUs
   - Freedom Development Platform for Kinetis KE17Z512 MCUs
   - Freedom Development Platform for Kinetis KE1x MCUs
   - Freedom Development Platform for Kinetis KL02 MCUs
   - Freedom Development Platform for Kinetis KL03 MCUs
   - Freedom Development Platform for Kinetis KL14 KL15 KL24 KL25 MCUs
   - Freedom Development Platform for Kinetis KL16 and KL26 MCUs
   - Freedom Development Platform for Kinetis KL17 and KL27 MCUs
   - Freedom Development Platform for Kinetis KL28 MCUs
   - Freedom Development Platform for Kinetis KL3x and KL4x MCUs
   - Freedom Development Platform for Kinetis KL43 KL33 KL27 KL17 and KL13 MCUs
   - Freedom Development Board for Kinetis KL82 MCUs
   - Freedom Development Platform for Kinetis KV1x MCUs
   - Freedom Development Platform for Kinetis KV3x Family MCUs
   - Freedom Development Platform for Kinetis KW2x MCUs
   - Freedom Development Platform for Kinetis KW36 MCUs
   - Freedom Development Platform for Kinetis KW38 MCUs
   - Freedom Development Platform for Kinetis KW41Z, KW31Z and KW21Z MCUs
   - Freedom Development Platform for MCX C041 MCUs
   - Freedom Development Platform for MCX C242 MCUs
   - Freedom Development Platform for MCX C444 MCUs
   - CLICKER 4 for MK64FN1M0VLL12
   - LPC845 Breakout Board
   - LPCXpresso1125 Board
   - LPCXpresso1769 Development Board
   - LPCXpresso18S37 Development Board
   - LPCXpresso4367 Development Board
   - LPCXpresso43S67 Development Board
   - LPCXpresso54114 board
   - LPCXpresso54628 Development Board
   - LPCXpresso55S16 Development Board
   - LPCXpresso55S28 Development Board
   - LPCXpresso55S36 Development Board
   - LPCXpresso55S69 Development Board
   - LPCXpresso802 for the LPC802 family of MCUs
   - LPCXpresso804 for the LPC804 family of MCUs
   - LPCXpresso812MAX Board for LPC81x family MCUs
   - LPCXpresso824MAX Board for LPC82x family MCUs
   - LPCXpresso845MAX Board for LPC84x MCU family
   - LPCXpresso860-MAX Development Board
   - LPCXpresso Development Board for LPC5460x MCUs
   - LPCXpresso Development Board for LPC55S0x family of MCUs
   - LPCXpresso board for LPC11U37H
   - LPCXpresso Board for LPC11U68
   - LPCXpresso Board for LPC1549
   - LPCXpresso Board for the LPC54100 family of MCUs
   - Arm Mbed LPC1768 Board
   - Tower System Module for Kinetis K60 MCUs
   - Tower System Module for Kinetis KE18 MCUs
   - Tower System Module for Kinetis KM35 MCUs
   - Tower System Module for Kinetis KV46 MCUs

> **_NOTE:_** On Infineon, Nuvoton, ABOV, ArteryTek, Geehy, Holtek, HDSC and NXP boards only one on-board LED is toggled (1 s on, 1 s off); MikroBUS pins are not used.

> **_NOTE:_** On NuMaker M0A23EC and NuMaker M0A23OC the LED (PA2) is connected only when DIP switch SW7.1 is ON.

> **_NOTE:_** On ABOV StarterKits the first user LED (D101, or D1 on StarterKit A34G43AYLN) is toggled. The StarterKit A31M223CL2N LED pin (PA4) has not been verified against the board schematic.

> **_NOTE:_** On ArteryTek AT-START boards the red user LED (LED2) is toggled.

> **_NOTE:_** On Geehy boards the first user LED from the Geehy board support package is toggled (LED1 on APM32E103ZE EVAL and APM32F407 EVAL, GPIO3 on BMP561 EVM, LED2 on the other boards). The APM32F030RC MINI, APM32F103VB MINI, APM32F103VC MINI and APM32F407VG MINI LED pins are taken from the APM32F030R8, APM32F103ZE and APM32F407IG MINI boards and have not been verified against the board schematics.

> **_NOTE:_** On Holtek boards the first user LED is toggled (LED1 from mikroSDK board.h; on the HT32F49xxx Starter Kits this is LED2 of the Holtek board files). The HT32F49395 Starter Kit and HT32F49041 Starter Kit LED pins (PD13 and PC2) are taken from the Holtek HT32F493x5 and HT32F490x1 DFP board files, as mikroSDK defines no LEDs for these boards. The HT32F53241, HT32F50452, HT32F67233 and HT32L52241 Starter Kit LED pins have not been verified against a Holtek example or board schematic.

> **_NOTE:_** On HDSC boards the first user LED from mikroSDK board.h is toggled (LED1). These LED pins have not been verified against the board schematics.

> **_NOTE:_** On NXP boards the first user LED from mikroSDK board.h is toggled. For the boards without LEDs in mikroSDK board.h (FRDM-MCXA boards, LPCXpresso55S16/55S28/55S36/55S69, LPCXpresso824MAX, LPCXpresso845MAX and the boards added later: Evaluation Kit for KW45, Freedom K22/K28/K32 L2A/KE17Z/KE17Z512/KL02/KW36/KW38/KW41Z/MCX C041/C242/C444, LPC845 Breakout, LPCXpresso1769, LPCXpresso860-MAX, Mbed LPC1768 and the Tower K60/KE18/KM35/KV46 modules) the red LED (or, where the board has none, the first user LED) from the NXP MCUXpresso SDK, Zephyr, Mbed or Keil board files is toggled; the source is noted in each bm_board.h. The Freedom KL28 (PTE29), Freedom KV3x (PTD1), LPCXpresso812MAX (PIO0_7) and Freedom KW38 (PTC1, taken from FRDM-KW36) LED pins have not been verified against an NXP board file or board schematic.

For other boards and MCUs you will have to follow `TODO` comments and adjust the code manually.

To run this example, follow these steps:

1. Install the package from Package manager.
2. Open example.
3. It will take you to setups, so make one for your hardware.
4. Choose adequate bare-metal setup and the project will open.
5. Program the example by clicking on **Flash**.
6. You should be able to see the LEDs blinking.

---
