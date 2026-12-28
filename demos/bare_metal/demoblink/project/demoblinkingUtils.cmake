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
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "CLICKER_RA4M1")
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
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA6B1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra6b1" PARENT_SCOPE)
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
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_HMI_M487D2")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_hmi_m487d2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_IOT_M467")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_iot_m467" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_IOT_M487")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_iot_m487" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M029GGC")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m029ggc" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M030GTD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m030gtd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031GTD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031gtd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031SD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031sd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031SE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031se" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031TB")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031tb" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M031TC")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m031tc" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M032KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m032kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M032KI")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m032ki" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M032LD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m032ld" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M032SE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m032se" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M032TC")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m032tc" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M051L")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m051l" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M071MD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m071md" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M071R1E")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m071r1e" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M071VG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m071vg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M091YD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m091yd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M0A23EC")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m0a23ec" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M0A23OC")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m0a23oc" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M2351SF")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m2351sf" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M251KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m251kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M251SD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m251sd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M252KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m252kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M252SD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m252sd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M253LE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m253le" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M256SD")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m256sd" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M258KE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m258ke" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M258KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m258kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M263A")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m263a" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M263KI")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m263ki" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M463KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m463kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M467HJ")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m467hj" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M471KI")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m471ki" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_M483KG")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m483kg" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_NUC029L")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_nuc029l" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_NUC029SGE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_nuc029sge" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_NUC1262SE")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_nuc1262se" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_NUMAKER_NUC240V")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_nuc240v" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "NUMAKER_M2354")
        set(${vendor} "nuvoton" PARENT_SCOPE)
        set(${board} "numaker_m2354" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31C122KYN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31c122kyn" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31C144RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31c144rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31G112CL")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g112cl" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31G123ML")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g123ml" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31G213CL2N")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g213cl2n" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31G226ML2N")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g226ml2n" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31G314MMN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g314mmn" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31G324RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g324rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31G336RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g336rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31G346RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31g346rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A31L123RL2N")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31l123rl2n" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31L214MLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31l214mln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31L222FRN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31l222frn" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31M223CL2N")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31m223cl2n" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31S134RL")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31s134rl" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A31T216RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a31t216rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A33G526RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a33g526rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A33G527VQN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a33g527vqn" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A33G539VLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a33g539vln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A33M116RLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a33m116rln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A34G43AYLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a34g43ayln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A34L716VLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a34l716vln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A34M418VLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a34m418vln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "STARTERKIT_A34M418YLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a34m418yln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STARTERKIT_A34M420YLN")
        set(${vendor} "abov" PARENT_SCOPE)
        set(${board} "starterkit_a34m420yln" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_A403A")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_a403a" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_A423")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_a423" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F011")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f011" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F402")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f402" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F403")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f403" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F403A")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f403a" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F403E")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f403e" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F405")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f405" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F406")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f406" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F407")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f407" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F407E")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f407e" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F408")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f408" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F413")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f413" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F415")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f415" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F421")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f421" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F422")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f422" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F423")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f423" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F425")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f425" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F426")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f426" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F435")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f435" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F437")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f437" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F455")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f455" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F456")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f456" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F457")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f457" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_F490")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_f490" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_L021")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_l021" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_M412")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_m412" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_M416")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_m416" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_AT_START_WB415")
        set(${vendor} "arterytek" PARENT_SCOPE)
        set(${board} "at_start_wb415" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32E030R_MICROEVB")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32e030r_microevb" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32E103ZE_EVAL")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32e103ze_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32E103ZE_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32e103ze_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F003F6_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f003f6_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F030R8_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f030r8_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F030RC_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f030rc_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F035_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f035_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F051R8_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f051r8_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F072VB_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f072vb_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F091VC_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f091vc_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F103VB_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f103vb_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F103VC_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f103vc_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F103ZE_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f103ze_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F107VC_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f107vc_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F407_EVAL")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f407_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F407_TINY")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f407_tiny" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F407IG_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f407ig_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F407VG_MINI")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f407vg_mini" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F411V_TINY")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f411v_tiny" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32F427ZG_TINY")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32f427zg_tiny" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_APM32M3514_MOTOR_CONTROL_EVAL")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "apm32m3514_motor_control_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_BMP561_EVM")
        set(${vendor} "geehy" PARENT_SCOPE)
        set(${board} "bmp561_evm" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30105")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30105" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30106")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30106" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30107")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30107" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30501")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30501" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30502")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30502" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30503")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30503" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30504")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30504" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30505")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30505" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30506")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30506" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30507")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30507" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30508")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30508" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30509")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30509" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30510")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30510" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30511")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30511" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30512")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30512" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30515")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30515" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30518")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30518" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30519")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30519" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30520")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30520" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30521")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30521" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30525")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30525" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30601")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30601" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30615")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30615" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30616")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30616" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_30617")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_30617" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_31401")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_31401" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_31402")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_31402" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_ESK32_31404")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "esk32_31404" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_HT32L52241_STARTER_KIT")
        set(${vendor} "holtek" PARENT_SCOPE)
        set(${board} "ht32l52241_starter_kit" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EV_F334_LQ64")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "ev_f334_lq64" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EV_F448_LQ80")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "ev_f448_lq80" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EV_F460_LQ100")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "ev_f460_lq100" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EV_F472_LQ100")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "ev_f472_lq100" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EV_F4A0_LQ176")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "ev_f4a0_lq176" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVB_HC32F072")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "evb_hc32f072" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_SKYSTAR_HC32F4A0")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "skystar_hc32f4a0" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STK_HC32F030")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "stk_hc32f030" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STK_HC32F120")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "stk_hc32f120" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STK_HC32F472")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "stk_hc32f472" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STK_HC32L136")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "stk_hc32l136" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_STK_HC32M120")
        set(${vendor} "hdsc" PARENT_SCOPE)
        set(${board} "stk_hc32m120" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVALUATION_KIT_FOR_KW45")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "evaluation_kit_for_kw45" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA153")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa153" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA156")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa156" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA174")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa174" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA266")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa266" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA344")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa344" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA346")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa346" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA366")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa366" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FRDM_MCXA577")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "frdm_mcxa577" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K22")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k22" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K28")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k28" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K32_L2A")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k32_l2a" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K32_L2B")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k32_l2b" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K64_K63_K24")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k64_k63_k24" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K66_K65_K26")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k66_k65_k26" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_K82_K81_K80")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_k82_k81_k80" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE02")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke02" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE04")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke04" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE06")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke06" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE17Z")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke17z" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE17Z512")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke17z512" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KE1X")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_ke1x" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL02")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl02" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL03")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl03" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL14_KL15_KL24_KL25")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl14_kl15_kl24_kl25" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL16_KL26")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl16_kl26" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL17_KL27")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl17_kl27" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL28")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl28" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL3X_KL4X")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl3x_kl4x" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL43_KL33_KL27_KL17_KL13")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl43_kl33_kl27_kl17_kl13" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KL82")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kl82" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KV1X")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kv1x" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KV3X_FAMILY")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kv3x_family" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KW2X")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kw2x" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KW36")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kw36" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KW38")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kw38" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_KW41Z")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_kw41z" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_MCXC041")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_mcxc041" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_MCXC242")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_mcxc242" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_FREEDOM_FOR_MCXC444")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "freedom_for_mcxc444" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "CLICKER_4_FOR_MK64FN1M0VLL12")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "clicker_4_for_mk64fn1m0vll12" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPC845_BRK")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpc845_brk" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO1125")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso1125" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO1769")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso1769" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO18S37_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso18s37_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO4367_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso4367_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO43S67_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso43s67_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO54114")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso54114" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO54628_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso54628_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO55S16_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso55s16_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO55S28_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso55s28_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO55S36_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso55s36_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO55S69_DEVELOPMENT")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso55s69_development" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO802_FOR_THE_LPC802_FAMILY_OF_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso802_for_the_lpc802_family_of_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO804_FOR_THE_LPC804_FAMILY_OF_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso804_for_the_lpc804_family_of_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO812MAX_FOR_LPC81X_FAMILY_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso812max_for_lpc81x_family_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO824MAX_FOR_LPC82X_FAMILY_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso824max_for_lpc82x_family_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO845MAX_FOR_LPC84X_MCU_FAMILY")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso845max_for_lpc84x_mcu_family" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO860_MAX")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso860_max" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_DEVELOPMENT_FOR_LPC5460X_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_development_for_lpc5460x_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_DEVELOPMENT_FOR_LPC55S0X_FAMILY_OF_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_development_for_lpc55s0x_family_of_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_FOR_LPC11U37H")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_for_lpc11u37h" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_FOR_LPC11U68")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_for_lpc11u68" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_FOR_LPC1549")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_for_lpc1549" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_LPCXPRESSO_FOR_THE_LPC54100_FAMILY_OF_MCUS")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "lpcxpresso_for_the_lpc54100_family_of_mcus" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MBED_LPC1768")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "mbed_lpc1768" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_TOWER_SYSTEM_MODULE_FOR_KINETIS_K60")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "tower_system_module_for_kinetis_k60" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_TOWER_SYSTEM_MODULE_FOR_KINETIS_KE18")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "tower_system_module_for_kinetis_ke18" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_TOWER_SYSTEM_MODULE_FOR_KINETIS_KM35")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "tower_system_module_for_kinetis_km35" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_TOWER_SYSTEM_MODULE_FOR_KINETIS_KV46")
        set(${vendor} "nxp" PARENT_SCOPE)
        set(${board} "tower_system_module_for_kinetis_kv46" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32103B")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32103b_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32103B")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32103b_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32103c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32103c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32103E")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32103e_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32105C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32105c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32105R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32105r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32107C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32107c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32130C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32130c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32130F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32130f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32130G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32130g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32130K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32130k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32150C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32150c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32150G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32150g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32207C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32207c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32207I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32207i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32303C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32303c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32303C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32303c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32303E")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32303e_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32305R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32305r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32307C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32307c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32330C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32330c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32330F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32330f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32330G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32330g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32350C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32350c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32350G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32350g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32350R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32350r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32403Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32403z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32407R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32407r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32407V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32407v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32450V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32450v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32450Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32450z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a103c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A103R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a103r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32A103V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a103v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32A490I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a490i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A490Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a490z_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A503C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a503c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A503R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a503r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32A503V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a503v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A508V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a508v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32A508Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a508z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A513C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a513c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32A513R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a513r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32A513V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32a513v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32C103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c103c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32C103V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c103v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32C113C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c113c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32C113V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c113v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32C231C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c231c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32C231F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c231f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32C231G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c231g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32C231K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32c231k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e103c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E103R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e103r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E103T")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e103t_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E103V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e103v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E113C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e113c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E113R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e113r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E113T")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e113t_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E113V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e113v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E230C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E230C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E230F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E230G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E230K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E230V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e230v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E231K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e231k_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E235C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e235c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E235F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e235f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E235G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e235g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E235K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e235k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E235V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e235v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E502C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e502c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E502K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e502k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E502R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e502r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E502V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e502v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E503C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e503c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E503R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e503r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E503V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e503v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E503Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e503z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E507R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e507r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E507V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e507v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E507Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e507z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E517R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e517r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E517V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e517v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32E517Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e517z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32E518C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32e518c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32EPRTV")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32eprtv_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F150R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f150r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F205R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f205r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F303B")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f303b_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F303B")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f303b_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F303R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f303r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F310C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f310c_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F310F")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f310f_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F310G")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f310g_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F310K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f310k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F330K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f330k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F427R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f427r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F427V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f427v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F450I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f450i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F470I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f470i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F470V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f470v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F470Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f470z_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F503C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f503c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F503K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f503k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F503R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f503r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F503V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f503v_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F527I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f527i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F527R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f527r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F527V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f527v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F527Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f527z_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32F5HCP")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f5hcp_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32F5HCR")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32f5hcr_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32G553C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32g553c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32G553M")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32g553m_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32G553Q")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32g553q_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32G553R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32g553r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32G553V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32g553v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32H757J")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h757j_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32H757V")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h757v_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32H757Z")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h757z_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32H759I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h759i_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32H759I")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h759i_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32H75EY")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32h75ey_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32L233C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l233c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32L233K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l233k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32L233R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l233r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32L235E")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l235e_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32L235O")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l235o_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32L235Q")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l235q_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32L235R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32l235r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32M531C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32m531c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32M531R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32m531r_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32VF103")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vf103_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32VF103C")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vf103c_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32VF103R")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vf103r_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32VF103T")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vf103t_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32VW553H")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vw553h_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32VW553H")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vw553h_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32VW553K")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32vw553k_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EVAL_GIGADEVICE_GD32W515P")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32w515p_eval" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_START_GIGADEVICE_GD32W515T")
        set(${vendor} "gigadevice" PARENT_SCOPE)
        set(${board} "gd32w515t_start" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_BG22_BLUETOOTH_SOC_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "bg22_bluetooth_soc_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_BG27_RB4110B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "bg27_rb4110b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_BG27_RB4111B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "bg27_rb4111b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_BG29_RB4420A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "bg29_rb4420a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_BGM220_BLUETOOTH_MODULE_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "bgm220_bluetooth_module_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32_PG1_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32_pg1_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32G_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32g_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32GG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32gg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32GG11_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32gg11_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32HG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32hg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32LG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32lg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG12_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg12_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG22_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg22_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG23_PRO")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg23_pro" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG26_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg26_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG26_PRO")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg26_pro" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32PG28_PRO")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32pg28_pro" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32TG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32tg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32TG11_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32tg11_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32WG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32wg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFM32ZG_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efm32zg_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32BG_BLUETOOTH_MODULE_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32bg_bluetooth_module_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32BG_BLUETOOTH_SOC_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32bg_bluetooth_soc_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32FG_490_MHZ_2.4_GHZ_AND_SUB-GHZ_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32fg_490_mhz_2_4_ghz_and_sub_ghz_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32FG23_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32fg23_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32MG12_DUAL_BAND_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32mg12_dual_band_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG22_WIRELESS_GECKO_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg22_wireless_gecko_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG22E_ENERGY_HARVESTING_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg22e_energy_harvesting_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG22E_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg22e_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG24_CHANNEL_SOUNDING_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg24_channel_sounding_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG24_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg24_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG24_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg24_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG26_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg26_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG26_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg26_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG27_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg27_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EFR32XG28_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "efr32xg28_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_EXPLORER_FOR_AMAZON_SIDEWALK")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "explorer_for_amazon_sidewalk" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_FG25_RB4270B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "fg25_rb4270b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_FGM230_RB4328A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "fgm230_rb4328a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_MGM220_ZIGBEE_MODULE_WIRELESS_STARTER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "mgm220_zigbee_module_wireless_starter" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_MGM260P_RB4350A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "mgm260p_rb4350a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_MGM260P_RB4351A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "mgm260p_rb4351a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4104A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4104a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4151A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4151a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4159A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4159a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4161A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4161a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4170A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4170a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4180A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4180a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4180B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4180b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4182A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4182a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4202A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4202a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4206A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4206a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4250B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4250b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4255A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4255a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4300B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4300b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4308D_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4308d_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4310A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4310a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4311A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4311a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SLWRB4321A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "slwrb4321a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SIXG301_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "sixg301_explorer" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SIXG301_RB4407A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "sixg301_rb4407a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_SPARKFUN_THING_PLUS_MATTER_MGM240P")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "sparkfun_thing_plus_matter_mgm240p" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_THUNDERBOARD_EFM32GG12")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "thunderboard_efm32gg12" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_THUNDERBOARD_EFR32BG22")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "thunderboard_efr32bg22" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_THUNDERBOARD_SENSE_2")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "thunderboard_sense_2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_ZGM230_DEV")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "zgm230_dev" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG21_RB4195B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg21_rb4195b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG21_RB4196B_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg21_rb4196b_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG22_RB4415A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg22_rb4415a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG23_RB4210A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg23_rb4210a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG24_RB4186C_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg24_rb4186c_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG24_RB4187C_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg24_rb4187c_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG24_RB4188A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg24_rb4188a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG24_RB4198A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg24_rb4198a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG26_RB4118A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg26_rb4118a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG26_RB4120A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg26_rb4120a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG26_RB4121A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg26_rb4121a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG27_RB4194A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg27_rb4194a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG28_RB4401C_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg28_rb4401c_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG29_RB4412A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg29_rb4412a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XG29_RB4413A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xg29_rb4413a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XGM240_RB4316A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xgm240_rb4316a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XGM240_RB4317A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xgm240_rb4317a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XGM240_RB4318A_RADIO_BOARD")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xgm240_rb4318a_radio_board" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "KIT_XGM260P_EXPLORER")
        set(${vendor} "silabs" PARENT_SCOPE)
        set(${board} "xgm260p_explorer" PARENT_SCOPE)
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
        - EK-RA6B1 Pro Development Kit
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
        - NuMaker HMI M487D2
        - NuMaker IoT M467
        - NuMaker IoT M487
        - NuMaker M029GGC
        - NuMaker M030GTD
        - NuMaker M031GTD
        - NuMaker M031KG
        - NuMaker M031SD
        - NuMaker M031SE
        - NuMaker M031TB
        - NuMaker M031TC
        - NuMaker M032KG
        - NuMaker M032KI
        - NuMaker M032LD
        - NuMaker M032SE
        - NuMaker M032TC
        - NuMaker M051L
        - NuMaker M071MD
        - NuMaker M071R1E
        - NuMaker M071VG
        - NuMaker M091YD
        - NuMaker M0A23EC
        - NuMaker M0A23OC
        - NuMaker M2351SF
        - NuMaker M2354
        - NuMaker M251KG
        - NuMaker M251SD
        - NuMaker M252KG
        - NuMaker M252SD
        - NuMaker M253LE
        - NuMaker M256SD
        - NuMaker M258KE
        - NuMaker M258KG
        - NuMaker M263A
        - NuMaker M263KI
        - NuMaker M463KG
        - NuMaker M467HJ
        - NuMaker M471KI
        - NuMaker M483KG
        - NuMaker NUC029L
        - NuMaker NUC029SGE
        - NuMaker NUC1262SE
        - NuMaker NUC240V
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
        - AT-START-A403A
        - AT-START-A423
        - AT-START-F011
        - AT-START-F402
        - AT-START-F403
        - AT-START-F403A
        - AT-START-F403E
        - AT-START-F405
        - AT-START-F406
        - AT-START-F407
        - AT-START-F407E
        - AT-START-F408
        - AT-START-F413
        - AT-START-F415
        - AT-START-F421
        - AT-START-F422
        - AT-START-F423
        - AT-START-F425
        - AT-START-F426
        - AT-START-F435
        - AT-START-F437
        - AT-START-F455
        - AT-START-F456
        - AT-START-F457
        - AT-START-F490
        - AT-START-L021
        - AT-START-M412
        - AT-START-M416
        - AT-START-WB415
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
        - HT32F12366 Starter Kit
        - HT32F12345 Starter Kit
        - HT32F12364 Starter Kit
        - HT32F52352 Starter Kit
        - HT32F52341 Starter Kit
        - HT32F52241 Starter Kit
        - HT32F52230 Starter Kit
        - HT32F52253 Starter Kit
        - HT32F50230 Starter Kit
        - HT32F50241 Starter Kit
        - HT32F0008 Starter Kit
        - HT32F52354 Starter Kit
        - HT32F52367 Starter Kit
        - HT32F57352 Starter Kit
        - HT32F57341 Starter Kit
        - HT32F50343 Starter Kit
        - HT32F54241 Starter Kit
        - HT32F54253 Starter Kit
        - HT32F50030 Starter Kit
        - HT32F53241 Starter Kit
        - HT32F50452 Starter Kit
        - HT32F67233 Starter Kit
        - HT32F61355 Starter Kit
        - HT32F61356 Starter Kit
        - HT32F61357 Starter Kit
        - HT32F49395 Starter Kit
        - HT32F49163 Starter Kit
        - HT32F49041 Starter Kit
        - HT32L52241 Starter Kit
        - EV-F334-LQ64
        - EV-F448-LQ80
        - EV-F460-LQ100
        - EV-F472-LQ100
        - EV-F4A0-LQ176
        - EVB-HC32F072
        - SkyStar HC32F4A0
        - STK-HC32F030
        - STK-HC32F120
        - STK-HC32F472
        - STK-HC32L136
        - STK-HC32M120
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
        - GigaDevice GD32103B Eval Board
        - GigaDevice GD32103B Start Board
        - GigaDevice GD32103C Eval Board
        - GigaDevice GD32103C Start Board
        - GigaDevice GD32103E Eval Board
        - GigaDevice GD32105C Eval Board
        - GigaDevice GD32105R Start Board
        - GigaDevice GD32107C Eval Board
        - GigaDevice GD32130C Start Board
        - GigaDevice GD32130F Start Board
        - GigaDevice GD32130G Start Board
        - GigaDevice GD32130K Start Board
        - GigaDevice GD32150C Start Board
        - GigaDevice GD32150G Start Board
        - GigaDevice GD32207C Eval Board
        - GigaDevice GD32207I Eval Board
        - GigaDevice GD32303C Eval Board
        - GigaDevice GD32303C Start Board
        - GigaDevice GD32303E Eval Board
        - GigaDevice GD32305R Start Board
        - GigaDevice GD32307C Eval Board
        - GigaDevice GD32330C Start Board
        - GigaDevice GD32330F Start Board
        - GigaDevice GD32330G Start Board
        - GigaDevice GD32350C Start Board
        - GigaDevice GD32350G Start Board
        - GigaDevice GD32350R Eval Board
        - GigaDevice GD32403Z Eval Board
        - GigaDevice GD32407R Start Board
        - GigaDevice GD32407V Start Board
        - GigaDevice GD32450V Start Board
        - GigaDevice GD32450Z Eval Board
        - GigaDevice GD32A103C Start Board
        - GigaDevice GD32A103R Start Board
        - GigaDevice GD32A103V Eval Board
        - GigaDevice GD32A490I Eval Board
        - GigaDevice GD32A490Z Start Board
        - GigaDevice GD32A503C Start Board
        - GigaDevice GD32A503R Start Board
        - GigaDevice GD32A503V Eval Board
        - GigaDevice GD32A508V Start Board
        - GigaDevice GD32A508Z Eval Board
        - GigaDevice GD32A513C Start Board
        - GigaDevice GD32A513R Start Board
        - GigaDevice GD32A513V Eval Board
        - GigaDevice GD32C103C Start Board
        - GigaDevice GD32C103V Eval Board
        - GigaDevice GD32C113C Start Board
        - GigaDevice GD32C113V Eval Board
        - GigaDevice GD32C231C Eval Board
        - GigaDevice GD32C231F Start Board
        - GigaDevice GD32C231G Start Board
        - GigaDevice GD32C231K Start Board
        - GigaDevice GD32E103C Start Board
        - GigaDevice GD32E103R Start Board
        - GigaDevice GD32E103T Start Board
        - GigaDevice GD32E103V Eval Board
        - GigaDevice GD32E113C Start Board
        - GigaDevice GD32E113R Start Board
        - GigaDevice GD32E113T Start Board
        - GigaDevice GD32E113V Eval Board
        - GigaDevice GD32E230C Eval Board
        - GigaDevice GD32E230C Start Board
        - GigaDevice GD32E230F Start Board
        - GigaDevice GD32E230G Start Board
        - GigaDevice GD32E230K Start Board
        - GigaDevice GD32E230V Start Board
        - GigaDevice GD32E231K Eval Board
        - GigaDevice GD32E235C Eval Board
        - GigaDevice GD32E235F Start Board
        - GigaDevice GD32E235G Start Board
        - GigaDevice GD32E235K Start Board
        - GigaDevice GD32E235V Start Board
        - GigaDevice GD32E502C Start Board
        - GigaDevice GD32E502K Start Board
        - GigaDevice GD32E502R Start Board
        - GigaDevice GD32E502V Eval Board
        - GigaDevice GD32E503C Start Board
        - GigaDevice GD32E503R Start Board
        - GigaDevice GD32E503V Eval Board
        - GigaDevice GD32E503Z Eval Board
        - GigaDevice GD32E507R Start Board
        - GigaDevice GD32E507V Start Board
        - GigaDevice GD32E507Z Eval Board
        - GigaDevice GD32E517R Start Board
        - GigaDevice GD32E517V Start Board
        - GigaDevice GD32E517Z Eval Board
        - GigaDevice GD32E518C Start Board
        - GigaDevice GD32EPRTV Start Board
        - GigaDevice GD32F150R Eval Board
        - GigaDevice GD32F205R Start Board
        - GigaDevice GD32F303B Eval Board
        - GigaDevice GD32F303B Start Board
        - GigaDevice GD32F303R Start Board
        - GigaDevice GD32F310C Eval Board
        - GigaDevice GD32F310F Start Board
        - GigaDevice GD32F310G Start Board
        - GigaDevice GD32F310K Start Board
        - GigaDevice GD32F330K Start Board
        - GigaDevice GD32F427R Start Board
        - GigaDevice GD32F427V Start Board
        - GigaDevice GD32F450I Eval Board
        - GigaDevice GD32F470I Eval Board
        - GigaDevice GD32F470V Start Board
        - GigaDevice GD32F470Z Eval Board
        - GigaDevice GD32F503C Start Board
        - GigaDevice GD32F503K Start Board
        - GigaDevice GD32F503R Start Board
        - GigaDevice GD32F503V Eval Board
        - GigaDevice GD32F527I Eval Board
        - GigaDevice GD32F527R Start Board
        - GigaDevice GD32F527V Start Board
        - GigaDevice GD32F527Z Start Board
        - GigaDevice GD32F5HCP Start Board
        - GigaDevice GD32F5HCR Eval Board
        - GigaDevice GD32G553C Start Board
        - GigaDevice GD32G553M Start Board
        - GigaDevice GD32G553Q Eval Board
        - GigaDevice GD32G553R Eval Board
        - GigaDevice GD32G553V Start Board
        - GigaDevice GD32H757J Start Board
        - GigaDevice GD32H757V Start Board
        - GigaDevice GD32H757Z Start Board
        - GigaDevice GD32H759I Eval Board
        - GigaDevice GD32H759I Start Board
        - GigaDevice GD32H75EY Eval Board
        - GigaDevice GD32L233C Start Board
        - GigaDevice GD32L233K Start Board
        - GigaDevice GD32L233R Eval Board
        - GigaDevice GD32L235E Start Board
        - GigaDevice GD32L235O Start Board
        - GigaDevice GD32L235Q Start Board
        - GigaDevice GD32L235R Eval Board
        - GigaDevice GD32M531C Start Board
        - GigaDevice GD32M531R Eval Board
        - GigaDevice GD32VF103 Eval Board
        - GigaDevice GD32VF103C Start Board
        - GigaDevice GD32VF103R Start Board
        - GigaDevice GD32VF103T Start Board
        - GigaDevice GD32VW553H Eval Board
        - GigaDevice GD32VW553H Start Board
        - GigaDevice GD32VW553K Start Board
        - GigaDevice GD32W515P Eval Board
        - GigaDevice GD32W515T Start Board
        - BG22 Bluetooth SoC Explorer Kit
        - BG27-RB4110B Radio Board
        - BG27-RB4111B Radio Board
        - BG29-RB4420A Radio Board
        - BGM220 Bluetooth Module Explorer Kit
        - EFM32 PG1 Starter Kit
        - EFM32G Starter Kit
        - EFM32GG Starter Kit
        - EFM32GG11 Starter Kit
        - EFM32HG Starter Kit
        - EFM32LG Starter Kit
        - EFM32PG12 Starter Kit
        - EFM32PG22 Dev Kit
        - EFM32PG23 Pro Kit
        - EFM32PG26 Explorer Kit
        - EFM32PG26 Pro Kit
        - EFM32PG28 Pro Kit
        - EFM32TG Starter Kit
        - EFM32TG11 Starter Kit
        - EFM32WG Starter Kit
        - EFM32ZG Starter Kit
        - EFR32BG Bluetooth Module Starter Kit
        - EFR32BG Bluetooth SoC Starter Kit
        - EFR32FG 490 MHz 2.4 GHz and Sub-GHz Starter Kit
        - EFR32FG23 Dev Kit
        - EFR32MG12 Dual Band Starter Kit
        - EFR32xG22 Wireless Gecko Starter Kit
        - EFR32xG22E Energy Harvesting Explorer Kit
        - EFR32xG22E Explorer Kit
        - EFR32xG24 Channel Sounding Dev Kit
        - EFR32xG24 Dev Kit
        - EFR32xG24 Explorer Kit
        - EFR32xG26 Dev Kit
        - EFR32xG26 Explorer Kit
        - EFR32xG27 Dev Kit
        - EFR32xG28 Explorer Kit
        - Explorer Kit for Amazon Sidewalk
        - FG25-RB4270B Radio Board
        - FGM230-RB4328A Radio Board
        - MGM220 Zigbee Module Wireless Starter Kit
        - MGM260P-RB4350A Radio Board
        - MGM260P-RB4351A Radio Board
        - SLWRB4104A Radio Board
        - SLWRB4151A Radio Board
        - SLWRB4159A Radio Board
        - SLWRB4161A Radio Board
        - SLWRB4170A Radio Board
        - SLWRB4180A Radio Board
        - SLWRB4180B Radio Board
        - SLWRB4182A Radio Board
        - SLWRB4202A Radio Board
        - SLWRB4206A Radio Board
        - SLWRB4250B Radio Board
        - SLWRB4255A Radio Board
        - SLWRB4300B Radio Board
        - SLWRB4308D Radio Board
        - SLWRB4310A Radio Board
        - SLWRB4311A Radio Board
        - SLWRB4321A Radio Board
        - SixG301 Explorer Kit
        - SixG301-RB4407A Radio Board
        - SparkFun Thing Plus Matter MGM240P
        - Thunderboard EFM32GG12
        - Thunderboard EFR32BG22
        - Thunderboard Sense 2
        - ZGM230 Dev Kit
        - xG21-RB4195B Radio Board
        - xG21-RB4196B Radio Board
        - xG22-RB4415A Radio Board
        - xG23-RB4210A Radio Board
        - xG24-RB4186C Radio Board
        - xG24-RB4187C Radio Board
        - xG24-RB4188A Radio Board
        - xG24-RB4198A Radio Board
        - xG26-RB4118A Radio Board
        - xG26-RB4120A Radio Board
        - xG26-RB4121A Radio Board
        - xG27-RB4194A Radio Board
        - xG28-RB4401C Radio Board
        - xG29-RB4412A Radio Board
        - xG29-RB4413A Radio Board
        - xGM240-RB4316A Radio Board
        - xGM240-RB4317A Radio Board
        - xGM240-RB4318A Radio Board
        - xGM260P Explorer Kit

        Please select a setup for one of these boards.
        "
        )
    endif()
endfunction()
