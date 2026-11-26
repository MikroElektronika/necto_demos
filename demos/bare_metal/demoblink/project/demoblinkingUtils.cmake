#############################################################################
## Function to get the board uid and MCU vendor used in the example
#############################################################################
function(define_vendor_and_board vendor board)
    if (${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6M5")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6m5" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4M3")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4m3" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA2E3")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra2e3" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "RA4M1_CLICKER")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ra4m1_clicker" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4M1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4m1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6M3")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6m3" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4L1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4l1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA0E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra0e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2L2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2l2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA2T1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra2t1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4C1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4c1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA0L1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra0l1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8D1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8d1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA8E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra8e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8M1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8m1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MCB_RA8T1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "mcb_ra8t1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA0E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra0e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2A1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2a1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2A2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2a2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA2E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra2e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA2E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra2e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA2L1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra2l1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA4E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra4e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4M2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4m2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA4T1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra4t1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA6E1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra6e1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6E2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6e2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6M4")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6m4" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6M1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6m1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6M2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6m2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA4W1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra4w1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MOTOR_RSSK_RA6T1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "rssk_ra6t1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MCB_RA6T2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "mcb_ra6t2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FPB_RA6T3")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "fpb_ra6t3" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC11_BOOT_001")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc11_boot_001" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC_2GO_XMC1100_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc_2go_xmc1100_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC12_BOOT_001")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc12_boot_001" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC13_BOOT_001")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc13_boot_001" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC1300_DC_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc1300_dc_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC1400_DC_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc1400_dc_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC14_BOOT_001")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc14_boot_001" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC14_2GO")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc14_2go" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC1400_ARDUINO")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc1400_arduino" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC_PLT2GO_XMC4200")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc_plt2go_xmc4200" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC43_RELAX_ECAT_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc43_relax_ecat_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC48_IOT_AWS_WIFI")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc48_iot_aws_wifi" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC_PLT2GO_XMC4400")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc_plt2go_xmc4400" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC45_RELAX_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc45_relax_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC45_RELAX_LITE_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc45_relax_lite_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC47_RELAX_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc47_relax_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC47_RELAX_LITE_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc47_relax_lite_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC47_RELAX_5V_AD_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc47_relax_5v_ad_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_XMC48_RELAX_ECAT_V1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_xmc48_relax_ecat_v1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_149")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_149" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_041_41XX")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_041_41xx" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_PSOC4_HVMS_64K_LITE")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_psoc4_hvms_64k_lite" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_PSOC4_HVMS_64K_LITE_02")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_psoc4_hvms_64k_lite_02" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_PSOC4_HVMS_128K_LITE")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_psoc4_hvms_128k_lite" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_KIT_PSOC4_HVMS_128K_LITE_02")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "kit_psoc4_hvms_128k_lite_02" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CPROTO_041TP")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8cproto_041tp" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_041S_MAX")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_041s_max" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CPROTO_040T_MS")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8cproto_040t_ms" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_045S")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_045s" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CPROTO_040T")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8cproto_040t" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_040T")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_040t" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_145_40XX")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_145_40xx" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_CY8CKIT_148")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "cy8ckit_148" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM4_120L_S6E2HG")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm4_120l_s6e2hg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM4_U120_9B560")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm4_u120_9b560" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM4_176L_S6E2GM")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm4_176l_s6e2gm" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM4_216_ETH")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm4_216_eth" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM0_V48_S6E1A1")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm0_v48_s6e1a1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FM0_64L_S6E1C3")
        set(${vendor} "infineon" PARENT_SCOPE)
        set(${board} "fm0_64l_s6e1c3" PARENT_SCOPE)
    else()
        set(${vendor} "unimplemented" PARENT_SCOPE)
        set(${board} "unimplemented" PARENT_SCOPE)
        message(INFO
        "
        This Demo for now only supports Bare-Metal setups with the following boards:
        - RA4M1 Clicker
        - Evaluation Kit for RA2A1 MCU Group
        - Evaluation Kit for RA2L2 MCU Group
        - Evaluation Kit for RA2A2 MCU Group
        - Evaluation Kit for RA2E1 MCU Group
        - Evaluation Kit for RA2E2 MCU Group
        - Evaluation Kit for RA2L1 MCU Group
        - Evaluation Kit for RA4C1 MCU Group
        - Evaluation Kit for RA4E2 MCU Group
        - Evaluation Kit for RA4L1 MCU Group
        - Evaluation Kit for RA4M1 MCU Group
        - Evaluation Kit for RA4M2 MCU Group
        - Evaluation Kit for RA4M3 MCU Group
        - Evaluation Kit for RA6E2 MCU Group
        - Evaluation Kit for RA6M1 MCU Group
        - Evaluation Kit for RA6M2 MCU Group
        - Evaluation Kit for RA6M3 MCU Group
        - Evaluation Kit for RA6M4 MCU Group
        - Evaluation Kit for RA6M5 MCU Group
        - Evaluation Kit for RA8D1 MCU Group
        - Evaluation Kit for RA8E2 MCU Group
        - Evaluation Kit for RA8M1 MCU Group
        - RA0E1 Fast Prototyping Board
        - Fast Prototyping Board for RA0L1
        - Fast Prototyping Board for RA0E2 MCU Group
        - Fast Prototyping Board for RA2E1 MCU Group
        - Fast Prototyping Board for RA2E2 MCU Group
        - Fast Prototyping Board for RA2E3 MCU Group
        - Fast Prototyping Board for RA2T1 MCU Group
        - Fast Prototyping Board for RA4E1 MCU Group
        - Fast Prototyping Board for RA4T1 MCU Group
        - Fast Prototyping Board for RA6E1 MCU Group
        - Fast Prototyping Board for RA6T3 MCU Group
        - Fast Prototyping Board for RA8E1 MCU Group
        - Motor Control Evaluation System for RA Family - RA6T1 Group
        - Renesas Flexible Motor Control CPU Board for RA6T2 MCU Group
        - Renesas Flexible Motor Control CPU Board for RA8T1 MCU Group
        - FM0 PLUS S6E1A1 Evaluation Board
        - FM0 PLUS S6E1C-Series Starter Kit
        - FM4 MB9B560R Series Starter Kit
        - FM4 S6E2G-Series Pioneer Kit
        - FM4 S6E2H-Series Starter Kit
        - FM4-216-ETHERNET Starter Kit
        - PSOC 4 HVMS 128K Lite Kit
        - PSOC 4 HVMS 128K Lite Kit 02
        - PSOC 4 HVMS 64K Lite Kit
        - PSOC 4 HVMS 64K Lite Kit 02
        - PSoC 4000S CAPSENSE Prototyping Kit
        - PSoC 4000T CAPSENSE Evaluation Kit
        - PSoC 4000T CAPSENSE Prototyping Kit
        - PSoC 4000T Multi-Sense Prototyping Kit
        - PSoC 4100S CAPSENSE Pioneer Kit
        - PSoC 4100S Max Pioneer Kit
        - PSoC 4100S Plus Prototyping Kit
        - PSoC 4100T Plus CAPSENSE Prototyping Kit
        - PSoC 4500S Pioneer Kit
        - PSoC 4700S Inductive Sensing Evaluation Kit
        - XMC 2Go Kit with XMC1100
        - XMC1100 Boot Kit
        - XMC1200 Boot Kit
        - XMC1300 Boot Kit
        - XMC1300 Drive Card
        - XMC1400 2Go Kit
        - XMC1400 Boot Kit
        - XMC1400 Drive Card
        - XMC1400 Kit for Arduino
        - XMC4200 Platform2Go Kit
        - XMC4300 Relax EtherCAT Kit
        - XMC4400 Platform2Go Kit
        - XMC4500 Relax Kit
        - XMC4500 Relax Lite Kit
        - XMC4700 Relax Kit
        - XMC4700 Relax Kit for 5V Shields
        - XMC4700 Relax Lite Kit
        - XMC4800 IoT Amazon FreeRTOS Connectivity Kit
        - XMC4800 Relax EtherCAT Kit

        Please select a setup for one of these boards.
        "
        )
    endif()
endfunction()
