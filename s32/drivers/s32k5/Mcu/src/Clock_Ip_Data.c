/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Data.c
*   @version    1.0.0
*
*   @brief   CLOCK driver implementations.
*   @details CLOCK driver implementations.
*
*   @addtogroup CLOCK_DRIVER Clock Ip Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/


#include "Clock_Ip_Private.h"


#if (defined(CLOCK_IP_ENABLE_USER_MODE_SUPPORT))
  #if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)
    #define USER_MODE_REG_PROT_ENABLED      (STD_ON)
    #include "RegLockMacros.h"
  #endif
#endif /* CLOCK_IP_ENABLE_USER_MODE_SUPPORT */

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP_DATA_VENDOR_ID_C                      43
#define CLOCK_IP_DATA_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_DATA_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_DATA_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_DATA_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_DATA_SW_MINOR_VERSION_C               0
#define CLOCK_IP_DATA_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Data.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_DATA_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Data.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Data.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_DATA_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_DATA_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_DATA_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Data.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Data.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_DATA_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_DATA_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_DATA_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Data.c and Clock_Ip_Private.h are different"
#endif

#if (defined(CLOCK_IP_ENABLE_USER_MODE_SUPPORT))
  #if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)
    #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if Clock_Ip_Data.c file and RegLockMacros.h file are of the same Autosar version */
    #if ((CLOCK_IP_DATA_AR_RELEASE_MAJOR_VERSION_C    != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
        (CLOCK_IP_DATA_AR_RELEASE_MINOR_VERSION_C    != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Clock_Ip_Data.c and RegLockMacros.h are different"
    #endif
    #endif
  #endif
#endif /* CLOCK_IP_ENABLE_USER_MODE_SUPPORT */

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/


#define CLOCK_IP_NO_CALLBACK                   0U
#define CLOCK_IP_MUX_DIV                       1U
#define CLOCK_IP_FXOSC                         1U
#define CLOCK_IP_GATE                          1U
#define CLOCK_IP_PLL_DFS_OUT                   1U
#define CLOCK_IP_PLL_MOD                       1U
#define CLOCK_IP_IRCOSC                        1U
#define CLOCK_IP_MUX_CMU                       2U
#define CLOCK_IP_DIV                           2U
#define CLOCK_IP_SXOSC                         2U
#define CLOCK_IP_MUX_PCFS                      3U
#define CLOCK_IP_PLL_DIV_OUT                   3U
#define CLOCK_IP_MUX_RTC                       4U

#define CLOCK_IP_0_INSTANCE                    0U
#define CLOCK_IP_1_INSTANCE                    1U
#define CLOCK_IP_2_INSTANCE                    2U
#define CLOCK_IP_3_INSTANCE                    3U
#define CLOCK_IP_5_INSTANCE                    5U
#define CLOCK_IP_6_INSTANCE                    6U
#define CLOCK_IP_7_INSTANCE                    7U


#define CLOCK_IP_SEL0_INDEX                    0U
#define CLOCK_IP_SEL1_INDEX                    1U
#define CLOCK_IP_SEL2_INDEX                    2U
#define CLOCK_IP_SEL3_INDEX                    3U
#define CLOCK_IP_SEL4_INDEX                    4U
#define CLOCK_IP_SEL5_INDEX                    5U
#define CLOCK_IP_SEL6_INDEX                    6U
#define CLOCK_IP_SEL7_INDEX                    7U
#define CLOCK_IP_SEL8_INDEX                    8U
#define CLOCK_IP_SEL9_INDEX                    9U
#define CLOCK_IP_SEL10_INDEX                   10U
#define CLOCK_IP_SEL11_INDEX                   11U
#define CLOCK_IP_SEL12_INDEX                   12U
#define CLOCK_IP_SEL13_INDEX                   13U
#define CLOCK_IP_SEL14_INDEX                   14U


#define CLOCK_IP_DIV0_INDEX                    0U
#define CLOCK_IP_DIV1_INDEX                    1U
#define CLOCK_IP_DIV2_INDEX                    2U
#define CLOCK_IP_DIV3_INDEX                    3U


#define CLOCK_IP_000_DIV_IDS_BITS              0U
#define CLOCK_IP_001_DIV_IDS_BITS              1U


/**
* @brief            Gate index macros for each clock
*/
#define CLOCK_IP_ACP_DMA3_H_CLK_GATE_INDEX                0U
#define CLOCK_IP_ACP_DMA3_IPG_CLK_GATE_INDEX              1U
#define CLOCK_IP_ADC0_IPG_CLK_GATE_INDEX                  2U
#define CLOCK_IP_ADC1_IPG_CLK_GATE_INDEX                  3U
#define CLOCK_IP_AES_ACCEL_IPG_CLK_GATE_INDEX             4U
#define CLOCK_IP_BCTU_1_IPG_CLK_GATE_INDEX                5U
#define CLOCK_IP_BCTU_IPG_CLK_GATE_INDEX                  6U
#define CLOCK_IP_BCTU_IPS_CLK_GATE_INDEX                  7U
#define CLOCK_IP_CAN_HUB_IPG_CLK_GATE_INDEX               8U
#define CLOCK_IP_CANEXCEL_0_IPG_CLK_GATE_INDEX            9U
#define CLOCK_IP_CANEXCEL_1_IPG_CLK_GATE_INDEX            10U
#define CLOCK_IP_CLKBIST_IPG_CLK_GATE_INDEX               11U
#define CLOCK_IP_CPE_CRC_1_IPG_CLK_GATE_INDEX             12U
#define CLOCK_IP_CPE_EIM_IPG_CLK_GATE_INDEX               13U
#define CLOCK_IP_CPE_LLC_0_FSC_IPG_CLK_GATE_INDEX         14U
#define CLOCK_IP_CPE_LLC_1_FSC_IPG_CLK_GATE_INDEX         15U
#define CLOCK_IP_CPE_MRU_0_IPG_CLK_GATE_INDEX             16U
#define CLOCK_IP_CPE_MRU_1_IPG_CLK_GATE_INDEX             17U
#define CLOCK_IP_CPE_MRU_3_IPG_CLK_GATE_INDEX             18U
#define CLOCK_IP_CPE_OMU_0_IPG_CLK_GATE_INDEX             19U
#define CLOCK_IP_CPE_PIT_0_IPG_CLK_GATE_INDEX             20U
#define CLOCK_IP_CPE_PIT_1_IPG_CLK_GATE_INDEX             21U
#define CLOCK_IP_CPE_SEMA42_IPG_CLK_GATE_INDEX            22U
#define CLOCK_IP_CPE_STM_0_IPG_CLK_GATE_INDEX             23U
#define CLOCK_IP_CPE_STM_1_IPG_CLK_GATE_INDEX             24U
#define CLOCK_IP_CPE_SWT_0_IPG_CLK_GATE_INDEX             25U
#define CLOCK_IP_CPE_SWT_1_IPG_CLK_GATE_INDEX             26U
#define CLOCK_IP_CRC0_IPG_CLK_GATE_INDEX                  27U
#define CLOCK_IP_CRC1_IPG_CLK_GATE_INDEX                  28U
#define CLOCK_IP_CSTCU_IPG_CLK_GATE_INDEX                 29U
#define CLOCK_IP_DIG_PHY0_CLK_GATE_INDEX                  30U
#define CLOCK_IP_DIG_PHY1_CLK_GATE_INDEX                  31U
#define CLOCK_IP_DIG_PHY2_CLK_GATE_INDEX                  32U
#define CLOCK_IP_DIG_PHY3_CLK_GATE_INDEX                  33U
#define CLOCK_IP_DMA_CH_MUX0_IPG_CLK_GATE_INDEX           34U
#define CLOCK_IP_DMA_CH_MUX1_IPG_CLK_GATE_INDEX           35U
#define CLOCK_IP_DMA4_AXI_CLK_GATE_INDEX                  36U
#define CLOCK_IP_DMA4_IPG_S_CLK_GATE_INDEX                37U
#define CLOCK_IP_DMA_CRC_IPG_CLK_GATE_INDEX               38U
#define CLOCK_IP_DSP_0_IPG_CLK_GATE_INDEX                 39U
#define CLOCK_IP_DSP_1_IPG_CLK_GATE_INDEX                 40U
#define CLOCK_IP_DSP_2_IPG_CLK_GATE_INDEX                 41U
#define CLOCK_IP_DSP_3_IPG_CLK_GATE_INDEX                 42U
#define CLOCK_IP_DSPI0_IPG_CLK_GATE_INDEX                 43U
#define CLOCK_IP_DSPI1_IPG_CLK_GATE_INDEX                 44U
#define CLOCK_IP_EDMA5_TCD0_1_IPG_CLK_GATE_INDEX          45U
#define CLOCK_IP_EDMA5_TCD2_3_IPG_CLK_GATE_INDEX          46U
#define CLOCK_IP_EDMA5_TCD4_5_IPG_CLK_GATE_INDEX          47U
#define CLOCK_IP_EDMA5_TCD6_7_IPG_CLK_GATE_INDEX          48U
#define CLOCK_IP_EDMA5_TCD8_9_IPG_CLK_GATE_INDEX          49U
#define CLOCK_IP_EDMA5_TCD10_11_IPG_CLK_GATE_INDEX        50U
#define CLOCK_IP_EDMA5_TCD12_13_IPG_CLK_GATE_INDEX        51U
#define CLOCK_IP_EDMA5_TCD14_15_IPG_CLK_GATE_INDEX        52U
#define CLOCK_IP_EDMA5_TCD16_17_IPG_CLK_GATE_INDEX        53U
#define CLOCK_IP_EDMA5_TCD18_19_IPG_CLK_GATE_INDEX        54U
#define CLOCK_IP_EDMA5_TCD20_21_IPG_CLK_GATE_INDEX        55U
#define CLOCK_IP_EDMA5_TCD22_23_IPG_CLK_GATE_INDEX        56U
#define CLOCK_IP_EDMA5_TCD24_25_IPG_CLK_GATE_INDEX        57U
#define CLOCK_IP_EDMA5_TCD26_27_IPG_CLK_GATE_INDEX        58U
#define CLOCK_IP_EDMA5_TCD28_29_IPG_CLK_GATE_INDEX        59U
#define CLOCK_IP_EDMA5_TCD30_31_IPG_CLK_GATE_INDEX        60U
#define CLOCK_IP_EDMA_TCD_CLK_GATE_INDEX                  61U
#define CLOCK_IP_EIM0_IPG_CLK_GATE_INDEX                  62U
#define CLOCK_IP_EIM1_IPG_CLK_GATE_INDEX                  63U
#define CLOCK_IP_EIM2_IPG_CLK_GATE_INDEX                  64U
#define CLOCK_IP_EIM3_IPG_CLK_GATE_INDEX                  65U
#define CLOCK_IP_EMIOS0_IPG_CLK_GATE_INDEX                66U
#define CLOCK_IP_EMIOS1_IPG_CLK_GATE_INDEX                67U
#define CLOCK_IP_EMIOS2_IPG_CLK_GATE_INDEX                68U
#define CLOCK_IP_ENET_PHY_WRAPPER_IPG_CLK_GATE_INDEX      69U
#define CLOCK_IP_ERM0_IPG_CLK_GATE_INDEX                  70U
#define CLOCK_IP_ERM1_IPG_CLK_GATE_INDEX                  71U
#define CLOCK_IP_ERM2_IPG_CLK_GATE_INDEX                  72U
#define CLOCK_IP_ERM3_IPG_CLK_GATE_INDEX                  73U
#define CLOCK_IP_FLEXCAN0_IPG_CLK_GATE_INDEX              74U
#define CLOCK_IP_FLEXCAN0_PE_NOGATE_CLK_GATE_INDEX        75U
#define CLOCK_IP_FLEXCAN0_TS_CLK_GATE_INDEX               76U
#define CLOCK_IP_FLEXCAN1_IPG_CLK_GATE_INDEX              77U
#define CLOCK_IP_FLEXCAN1_PE_NOGATE_CLK_GATE_INDEX        78U
#define CLOCK_IP_FLEXCAN1_TS_CLK_GATE_INDEX               79U
#define CLOCK_IP_FLEXCAN2_IPG_CLK_GATE_INDEX              80U
#define CLOCK_IP_FLEXCAN2_PE_NOGATE_CLK_GATE_INDEX        81U
#define CLOCK_IP_FLEXCAN2_TS_CLK_GATE_INDEX               82U
#define CLOCK_IP_FLEXCAN3_IPG_CLK_GATE_INDEX              83U
#define CLOCK_IP_FLEXCAN3_PE_NOGATE_CLK_GATE_INDEX        84U
#define CLOCK_IP_FLEXCAN3_TS_CLK_GATE_INDEX               85U
#define CLOCK_IP_FLEXCAN4_IPG_CLK_GATE_INDEX              86U
#define CLOCK_IP_FLEXCAN4_PE_NOGATE_CLK_GATE_INDEX        87U
#define CLOCK_IP_FLEXCAN4_TS_CLK_GATE_INDEX               88U
#define CLOCK_IP_FLEXCAN5_IPG_CLK_GATE_INDEX              89U
#define CLOCK_IP_FLEXCAN5_PE_NOGATE_CLK_GATE_INDEX        90U
#define CLOCK_IP_FLEXCAN5_TS_CLK_GATE_INDEX               91U
#define CLOCK_IP_FLEXCAN6_IPG_CLK_GATE_INDEX              92U
#define CLOCK_IP_FLEXCAN6_PE_NOGATE_CLK_GATE_INDEX        93U
#define CLOCK_IP_FLEXCAN6_TS_CLK_GATE_INDEX               94U
#define CLOCK_IP_FLEXCAN7_IPG_CLK_GATE_INDEX              95U
#define CLOCK_IP_FLEXCAN7_PE_NOGATE_CLK_GATE_INDEX        96U
#define CLOCK_IP_FLEXCAN7_TS_CLK_GATE_INDEX               97U
#define CLOCK_IP_FLEXCAN8_IPG_CLK_GATE_INDEX              98U
#define CLOCK_IP_FLEXCAN8_PE_NOGATE_CLK_GATE_INDEX        99U
#define CLOCK_IP_FLEXCAN8_TS_CLK_GATE_INDEX               100U
#define CLOCK_IP_FLEXCAN9_IPG_CLK_GATE_INDEX              101U
#define CLOCK_IP_FLEXCAN9_PE_NOGATE_CLK_GATE_INDEX        102U
#define CLOCK_IP_FLEXCAN9_TS_CLK_GATE_INDEX               103U
#define CLOCK_IP_FLEXCAN10_IPG_CLK_GATE_INDEX             104U
#define CLOCK_IP_FLEXCAN10_PE_NOGATE_CLK_GATE_INDEX       105U
#define CLOCK_IP_FLEXCAN10_TS_CLK_GATE_INDEX              106U
#define CLOCK_IP_FLEXCAN11_IPG_CLK_GATE_INDEX             107U
#define CLOCK_IP_FLEXCAN11_PE_NOGATE_CLK_GATE_INDEX       108U
#define CLOCK_IP_FLEXCAN11_TS_CLK_GATE_INDEX              109U
#define CLOCK_IP_FLEXCAN12_IPG_CLK_GATE_INDEX             110U
#define CLOCK_IP_FLEXCAN12_PE_NOGATE_CLK_GATE_INDEX       111U
#define CLOCK_IP_FLEXCAN12_TS_CLK_GATE_INDEX              112U
#define CLOCK_IP_FLEXCAN13_IPG_CLK_GATE_INDEX             113U
#define CLOCK_IP_FLEXCAN13_PE_NOGATE_CLK_GATE_INDEX       114U
#define CLOCK_IP_FLEXCAN13_TS_CLK_GATE_INDEX              115U
#define CLOCK_IP_FLEXCAN14_IPG_CLK_GATE_INDEX             116U
#define CLOCK_IP_FLEXCAN14_PE_NOGATE_CLK_GATE_INDEX       117U
#define CLOCK_IP_FLEXCAN14_TS_CLK_GATE_INDEX              118U
#define CLOCK_IP_FLEXCAN15_IPG_CLK_GATE_INDEX             119U
#define CLOCK_IP_FLEXCAN15_PE_NOGATE_CLK_GATE_INDEX       120U
#define CLOCK_IP_FLEXCAN15_TS_CLK_GATE_INDEX              121U
#define CLOCK_IP_FLEXCAN16_IPG_CLK_GATE_INDEX             122U
#define CLOCK_IP_FLEXCAN16_PE_NOGATE_CLK_GATE_INDEX       123U
#define CLOCK_IP_FLEXCAN16_TS_CLK_GATE_INDEX              124U
#define CLOCK_IP_FLEXIO0_IPG_CLK_GATE_INDEX               125U
#define CLOCK_IP_FLEXIO0_PE_CLK_GATE_INDEX                126U
#define CLOCK_IP_FLEXIO1_IPG_CLK_GATE_INDEX               127U
#define CLOCK_IP_FLEXIO1_PE_CLK_GATE_INDEX                128U
#define CLOCK_IP_FLEXRAY_IPG_CLK_GATE_INDEX               129U
#define CLOCK_IP_LCU0_IPG_CLK_GATE_INDEX                  130U
#define CLOCK_IP_LCU1_IPG_CLK_GATE_INDEX                  131U
#define CLOCK_IP_LPE_ADC_IPG_CLK_GATE_INDEX               132U
#define CLOCK_IP_LPE_BCTU_IPG_CLK_GATE_INDEX              133U
#define CLOCK_IP_LPE_BCTU_IPG_CLK_S_GATE_INDEX            134U
#define CLOCK_IP_LPE_CMU_IPG_CLK_GATE_INDEX               135U
#define CLOCK_IP_LPE_CRC_IPG_CLK_GATE_INDEX               136U
#define CLOCK_IP_LPE_CXPI0_IPG_CLK_GATE_INDEX             137U
#define CLOCK_IP_LPE_CXPI0_PE_CLK_GATE_INDEX              138U
#define CLOCK_IP_LPE_CXPI1_IPG_CLK_GATE_INDEX             139U
#define CLOCK_IP_LPE_CXPI1_PE_CLK_GATE_INDEX              140U
#define CLOCK_IP_LPE_DEBUG_APB_IPG_CLK_GATE_INDEX         141U
#define CLOCK_IP_LPE_DMA_CH_MUX_IPG_CLK_GATE_INDEX        142U
#define CLOCK_IP_LPE_EDMA3_TCD4_5_IPG_CLK_GATE_INDEX      143U
#define CLOCK_IP_LPE_EDMA3_TCD6_7_IPG_CLK_GATE_INDEX      144U
#define CLOCK_IP_LPE_EDMA3_TCD8_9_IPG_CLK_GATE_INDEX      145U
#define CLOCK_IP_LPE_EIM_IPG_CLK_GATE_INDEX               146U
#define CLOCK_IP_LPE_ERM_IPG_CLK_GATE_INDEX               147U
#define CLOCK_IP_LPE_FIRC_IPG_CLK_GATE_INDEX              148U
#define CLOCK_IP_LPE_FLEXCAN_MOD_CLK_GATE_INDEX           149U
#define CLOCK_IP_LPE_FTM_IPG_CLK_GATE_INDEX               150U
#define CLOCK_IP_LPE_FXOSC_IPG_CLK_GATE_INDEX             151U
#define CLOCK_IP_LPE_LCU_IPG_CLK_GATE_INDEX               152U
#define CLOCK_IP_LPE_LPCMP0_IPG_CLK_GATE_INDEX            153U
#define CLOCK_IP_LPE_LPCMP0_RR_CLK_GATE_INDEX             154U
#define CLOCK_IP_LPE_LPCMP0_SAMPLE_GATED_CLK_GATE_INDEX   155U
#define CLOCK_IP_LPE_LPCMP1_IPG_CLK_GATE_INDEX            156U
#define CLOCK_IP_LPE_LPCMP1_RR_CLK_GATE_INDEX             157U
#define CLOCK_IP_LPE_LPCMP1_SAMPLE_GATED_CLK_GATE_INDEX   158U
#define CLOCK_IP_LPE_LPCMP2_IPG_CLK_GATE_INDEX            159U
#define CLOCK_IP_LPE_LPCMP2_RR_CLK_GATE_INDEX             160U
#define CLOCK_IP_LPE_LPCMP2_SAMPLE_GATED_CLK_GATE_INDEX   161U
#define CLOCK_IP_LPE_LPI2C_CLK_GATE_INDEX                 162U
#define CLOCK_IP_LPE_LPI2C_IPG_CLK_GATE_INDEX             163U
#define CLOCK_IP_LPE_LPSPI0_CLK_GATE_INDEX                164U
#define CLOCK_IP_LPE_LPSPI0_IPG_CLK_GATE_INDEX            165U
#define CLOCK_IP_LPE_LPSPI1_CLK_GATE_INDEX                166U
#define CLOCK_IP_LPE_LPSPI1_IPG_CLK_GATE_INDEX            167U
#define CLOCK_IP_LPE_LPUART0_CLK_GATE_INDEX               168U
#define CLOCK_IP_LPE_LPUART0_pCLK_GATE_INDEX              169U
#define CLOCK_IP_LPE_LPUART1_CLK_GATE_INDEX               170U
#define CLOCK_IP_LPE_LPUART1_pCLK_GATE_INDEX              171U
#define CLOCK_IP_LPE_LPUART2_CLK_GATE_INDEX               172U
#define CLOCK_IP_LPE_LPUART2_pCLK_GATE_INDEX              173U
#define CLOCK_IP_LPE_LSTCU_IPG_CLK_GATE_INDEX             174U
#define CLOCK_IP_LPE_MRU_IPG_CLK_GATE_INDEX               175U
#define CLOCK_IP_LPE_PIT_RTI_IPG_CLK_OSC_RTI_GATE_INDEX   176U
#define CLOCK_IP_LPE_PIT_RTI_IPG_CLK_SYNC_GATE_INDEX      177U
#define CLOCK_IP_LPE_RTC_API_FIRC_CLK_GATE_INDEX          178U
#define CLOCK_IP_LPE_RTC_API_FXOSC_CLK_GATE_INDEX         179U
#define CLOCK_IP_LPE_RTC_API_IPG_CLK_GATE_INDEX           180U
#define CLOCK_IP_LPE_RTC_API_SIRC_CLK_GATE_INDEX          181U
#define CLOCK_IP_LPE_RTC_API_SXOSC_CLK_GATE_INDEX         182U
#define CLOCK_IP_LPE_SEMA42_CLK_GATE_INDEX                183U
#define CLOCK_IP_LPE_STM_IPG_CLK_GATE_INDEX               184U
#define CLOCK_IP_LPE_SWT_COUNTER_IP_CLK_GATE_INDEX        185U
#define CLOCK_IP_LPE_SWT_IPG_CLK_GATE_INDEX               186U
#define CLOCK_IP_LPE_SXOSC_IPG_CLK_GATE_INDEX             187U
#define CLOCK_IP_LPE_TRGMUX_IPG_CLK_GATE_INDEX            188U
#define CLOCK_IP_LPE_TSU_NS_IPG_CLK_GATE_INDEX            189U
#define CLOCK_IP_LPE_VIRT_IPG_CLK_GATE_INDEX              190U
#define CLOCK_IP_LPE_WKPU_IPG_CLK_GATE_INDEX              191U
#define CLOCK_IP_LPE_WKPU_IPG_CLK_S_GATE_INDEX            192U
#define CLOCK_IP_LPI2C0_CLK_GATE_INDEX                    193U
#define CLOCK_IP_LPI2C1_CLK_GATE_INDEX                    194U
#define CLOCK_IP_LPI2C2_CLK_GATE_INDEX                    195U
#define CLOCK_IP_LPI2C3_CLK_GATE_INDEX                    196U
#define CLOCK_IP_LPSPI0_CLK_GATE_INDEX                    197U
#define CLOCK_IP_LPSPI1_CLK_GATE_INDEX                    198U
#define CLOCK_IP_LPSPI2_CLK_GATE_INDEX                    199U
#define CLOCK_IP_LPSPI3_CLK_GATE_INDEX                    200U
#define CLOCK_IP_LPSPI4_CLK_GATE_INDEX                    201U
#define CLOCK_IP_LPSPI5_CLK_GATE_INDEX                    202U
#define CLOCK_IP_LPSPI6_CLK_GATE_INDEX                    203U
#define CLOCK_IP_LPSPI7_CLK_GATE_INDEX                    204U
#define CLOCK_IP_LPUART_MSC_CLK_GATE_INDEX                205U
#define CLOCK_IP_LPUART_MSC_pCLK_GATE_INDEX               206U
#define CLOCK_IP_LPUART0_CLK_GATE_INDEX                   207U
#define CLOCK_IP_LPUART0_pCLK_GATE_INDEX                  208U
#define CLOCK_IP_LPUART1_CLK_GATE_INDEX                   209U
#define CLOCK_IP_LPUART1_pCLK_GATE_INDEX                  210U
#define CLOCK_IP_LPUART2_CLK_GATE_INDEX                   211U
#define CLOCK_IP_LPUART2_pCLK_GATE_INDEX                  212U
#define CLOCK_IP_LPUART3_CLK_GATE_INDEX                   213U
#define CLOCK_IP_LPUART3_pCLK_GATE_INDEX                  214U
#define CLOCK_IP_LPUART4_CLK_GATE_INDEX                   215U
#define CLOCK_IP_LPUART4_pCLK_GATE_INDEX                  216U
#define CLOCK_IP_LPUART5_CLK_GATE_INDEX                   217U
#define CLOCK_IP_LPUART5_pCLK_GATE_INDEX                  218U
#define CLOCK_IP_LPUART6_CLK_GATE_INDEX                   219U
#define CLOCK_IP_LPUART6_pCLK_GATE_INDEX                  220U
#define CLOCK_IP_LPUART7_CLK_GATE_INDEX                   221U
#define CLOCK_IP_LPUART7_pCLK_GATE_INDEX                  222U
#define CLOCK_IP_LPUART8_CLK_GATE_INDEX                   223U
#define CLOCK_IP_LPUART8_pCLK_GATE_INDEX                  224U
#define CLOCK_IP_LPUART9_CLK_GATE_INDEX                   225U
#define CLOCK_IP_LPUART9_pCLK_GATE_INDEX                  226U
#define CLOCK_IP_LPUART10_CLK_GATE_INDEX                  227U
#define CLOCK_IP_LPUART10_pCLK_GATE_INDEX                 228U
#define CLOCK_IP_LPUART11_CLK_GATE_INDEX                  229U
#define CLOCK_IP_LPUART11_pCLK_GATE_INDEX                 230U
#define CLOCK_IP_LPUART12_CLK_GATE_INDEX                  231U
#define CLOCK_IP_LPUART12_pCLK_GATE_INDEX                 232U
#define CLOCK_IP_LPUART13_CLK_GATE_INDEX                  233U
#define CLOCK_IP_LPUART13_pCLK_GATE_INDEX                 234U
#define CLOCK_IP_LPUART14_CLK_GATE_INDEX                  235U
#define CLOCK_IP_LPUART14_pCLK_GATE_INDEX                 236U
#define CLOCK_IP_LPUART15_CLK_GATE_INDEX                  237U
#define CLOCK_IP_LPUART15_pCLK_GATE_INDEX                 238U
#define CLOCK_IP_LPUART16_CLK_GATE_INDEX                  239U
#define CLOCK_IP_LPUART16_pCLK_GATE_INDEX                 240U
#define CLOCK_IP_LPUART17_CLK_GATE_INDEX                  241U
#define CLOCK_IP_LPUART17_pCLK_GATE_INDEX                 242U
#define CLOCK_IP_LPUART18_CLK_GATE_INDEX                  243U
#define CLOCK_IP_LPUART18_pCLK_GATE_INDEX                 244U
#define CLOCK_IP_LPUART19_CLK_GATE_INDEX                  245U
#define CLOCK_IP_LPUART19_pCLK_GATE_INDEX                 246U
#define CLOCK_IP_LPUART20_CLK_GATE_INDEX                  247U
#define CLOCK_IP_LPUART20_pCLK_GATE_INDEX                 248U
#define CLOCK_IP_LSTCU_ACCEL_IPG_CLK_GATE_INDEX           249U
#define CLOCK_IP_LSTCU_CORE0_IPG_CLK_GATE_INDEX           250U
#define CLOCK_IP_LSTCU_CORE12_IPG_CLK_GATE_INDEX          251U
#define CLOCK_IP_LSTCU_CORE3_IPG_CLK_GATE_INDEX           252U
#define CLOCK_IP_LSTCU_HSPI_IPG_CLK_GATE_INDEX            253U
#define CLOCK_IP_LSTCU_NETC_IPG_CLK_GATE_INDEX            254U
#define CLOCK_IP_LSTCU_PBRIDGE1_IPG_CLK_GATE_INDEX        255U
#define CLOCK_IP_LSTCU_PBRIDGE3_IPG_CLK_GATE_INDEX        256U
#define CLOCK_IP_LSTCU_PBRIDGE4_IPG_CLK_GATE_INDEX        257U
#define CLOCK_IP_LSTCU_REST_IPG_CLK_GATE_INDEX            258U
#define CLOCK_IP_MRU_0_IPG_CLK_GATE_INDEX                 259U
#define CLOCK_IP_MRU_1_IPG_CLK_GATE_INDEX                 260U
#define CLOCK_IP_MRU_2_IPG_CLK_GATE_INDEX                 261U
#define CLOCK_IP_MRU_3_IPG_CLK_GATE_INDEX                 262U
#define CLOCK_IP_MRU_4_IPG_CLK_GATE_INDEX                 263U
#define CLOCK_IP_MRU_5_IPG_CLK_GATE_INDEX                 264U
#define CLOCK_IP_MRU_6_IPG_CLK_GATE_INDEX                 265U
#define CLOCK_IP_MRU_7_IPG_CLK_GATE_INDEX                 266U
#define CLOCK_IP_MSCM_IPG_CLK_GATE_INDEX                  267U
#define CLOCK_IP_MSGINTR0_APB_CLK_GATE_INDEX              268U
#define CLOCK_IP_MSGINTR1_APB_CLK_GATE_INDEX              269U
#define CLOCK_IP_MSGINTR2_APB_CLK_GATE_INDEX              270U
#define CLOCK_IP_MSGINTR3_APB_CLK_GATE_INDEX              271U
#define CLOCK_IP_MSGINTR4_APB_CLK_GATE_INDEX              272U
#define CLOCK_IP_MSGINTR5_APB_CLK_GATE_INDEX              273U
#define CLOCK_IP_MSGINTR6_APB_CLK_GATE_INDEX              274U
#define CLOCK_IP_MSGINTR7_APB_CLK_GATE_INDEX              275U
#define CLOCK_IP_OMU_0_IPG_CLK_GATE_INDEX                 276U
#define CLOCK_IP_OMU_1_IPG_CLK_GATE_INDEX                 277U
#define CLOCK_IP_OMU_2_IPG_CLK_GATE_INDEX                 278U
#define CLOCK_IP_PIT0_IPG_CLK_OSC_GATE_INDEX              279U
#define CLOCK_IP_PIT0_IPG_CLK_SYNC_GATE_INDEX             280U
#define CLOCK_IP_PIT1_IPG_CLK_OSC_GATE_INDEX              281U
#define CLOCK_IP_PIT1_IPG_CLK_SYNC_GATE_INDEX             282U
#define CLOCK_IP_PIT2_IPG_CLK_OSC_GATE_INDEX              283U
#define CLOCK_IP_PIT2_IPG_CLK_SYNC_GATE_INDEX             284U
#define CLOCK_IP_PIT3_IPG_CLK_OSC_GATE_INDEX              285U
#define CLOCK_IP_PIT3_IPG_CLK_SYNC_GATE_INDEX             286U
#define CLOCK_IP_PLL_0_IPG_CLK_GATE_INDEX                 287U
#define CLOCK_IP_PLL_1_IPG_CLK_GATE_INDEX                 288U
#define CLOCK_IP_POST_IPG_CLK_GATE_INDEX                  289U
#define CLOCK_IP_RXLUT_ERM_CLK_GATE_INDEX                 290U
#define CLOCK_IP_RXLUT_IPG_CLK_GATE_INDEX                 291U
#define CLOCK_IP_SAI0_IO_MCLK_GATE_INDEX                  292U
#define CLOCK_IP_SAI0_IPG_CLK_GATE_INDEX                  293U
#define CLOCK_IP_SAI1_IO_MCLK_GATE_INDEX                  294U
#define CLOCK_IP_SAI1_IPG_CLK_GATE_INDEX                  295U
#define CLOCK_IP_SDHC_IPG_CLK_GATE_INDEX                  296U
#define CLOCK_IP_SDHC_PER_CLK_GATE_INDEX                  297U
#define CLOCK_IP_SEMA42_IPG_CLK_GATE_INDEX                298U
#define CLOCK_IP_SENT_0_IPG_CLK_GATE_INDEX                299U
#define CLOCK_IP_SENT_1_IPG_CLK_GATE_INDEX                300U
#define CLOCK_IP_SENT_2_IPG_CLK_GATE_INDEX                301U
#define CLOCK_IP_SENT_3_IPG_CLK_GATE_INDEX                302U
#define CLOCK_IP_SENTMU_0_IPG_CLK_GATE_INDEX              303U
#define CLOCK_IP_SENTMU_1_IPG_CLK_GATE_INDEX              304U
#define CLOCK_IP_SENTMU_2_IPG_CLK_GATE_INDEX              305U
#define CLOCK_IP_SENTMU_3_IPG_CLK_GATE_INDEX              306U
#define CLOCK_IP_SENTMU_4_IPG_CLK_GATE_INDEX              307U
#define CLOCK_IP_SENTMU_5_IPG_CLK_GATE_INDEX              308U
#define CLOCK_IP_SENTMU_6_IPG_CLK_GATE_INDEX              309U
#define CLOCK_IP_SENTMU_7_IPG_CLK_GATE_INDEX              310U
#define CLOCK_IP_SERDES_ALT_REF_CLK_GATE_INDEX            311U
#define CLOCK_IP_SINC_IPG_CLK_GATE_INDEX                  312U
#define CLOCK_IP_SOG_REST_CMU_IPG_CLK_GATE_INDEX          313U
#define CLOCK_IP_STAM_CLK_GATE_INDEX                      314U
#define CLOCK_IP_STM0_IPG_CLK_GATE_INDEX                  315U
#define CLOCK_IP_STM1_IPG_CLK_GATE_INDEX                  316U
#define CLOCK_IP_STM2_IPG_CLK_GATE_INDEX                  317U
#define CLOCK_IP_STM3_IPG_CLK_GATE_INDEX                  318U
#define CLOCK_IP_SWT_STARTUP_IPG_CLK_GATE_INDEX           319U
#define CLOCK_IP_SWT_STARTUP_IPG_COUNTER_CLK_GATE_INDEX   320U
#define CLOCK_IP_SWT0_IPG_CLK_GATE_INDEX                  321U
#define CLOCK_IP_SWT0_IPG_COUNTER_CLK_GATE_INDEX          322U
#define CLOCK_IP_SWT1_IPG_CLK_GATE_INDEX                  323U
#define CLOCK_IP_SWT1_IPG_COUNTER_CLK_GATE_INDEX          324U
#define CLOCK_IP_SWT2_IPG_CLK_GATE_INDEX                  325U
#define CLOCK_IP_SWT2_IPG_COUNTER_CLK_GATE_INDEX          326U
#define CLOCK_IP_SWT3_IPG_CLK_GATE_INDEX                  327U
#define CLOCK_IP_SWT3_IPG_COUNTER_CLK_GATE_INDEX          328U
#define CLOCK_IP_TRGMUX_IPG_CLK_S_GATE_INDEX              329U
#define CLOCK_IP_TRGMUX_MSC_IPG_CLK_S_GATE_INDEX          330U
#define CLOCK_IP_TS_0_IPG_CLK_GATE_INDEX                  331U
#define CLOCK_IP_TS_2_IPG_CLK_GATE_INDEX                  332U
#define CLOCK_IP_TS_3_IPG_CLK_GATE_INDEX                  333U
#define CLOCK_IP_VWRAP0_IPG_CLK_GATE_INDEX                334U
#define CLOCK_IP_VWRAP1_IPG_CLK_GATE_INDEX                335U
#define CLOCK_IP_VWRAP2_IPG_CLK_GATE_INDEX                336U
#define CLOCK_IP_VWRAP3_IPG_CLK_GATE_INDEX                337U
#define CLOCK_IP_VWRAP_3_REG_PDAC_IPG_CLK_GATE_INDEX      338U
#define CLOCK_IP_XSPI_IPG_CLK_GATE_INDEX                  339U
#define CLOCK_IP_XSPI_UNGATED_2XSFIF_CLK_GATE_INDEX       340U



#define CLOCK_IP_NOPLL_TYPE                    1U
#define CLOCK_IP_PLL_TYPE                      2U
#define CLOCK_IP_SEL_TYPE                      4U
#define CLOCK_IP_DIV_TYPE                      8U
#define CLOCK_IP_SEL_DIV_TYPE                  12U
#define CLOCK_IP_EN_GATE_TYPE                  16U
#define CLOCK_IP_SEL_MONITOR_TYPE              36U


#ifdef CLOCK_IP_HAS_LPE_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CAN_PE_CLK
    #ifndef CLOCK_IP_SEL3_CAN_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CAN_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_CAN_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CAN_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CPE_STM0_CLK
    #ifndef CLOCK_IP_SEL1_CPE_STM0_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CPE_STM0_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_CPE_STM0_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CPE_STM0_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CPE_STM1_CLK
    #ifndef CLOCK_IP_SEL2_CPE_STM1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CPE_STM1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_CPE_STM1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CPE_STM1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_DFT_CLK
    #ifndef CLOCK_IP_SEL10_DFT_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name DFT_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL10_DFT_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name DFT_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_DSPI_CLK
    #ifndef CLOCK_IP_SEL5_DSPI_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name DSPI_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_DSPI_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name DSPI_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH_TS_CLK
    #ifndef CLOCK_IP_SEL13_ETH_TS_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH_TS_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL13_ETH_TS_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH_TS_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH0_RX_CLK
    #ifndef CLOCK_IP_SEL3_ETH0_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH0_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_ETH0_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH0_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH0_TX_CLK
    #ifndef CLOCK_IP_SEL4_ETH0_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH0_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_ETH0_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH0_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH1_RX_CLK
    #ifndef CLOCK_IP_SEL5_ETH1_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH1_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_ETH1_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH1_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH1_TX_CLK
    #ifndef CLOCK_IP_SEL6_ETH1_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH1_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_ETH1_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH1_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH2_RX_CLK
    #ifndef CLOCK_IP_SEL7_ETH2_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH2_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL7_ETH2_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH2_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH2_TX_CLK
    #ifndef CLOCK_IP_SEL8_ETH2_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH2_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL8_ETH2_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH2_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH3_RX_CLK
    #ifndef CLOCK_IP_SEL11_ETH3_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH3_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL11_ETH3_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH3_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH3_TX_CLK
    #ifndef CLOCK_IP_SEL12_ETH3_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH3_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL12_ETH3_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH3_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH4_RX_CLK
    #ifndef CLOCK_IP_SEL13_ETH4_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH4_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL13_ETH4_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH4_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH4_TX_CLK
    #ifndef CLOCK_IP_SEL14_ETH4_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH4_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL14_ETH4_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH4_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_0to7_PE_CLK
    #ifndef CLOCK_IP_SEL2_FLEXCAN_0to7_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_0to7_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_FLEXCAN_0to7_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_0to7_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_8to10_PE_CLK
    #ifndef CLOCK_IP_SEL3_FLEXCAN_8to10_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_8to10_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_FLEXCAN_8to10_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_8to10_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_11to16_PE_CLK
    #ifndef CLOCK_IP_SEL4_FLEXCAN_11to16_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_11to16_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_FLEXCAN_11to16_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_11to16_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXIO_CLK
    #ifndef CLOCK_IP_SEL1_FLEXIO_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXIO_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_FLEXIO_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXIO_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_CXPI_PE_CLK
    #ifndef CLOCK_IP_SEL6_LPE_CXPI_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_CXPI_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_LPE_CXPI_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_CXPI_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_FLEXCAN_PE_CLK
    #ifndef CLOCK_IP_SEL4_LPE_FLEXCAN_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_FLEXCAN_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_LPE_FLEXCAN_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_FLEXCAN_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPI2C_MOD_CLK
    #ifndef CLOCK_IP_SEL3_LPE_LPI2C_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPI2C_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_LPE_LPI2C_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPI2C_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPSPI_MOD_CLK
    #ifndef CLOCK_IP_SEL1_LPE_LPSPI_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPSPI_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_LPE_LPSPI_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPSPI_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPUART_MOD_CLK
    #ifndef CLOCK_IP_SEL2_LPE_LPUART_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPUART_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_LPE_LPUART_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPUART_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_STM_CLK
    #ifndef CLOCK_IP_SEL5_LPE_STM_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_STM_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_LPE_STM_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_STM_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_REST_USDHC_CLK
    #ifndef CLOCK_IP_SEL1_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_REST_USDHC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_REST_USDHC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_REST_XSPI_CLK
    #ifndef CLOCK_IP_SEL2_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_REST_XSPI_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_REST_XSPI_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_TRACE_CLK
    #ifndef CLOCK_IP_SEL4_PERI_HIGH_SPEED_TRACE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_TRACE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_PERI_HIGH_SPEED_TRACE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_TRACE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PHY_ETH_CLK
    #ifndef CLOCK_IP_SEL1_PHY_ETH_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PHY_ETH_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_PHY_ETH_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PHY_ETH_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_RR_RTC_CLK
    #ifndef CLOCK_IP_SEL0_RR_RTC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name RR_RTC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_RR_RTC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name RR_RTC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SAI0_MCLK
    #ifndef CLOCK_IP_SEL0_SAI0_MCLK_INDEX
        #error "Selector macro index is not defined although associated clock name SAI0_MCLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SAI0_MCLK_INDEX
        #error "Selector macro index is  defined although associated clock name SAI0_MCLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SAI1_MCLK
    #ifndef CLOCK_IP_SEL0_SAI1_MCLK_INDEX
        #error "Selector macro index is not defined although associated clock name SAI1_MCLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SAI1_MCLK_INDEX
        #error "Selector macro index is  defined although associated clock name SAI1_MCLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SERDES_AUX_CLK
    #ifndef CLOCK_IP_SEL9_SERDES_AUX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SERDES_AUX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL9_SERDES_AUX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SERDES_AUX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SERDES_REF_CLK
    #ifndef CLOCK_IP_SEL10_SERDES_REF_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SERDES_REF_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL10_SERDES_REF_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SERDES_REF_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_FIRCDIV2_CLK
    #ifndef CLOCK_IP_SEL2_SRC_FIRCDIV2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_FIRCDIV2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_SRC_FIRCDIV2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_FIRCDIV2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_FXOSC_CLK
    #ifndef CLOCK_IP_SEL0_SRC_FXOSC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_FXOSC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SRC_FXOSC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_FXOSC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_CPE_DIV1_CLK
    #ifndef CLOCK_IP_SEL1_SRC_CPE_DIV1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_CPE_DIV1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_SRC_CPE_DIV1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_CPE_DIV1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_CPE_DIV2_CLK
    #ifndef CLOCK_IP_SEL2_SRC_CPE_DIV2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_CPE_DIV2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_SRC_CPE_DIV2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_CPE_DIV2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_LPE_DIV1_CLK
    #ifndef CLOCK_IP_SEL1_SRC_LPE_DIV1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_LPE_DIV1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_SRC_LPE_DIV1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_LPE_DIV1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_LPE_DIV2_CLK
    #ifndef CLOCK_IP_SEL2_SRC_LPE_DIV2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_LPE_DIV2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_SRC_LPE_DIV2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_LPE_DIV2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_PLTCORE_CLK
    #ifndef CLOCK_IP_SEL0_SRC_PLTCORE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_PLTCORE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SRC_PLTCORE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_PLTCORE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_PLTDIV1_CLK
    #ifndef CLOCK_IP_SEL1_SRC_PLTDIV1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_PLTDIV1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_SRC_PLTDIV1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_PLTDIV1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_PLTDIV2_CLK
    #ifndef CLOCK_IP_SEL2_SRC_PLTDIV2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_PLTDIV2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_SRC_PLTDIV2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_PLTDIV2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_PLTDIV4_CLK
    #ifndef CLOCK_IP_SEL4_SRC_PLTDIV4_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_PLTDIV4_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_SRC_PLTDIV4_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_PLTDIV4_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_SAFE_CLK
    #ifndef CLOCK_IP_SEL0_SRC_SAFE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_SAFE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SRC_SAFE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_SAFE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SRC_SIRC_CLK
    #ifndef CLOCK_IP_SEL0_SRC_SIRC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SRC_SIRC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_SRC_SIRC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SRC_SIRC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM0_CLK
    #ifndef CLOCK_IP_SEL6_STM0_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM0_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_STM0_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM0_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM1_CLK
    #ifndef CLOCK_IP_SEL7_STM1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL7_STM1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM2_CLK
    #ifndef CLOCK_IP_SEL8_STM2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL8_STM2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM3_CLK
    #ifndef CLOCK_IP_SEL9_STM3_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM3_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL9_STM3_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM3_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_TRACE_CLK
    #ifndef CLOCK_IP_SEL11_TRACE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name TRACE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL11_TRACE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name TRACE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CPE_CLK
    #ifndef CLOCK_IP_SEL0_NODIV_CPE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CPE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_NODIV_CPE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CPE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_CLK
    #ifndef CLOCK_IP_SEL0_NODIV_LPE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_NODIV_LPE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PLT_CLK
    #ifndef CLOCK_IP_SEL0_NODIV_PLT_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PLT_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_NODIV_PLT_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PLT_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CAN_PE_CLK
    #ifndef CLOCK_IP_SEL3_DIV0_CAN_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CAN_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_DIV0_CAN_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CAN_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CPE_STM0_CLK
    #ifndef CLOCK_IP_SEL1_DIV0_CPE_STM0_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CPE_STM0_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_DIV0_CPE_STM0_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CPE_STM0_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_CPE_STM1_CLK
    #ifndef CLOCK_IP_SEL2_DIV0_CPE_STM1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name CPE_STM1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_DIV0_CPE_STM1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name CPE_STM1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_DFT_CLK
    #ifndef CLOCK_IP_SEL10_DIV0_DFT_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name DFT_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL10_DIV0_DFT_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name DFT_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_DSPI_CLK
    #ifndef CLOCK_IP_SEL5_DIV0_DSPI_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name DSPI_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_DIV0_DSPI_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name DSPI_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH_TS_CLK
    #ifndef CLOCK_IP_SEL13_DIV0_ETH_TS_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH_TS_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL13_DIV0_ETH_TS_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH_TS_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH0_RX_CLK
    #ifndef CLOCK_IP_SEL3_DIV0_ETH0_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH0_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_DIV0_ETH0_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH0_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH0_TX_CLK
    #ifndef CLOCK_IP_SEL4_DIV0_ETH0_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH0_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_DIV0_ETH0_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH0_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH1_RX_CLK
    #ifndef CLOCK_IP_SEL5_DIV0_ETH1_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH1_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_DIV0_ETH1_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH1_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH1_TX_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_ETH1_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH1_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_ETH1_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH1_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH2_RX_CLK
    #ifndef CLOCK_IP_SEL7_DIV0_ETH2_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH2_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL7_DIV0_ETH2_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH2_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH2_TX_CLK
    #ifndef CLOCK_IP_SEL8_DIV0_ETH2_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH2_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL8_DIV0_ETH2_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH2_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH3_RX_CLK
    #ifndef CLOCK_IP_SEL11_DIV0_ETH3_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH3_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL11_DIV0_ETH3_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH3_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH3_TX_CLK
    #ifndef CLOCK_IP_SEL12_DIV0_ETH3_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH3_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL12_DIV0_ETH3_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH3_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH4_RX_CLK
    #ifndef CLOCK_IP_SEL13_DIV0_ETH4_RX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH4_RX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL13_DIV0_ETH4_RX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH4_RX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_ETH4_TX_CLK
    #ifndef CLOCK_IP_SEL14_DIV0_ETH4_TX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name ETH4_TX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL14_DIV0_ETH4_TX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name ETH4_TX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_0to7_PE_CLK
    #ifndef CLOCK_IP_SEL2_DIV0_FLEXCAN_0to7_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_0to7_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_DIV0_FLEXCAN_0to7_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_0to7_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_8to10_PE_CLK
    #ifndef CLOCK_IP_SEL3_DIV0_FLEXCAN_8to10_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_8to10_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_DIV0_FLEXCAN_8to10_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_8to10_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXCAN_11to16_PE_CLK
    #ifndef CLOCK_IP_SEL4_DIV0_FLEXCAN_11to16_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXCAN_11to16_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_DIV0_FLEXCAN_11to16_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXCAN_11to16_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_FLEXIO_CLK
    #ifndef CLOCK_IP_SEL1_DIV0_FLEXIO_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name FLEXIO_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_DIV0_FLEXIO_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name FLEXIO_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_CXPI_PE_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_LPE_CXPI_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_CXPI_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_LPE_CXPI_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_CXPI_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_DIV1_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_LPE_DIV1_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_DIV1_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_LPE_DIV1_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_DIV1_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_DIV2_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_LPE_DIV2_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_DIV2_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_LPE_DIV2_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_DIV2_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_DIV3_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_LPE_DIV3_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_DIV3_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_LPE_DIV3_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_DIV3_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_DIV4_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_LPE_DIV4_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_DIV4_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_LPE_DIV4_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_DIV4_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_FLEXCAN_PE_CLK
    #ifndef CLOCK_IP_SEL4_DIV0_LPE_FLEXCAN_PE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_FLEXCAN_PE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_DIV0_LPE_FLEXCAN_PE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_FLEXCAN_PE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPI2C_MOD_CLK
    #ifndef CLOCK_IP_SEL3_DIV0_LPE_LPI2C_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPI2C_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL3_DIV0_LPE_LPI2C_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPI2C_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPSPI_MOD_CLK
    #ifndef CLOCK_IP_SEL1_DIV0_LPE_LPSPI_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPSPI_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_DIV0_LPE_LPSPI_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPSPI_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_LPUART_MOD_CLK
    #ifndef CLOCK_IP_SEL2_DIV0_LPE_LPUART_MOD_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_LPUART_MOD_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_DIV0_LPE_LPUART_MOD_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_LPUART_MOD_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_STM_CLK
    #ifndef CLOCK_IP_SEL5_DIV0_LPE_STM_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_STM_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL5_DIV0_LPE_STM_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_STM_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_LPE_UNGATED_CLK
    #ifndef CLOCK_IP_SEL6_NODIV_LPE_UNGATED_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name LPE_UNGATED_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_NODIV_LPE_UNGATED_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name LPE_UNGATED_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_REST_USDHC_CLK
    #ifndef CLOCK_IP_SEL1_DIV0_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_REST_USDHC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_DIV0_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_REST_USDHC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_REST_XSPI_CLK
    #ifndef CLOCK_IP_SEL2_DIV0_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_REST_XSPI_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL2_DIV0_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_REST_XSPI_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PERI_HIGH_SPEED_TRACE_CLK
    #ifndef CLOCK_IP_SEL4_DIV0_PERI_HIGH_SPEED_TRACE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PERI_HIGH_SPEED_TRACE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL4_DIV0_PERI_HIGH_SPEED_TRACE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PERI_HIGH_SPEED_TRACE_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_PHY_ETH_CLK
    #ifndef CLOCK_IP_SEL1_DIV0_PHY_ETH_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name PHY_ETH_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL1_DIV0_PHY_ETH_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name PHY_ETH_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_RR_RTC_CLK
    #ifndef CLOCK_IP_SEL0_NODIV_RR_RTC_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name RR_RTC_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_NODIV_RR_RTC_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name RR_RTC_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SAI0_MCLK
    #ifndef CLOCK_IP_SEL0_DIV0_SAI0_MCLK_INDEX
        #error "Selector macro index is not defined although associated clock name SAI0_MCLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_DIV0_SAI0_MCLK_INDEX
        #error "Selector macro index is  defined although associated clock name SAI0_MCLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SAI1_MCLK
    #ifndef CLOCK_IP_SEL0_DIV0_SAI1_MCLK_INDEX
        #error "Selector macro index is not defined although associated clock name SAI1_MCLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL0_DIV0_SAI1_MCLK_INDEX
        #error "Selector macro index is  defined although associated clock name SAI1_MCLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SERDES_AUX_CLK
    #ifndef CLOCK_IP_SEL9_DIV0_SERDES_AUX_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SERDES_AUX_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL9_DIV0_SERDES_AUX_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SERDES_AUX_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_SERDES_REF_CLK
    #ifndef CLOCK_IP_SEL10_DIV0_SERDES_REF_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name SERDES_REF_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL10_DIV0_SERDES_REF_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name SERDES_REF_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM0_CLK
    #ifndef CLOCK_IP_SEL6_DIV0_STM0_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM0_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL6_DIV0_STM0_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM0_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM1_CLK
    #ifndef CLOCK_IP_SEL7_DIV0_STM1_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM1_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL7_DIV0_STM1_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM1_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM2_CLK
    #ifndef CLOCK_IP_SEL8_DIV0_STM2_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM2_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL8_DIV0_STM2_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM2_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_STM3_CLK
    #ifndef CLOCK_IP_SEL9_DIV0_STM3_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name STM3_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL9_DIV0_STM3_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name STM3_CLK is not defined"
    #endif
#endif

#ifdef CLOCK_IP_HAS_TRACE_CLK
    #ifndef CLOCK_IP_SEL11_DIV0_TRACE_CLK_INDEX
        #error "Selector macro index is not defined although associated clock name TRACE_CLK is defined"
    #endif
#else
    #ifdef CLOCK_IP_SEL11_DIV0_TRACE_CLK_INDEX
        #error "Selector macro index is  defined although associated clock name TRACE_CLK is not defined"
    #endif
#endif



#define CLOCK_IP_SRC_FIRCDIV2_CLK_CMU                             0U
#define CLOCK_IP_SRC_FXOSC_CLK_CMU                                1U
#define CLOCK_IP_SRC_CPE_DIV1_CLK_CMU                             2U
#define CLOCK_IP_SRC_CPE_DIV2_CLK_CMU                             3U
#define CLOCK_IP_SRC_LPE_DIV1_CLK_CMU                             4U
#define CLOCK_IP_SRC_LPE_DIV2_CLK_CMU                             5U
#define CLOCK_IP_SRC_PLTCORE_CLK_CMU                              6U
#define CLOCK_IP_SRC_PLTDIV1_CLK_CMU                              7U
#define CLOCK_IP_SRC_PLTDIV2_CLK_CMU                              8U
#define CLOCK_IP_SRC_PLTDIV4_CLK_CMU                              9U
#define CLOCK_IP_SRC_SAFE_CLK_CMU                                 10U
#define CLOCK_IP_SRC_SIRC_CLK_CMU                                 11U


/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/
#define MCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"
MC_ME_Type* Clock_Ip_McMeInstance[CLOCK_IP_MC_ME_INSTANCES_COUNT] =
{
    IP_CPE_MC_ME,
    IP_LPE_MC_ME,
    IP_MC_ME
};
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

/* Clock start constant section data */
#define MCU_START_SEC_CONST_8
#include "Mcu_MemMap.h"

const uint8 Clock_Ip_au8XoscCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_FXOSC_CTRL_OSCON_ALC_D_GM_SEL_EOCV_COMP_EN_OSC_BYP_OSC_STAT,/* CLOCK_IP_FXOSC */
    CLOCK_IP_SXOSC_CTRL_OSCON_GM_SEL_EOCV_CURR_PRG_STAT,        /* CLOCK_IP_SXOSC */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};
const uint8 Clock_Ip_au8PllCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_PLL_POWERUP_RDIV_MFI_ENABLE_SPREADCTL_STEP_STOP_MFN,/* CLOCK_IP_PLL_MOD */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};
const uint8 Clock_Ip_au8FractionalDividerCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_DFS_BYPASS_CLKOUT_ENABLE_MFI_MFN,                  /* CLOCK_IP_PLL_DFS_OUT */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};
const uint8 Clock_Ip_au8SelectorCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_CGM_X_CSC_CSS_CLK_SW_SWTRIG_SWIP,                  /* CLOCK_IP_MUX_DIV */
    CLOCK_IP_CGM_X_CSC_CSS_CLK_SW_SWTRIG_SWIP,                  /* CLOCK_IP_MUX_CMU */
    CLOCK_IP_CGM_X_CSC_CSS_CLK_SW_SWTRIG_SWIP_RMP_SW,           /* CLOCK_IP_MUX_PCFS */
    CLOCK_IP_LPE_RTC_RTCC_CLKSEL,                               /* CLOCK_IP_MUX_RTC */
};
const uint8 Clock_Ip_au8DividerCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_CGM_X_SLC_Y_DC_DE_DIV_UPD_STAT,                    /* CLOCK_IP_MUX_DIV */
    CLOCK_IP_CGM_X_SLC_Y_DC_DE_DIV_UPD_STAT,                    /* CLOCK_IP_DIV */
    CLOCK_IP_PLLDIV_OUTPUT_DIVIDER_DE_OUTPUT_DIV,               /* CLOCK_IP_PLL_DIV_OUT */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};
const uint8 Clock_Ip_au8GateCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_MC_ME_PARTITION_COFB_ENABLE_REQUEST_K5,            /* CLOCK_IP_GATE */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};
const uint8 Clock_Ip_au8CmuCallbackIndex[CLOCK_IP_ALL_CALLBACKS_COUNT] = {
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS,                 /* CLOCK_IP_MUX_CMU */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
    CLOCK_IP_NO_CALLBACK,                                       /* No callback */
};




/* Clock features mapping */
const uint16 Clock_Ip_au16ClockFeatures[CLOCK_IP_NAMES_NO][CLOCK_IP_FEATURES_NO] =
/*
****************************************************************************************************************************************************************************************************************************************************************
**********************************************     ************************   I   ***********************       *       *****************************************       *****************************************       ********************       *************
**********************************************  I  ************************   M   ***********************       *   S   *****************************************   D   *****************************************       ********************       *************
**********************************************  N  ************************   P   ***********************   P   *   E   *****************************************   I   *****************************************   G   ********************       *************
**********************************************  S  ************************   L   ***********************   O   *   L   *****************************************   V   *****************************************   A   ********************   C   *************
**********************************************  T  ************************   E   ***********************   W   *   E   *****************************************   I   *****************************************   T   ********************   M   *************
**********************************************  A  ************************   M   ***********************   E   *   C   *****************************************   D   *****************************************   E   ********************   U   *************
**********************************************  N  ************************   E   ***********************   R   *   T   *****************************************   E   *****************************************       ********************       *************
**********************************************  C  ************************   N   ***********************       *   O   *****************************************   R   *****************************************       ********************       *************
**********************************************  E  ************************   T   ***********************       *   R   *****************************************       *****************************************       ********************       *************
**********************************************     ************************   A   ***********************       *       *****************************************       *****************************************       ********************       *************
**********************************************     ************************   T   ***********************       *       *****************************************       *****************************************       ********************       *************
**********************************************     ************************   I   ***********************       *       *****************************************       *****************************************       ********************       *************
**********************************************     ************************   O   ***********************       *       *****************************************       *****************************************       ********************       *************
**********************************************     ************************   N   ***********************       *       *****************************************       *****************************************       ********************       *************
****************************************************************************************************************************************************************************************************************************************************************/
{
    /* FIRC_CLK clock                                */ {CLOCK_IP_IRCOSC,           CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   FIRC_CLK clock                  */
    /* FIRCDIV2_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   FIRCDIV2_CLK clock              */
    /* SAFE_CLK clock                                */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   SAFE_CLK clock                  */
    /* SIRC_CLK clock                                */ {CLOCK_IP_IRCOSC,           CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   SIRC_CLK clock                  */
    /* FXOSC_CLK clock                               */ {CLOCK_IP_FXOSC,            CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   FXOSC_CLK clock                 */
    /* SXOSC_CLK clock                               */ {CLOCK_IP_SXOSC,            CLOCK_IP_NOPLL_TYPE,       1U,                                                      0U,         0U,                                                                0U},                             /*   SXOSC_CLK clock                 */
    /* gated_clk clock                               */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   gated_clk clock                 */
    /* fast_crystal_oscillator clock                 */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   fast_crystal_oscillator clock   */
    /* slow_crystal_oscillator clock                 */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   slow_crystal_oscillator clock   */
    /* dig_phy0_mii_rx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy0_mii_rx_clk clock       */
    /* dig_phy1_mii_rx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy1_mii_rx_clk clock       */
    /* dig_phy2_mii_rx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy2_mii_rx_clk clock       */
    /* dig_phy3_mii_rx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy3_mii_rx_clk clock       */
    /* dig_phy0_mii_tx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy0_mii_tx_clk clock       */
    /* dig_phy1_mii_tx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy1_mii_tx_clk clock       */
    /* dig_phy2_mii_tx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy2_mii_tx_clk clock       */
    /* dig_phy3_mii_tx_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   dig_phy3_mii_tx_clk clock       */
    /* eth0_mii_rx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth0_mii_rx_ext_clk clock       */
    /* eth0_mii_tx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth0_mii_tx_ext_clk clock       */
    /* eth0_rgmii_rx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth0_rgmii_rx_ext_clk clock     */
    /* eth0_rgmii_tx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth0_rgmii_tx_ext_clk clock     */
    /* eth0_rmii_ref_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth0_rmii_ref_ext_clk clock     */
    /* eth1_mii_rx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth1_mii_rx_ext_clk clock       */
    /* eth1_mii_tx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth1_mii_tx_ext_clk clock       */
    /* eth1_rgmii_rx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth1_rgmii_rx_ext_clk clock     */
    /* eth1_rgmii_tx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth1_rgmii_tx_ext_clk clock     */
    /* eth1_rmii_ref_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth1_rmii_ref_ext_clk clock     */
    /* eth2_mii_rx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth2_mii_rx_ext_clk clock       */
    /* eth2_mii_tx_ext_clk clock                     */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth2_mii_tx_ext_clk clock       */
    /* eth2_rgmii_rx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth2_rgmii_rx_ext_clk clock     */
    /* eth2_rgmii_tx_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth2_rgmii_tx_ext_clk clock     */
    /* eth2_rmii_ref_ext_clk clock                   */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   eth2_rmii_ref_ext_clk clock     */
    /* ts_1588_clk clock                             */ {CLOCK_IP_NO_CALLBACK,      CLOCK_IP_NOPLL_TYPE,       0U,                                                      0U,         0U,                                                                0U},                             /*   ts_1588_clk clock               */
    /* PLL0_VCO_CLK clock                            */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   PLL0_VCO_CLK clock              */
    /* PLL0_CLK clock                                */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   PLL0_CLK clock                  */
    /* PLL0_DIV0_CLK clock                           */ {CLOCK_IP_PLL_DIV_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV0_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL0_DIV0_CLK clock             */
    /* PLL0_DIV0_CLK_DivBy4 clock                    */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   PLL0_DIV0_CLK clock             */
    /* PLL0_DFS0_CLK clock                           */ {CLOCK_IP_PLL_DFS_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV0_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL0_DFS0_CLK clock             */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
    /* PLL0_DFS1_CLK clock                           */ {CLOCK_IP_PLL_DFS_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV1_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL0_DFS1_CLK clock             */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
    /* PLL0_DFS2_CLK clock                           */ {CLOCK_IP_PLL_DFS_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV2_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL0_DFS2_CLK clock             */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
    /* PLL0_DFS3_CLK clock                           */ {CLOCK_IP_PLL_DFS_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV3_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL0_DFS3_CLK clock             */
#endif
    /* PLL1_VCO_CLK clock                            */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   PLL1_VCO_CLK clock              */
    /* PLL1_CLK clock                                */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   PLL1_CLK clock                  */
    /* PLL1_DIV0_CLK clock                           */ {CLOCK_IP_PLL_DIV_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV0_INDEX,                                     0U,         0U,                                                                0U},                             /*   PLL1_DIV0_CLK clock             */
    /* CPEPLL_VCO_CLK clock                          */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   CPEPLL_VCO_CLK clock            */
    /* CPEPLL_CLK clock                              */ {CLOCK_IP_PLL_MOD,          CLOCK_IP_PLL_TYPE,         0U,                                                      0U,         0U,                                                                0U},                             /*   CPEPLL_CLK clock                */
    /* CPEPLL_DIV0_CLK clock                         */ {CLOCK_IP_PLL_DIV_OUT,      CLOCK_IP_DIV_TYPE,         CLOCK_IP_DIV0_INDEX,                                     0U,         0U,                                                                0U},                             /*   CPEPLL_DIV0_CLK clock           */
    /* CPE_CLK clock                                 */ {CLOCK_IP_MUX_PCFS,         CLOCK_IP_SEL_TYPE,         CLOCK_IP_SEL0_NODIV_CPE_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   CPE_CLK clock                   */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
    /* CPE_DIV1_CLK clock                            */ {CLOCK_IP_DIV,              CLOCK_IP_DIV_TYPE,         CLOCK_IP_SEL0_NODIV_CPE_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   CPE_DIV1_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
    /* CPE_DIV2_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   CPE_DIV2_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
    /* CPE_DIV4_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   CPE_DIV4_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
    /* CPE_DIV8_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   CPE_DIV8_CLK clock              */
#endif
    /* LPE_CLK clock                                 */ {CLOCK_IP_MUX_PCFS,         CLOCK_IP_SEL_TYPE,         CLOCK_IP_SEL0_NODIV_LPE_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   LPE_CLK clock                   */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
    /* LPE_DIV1_CLK clock                            */ {CLOCK_IP_DIV,              CLOCK_IP_DIV_TYPE,         CLOCK_IP_SEL0_NODIV_LPE_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   LPE_DIV1_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
    /* LPE_DIV2_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   LPE_DIV2_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
    /* LPE_DIV4_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   LPE_DIV4_CLK clock              */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
    /* LPE_DIV8_CLK clock                            */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   LPE_DIV8_CLK clock              */
#endif
    /* PLT_CLK clock                                 */ {CLOCK_IP_MUX_PCFS,         CLOCK_IP_SEL_TYPE,         CLOCK_IP_SEL0_NODIV_PLT_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   PLT_CLK clock                   */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
    /* PLTCORE_CLK clock                             */ {CLOCK_IP_DIV,              CLOCK_IP_DIV_TYPE,         CLOCK_IP_SEL0_NODIV_PLT_CLK_INDEX,                       0U,         0U,                                                                0U},                             /*   PLTCORE_CLK clock               */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
    /* PLTDIV1_CLK clock                             */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   PLTDIV1_CLK clock               */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
    /* PLTDIV2_CLK clock                             */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   PLTDIV2_CLK clock               */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
    /* PLTDIV4_CLK clock                             */ {CLOCK_IP_NO_CALLBACK,      0U,                        0U,                                                      0U,         0U,                                                                0U},                             /*   PLTDIV4_CLK clock               */
#endif
    /* THE_LAST_PRODUCER_CLK clock                   */ {0U,                        CLOCK_IP_NO_CALLBACK,      0U,                                                      0U,         0U,                                                                0U},                             /*   THE_LAST_PRODUCER_CLK clock     */
    /* ACP_DMA3_H_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ACP_DMA3_H_CLK_GATE_INDEX,                 0U},                                                 /*   ACP_DMA3_H_CLK clock            */
    /* ACP_DMA3_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ACP_DMA3_IPG_CLK_GATE_INDEX,               0U},                                                 /*   ACP_DMA3_IPG_CLK clock          */
    /* ADC0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ADC0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ADC0_IPG_CLK clock              */
    /* ADC1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ADC1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ADC1_IPG_CLK clock              */
    /* AES_ACCEL_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_AES_ACCEL_IPG_CLK_GATE_INDEX,              0U},                                                 /*   AES_ACCEL_IPG_CLK clock         */
    /* BCTU_1_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_BCTU_1_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   BCTU_1_IPG_CLK clock            */
    /* BCTU_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_BCTU_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   BCTU_IPG_CLK clock              */
    /* BCTU_IPS_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_BCTU_IPS_CLK_GATE_INDEX,                   0U},                                                 /*   BCTU_IPS_CLK clock              */
    /* CAN_HUB_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CAN_HUB_IPG_CLK_GATE_INDEX,                0U},                                                 /*   CAN_HUB_IPG_CLK clock           */
    /* CAN_PE_CLK clock                    */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL3_DIV0_CAN_PE_CLK_INDEX,                0U,                                                 0U,                                                 0U},                                                 /*   CAN_PE_CLK clock                */
    /* CANEXCEL_0_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CANEXCEL_0_IPG_CLK_GATE_INDEX,             0U},                                                 /*   CANEXCEL_0_IPG_CLK clock        */
    /* CANEXCEL_1_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CANEXCEL_1_IPG_CLK_GATE_INDEX,             0U},                                                 /*   CANEXCEL_1_IPG_CLK clock        */
    /* CLKBIST_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CLKBIST_IPG_CLK_GATE_INDEX,                0U},                                                 /*   CLKBIST_IPG_CLK clock           */
    /* CPE_CRC_1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_CRC_1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_CRC_1_IPG_CLK clock         */
    /* CPE_EIM_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_EIM_IPG_CLK_GATE_INDEX,                0U},                                                 /*   CPE_EIM_IPG_CLK clock           */
    /* CPE_LLC_0_FSC_IPG_CLK clock         */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_LLC_0_FSC_IPG_CLK_GATE_INDEX,          0U},                                                 /*   CPE_LLC_0_FSC_IPG_CLK clock     */
    /* CPE_LLC_1_FSC_IPG_CLK clock         */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_LLC_1_FSC_IPG_CLK_GATE_INDEX,          0U},                                                 /*   CPE_LLC_1_FSC_IPG_CLK clock     */
    /* CPE_MRU_0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_MRU_0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_MRU_0_IPG_CLK clock         */
    /* CPE_MRU_1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_MRU_1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_MRU_1_IPG_CLK clock         */
    /* CPE_MRU_3_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_MRU_3_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_MRU_3_IPG_CLK clock         */
    /* CPE_OMU_0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_OMU_0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_OMU_0_IPG_CLK clock         */
    /* CPE_PIT_0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_PIT_0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_PIT_0_IPG_CLK clock         */
    /* CPE_PIT_1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_PIT_1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_PIT_1_IPG_CLK clock         */
    /* CPE_SEMA42_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_SEMA42_IPG_CLK_GATE_INDEX,             0U},                                                 /*   CPE_SEMA42_IPG_CLK clock        */
    /* CPE_STM0_CLK clock                  */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL1_DIV0_CPE_STM0_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   CPE_STM0_CLK clock              */
    /* CPE_STM1_CLK clock                  */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL2_DIV0_CPE_STM1_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   CPE_STM1_CLK clock              */
    /* CPE_STM_0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_STM_0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_STM_0_IPG_CLK clock         */
    /* CPE_STM_1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_STM_1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_STM_1_IPG_CLK clock         */
    /* CPE_SWT_0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_SWT_0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_SWT_0_IPG_CLK clock         */
    /* CPE_SWT_1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CPE_SWT_1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   CPE_SWT_1_IPG_CLK clock         */
    /* CRC0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CRC0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   CRC0_IPG_CLK clock              */
    /* CRC1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CRC1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   CRC1_IPG_CLK clock              */
    /* CSTCU_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_CSTCU_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   CSTCU_IPG_CLK clock             */
    /* DIG_PHY0_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DIG_PHY0_CLK_GATE_INDEX,                   0U},                                                 /*   DIG_PHY0_CLK clock              */
    /* DIG_PHY1_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DIG_PHY1_CLK_GATE_INDEX,                   0U},                                                 /*   DIG_PHY1_CLK clock              */
    /* DIG_PHY2_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DIG_PHY2_CLK_GATE_INDEX,                   0U},                                                 /*   DIG_PHY2_CLK clock              */
    /* DIG_PHY3_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DIG_PHY3_CLK_GATE_INDEX,                   0U},                                                 /*   DIG_PHY3_CLK clock              */
    /* DMA_CH_MUX0_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DMA_CH_MUX0_IPG_CLK_GATE_INDEX,            0U},                                                 /*   DMA_CH_MUX0_IPG_CLK clock       */
    /* DMA_CH_MUX1_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DMA_CH_MUX1_IPG_CLK_GATE_INDEX,            0U},                                                 /*   DMA_CH_MUX1_IPG_CLK clock       */
    /* DMA4_AXI_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DMA4_AXI_CLK_GATE_INDEX,                   0U},                                                 /*   DMA4_AXI_CLK clock              */
    /* DMA4_IPG_S_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DMA4_IPG_S_CLK_GATE_INDEX,                 0U},                                                 /*   DMA4_IPG_S_CLK clock            */
    /* DFT_CLK clock                       */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL10_DIV0_DFT_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   DFT_CLK clock                   */
    /* DMA_CRC_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DMA_CRC_IPG_CLK_GATE_INDEX,                0U},                                                 /*   DMA_CRC_IPG_CLK clock           */
    /* DSP_0_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSP_0_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSP_0_IPG_CLK clock             */
    /* DSP_1_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSP_1_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSP_1_IPG_CLK clock             */
    /* DSP_2_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSP_2_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSP_2_IPG_CLK clock             */
    /* DSP_3_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSP_3_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSP_3_IPG_CLK clock             */
    /* DSPI_CLK clock                      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL5_DIV0_DSPI_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   DSPI_CLK clock                  */
    /* DSPI0_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSPI0_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSPI0_IPG_CLK clock             */
    /* DSPI1_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_DSPI1_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   DSPI1_IPG_CLK clock             */
    /* EDMA5_TCD0_1_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD0_1_IPG_CLK_GATE_INDEX,           0U},                                                 /*   EDMA5_TCD0_1_IPG_CLK clock      */
    /* EDMA5_TCD2_3_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD2_3_IPG_CLK_GATE_INDEX,           0U},                                                 /*   EDMA5_TCD2_3_IPG_CLK clock      */
    /* EDMA5_TCD4_5_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD4_5_IPG_CLK_GATE_INDEX,           0U},                                                 /*   EDMA5_TCD4_5_IPG_CLK clock      */
    /* EDMA5_TCD6_7_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD6_7_IPG_CLK_GATE_INDEX,           0U},                                                 /*   EDMA5_TCD6_7_IPG_CLK clock      */
    /* EDMA5_TCD8_9_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD8_9_IPG_CLK_GATE_INDEX,           0U},                                                 /*   EDMA5_TCD8_9_IPG_CLK clock      */
    /* EDMA5_TCD10_11_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD10_11_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD10_11_IPG_CLK clock    */
    /* EDMA5_TCD12_13_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD12_13_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD12_13_IPG_CLK clock    */
    /* EDMA5_TCD14_15_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD14_15_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD14_15_IPG_CLK clock    */
    /* EDMA5_TCD16_17_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD16_17_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD16_17_IPG_CLK clock    */
    /* EDMA5_TCD18_19_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD18_19_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD18_19_IPG_CLK clock    */
    /* EDMA5_TCD20_21_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD20_21_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD20_21_IPG_CLK clock    */
    /* EDMA5_TCD22_23_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD22_23_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD22_23_IPG_CLK clock    */
    /* EDMA5_TCD24_25_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD24_25_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD24_25_IPG_CLK clock    */
    /* EDMA5_TCD26_27_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD26_27_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD26_27_IPG_CLK clock    */
    /* EDMA5_TCD28_29_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD28_29_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD28_29_IPG_CLK clock    */
    /* EDMA5_TCD30_31_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA5_TCD30_31_IPG_CLK_GATE_INDEX,         0U},                                                 /*   EDMA5_TCD30_31_IPG_CLK clock    */
    /* EDMA_TCD_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EDMA_TCD_CLK_GATE_INDEX,                   0U},                                                 /*   EDMA_TCD_CLK clock              */
    /* EIM0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EIM0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   EIM0_IPG_CLK clock              */
    /* EIM1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EIM1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   EIM1_IPG_CLK clock              */
    /* EIM2_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EIM2_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   EIM2_IPG_CLK clock              */
    /* EIM3_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EIM3_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   EIM3_IPG_CLK clock              */
    /* EMIOS0_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EMIOS0_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   EMIOS0_IPG_CLK clock            */
    /* EMIOS1_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EMIOS1_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   EMIOS1_IPG_CLK clock            */
    /* EMIOS2_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_EMIOS2_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   EMIOS2_IPG_CLK clock            */
    /* ENET_PHY_WRAPPER_IPG_CLK clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ENET_PHY_WRAPPER_IPG_CLK_GATE_INDEX,       0U},                                                 /*   ENET_PHY_WRAPPER_IPG_CLK clock  */
    /* ERM0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ERM0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ERM0_IPG_CLK clock              */
    /* ERM1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ERM1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ERM1_IPG_CLK clock              */
    /* ERM2_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ERM2_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ERM2_IPG_CLK clock              */
    /* ERM3_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_ERM3_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   ERM3_IPG_CLK clock              */
    /* ETH_TS_CLK clock                    */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL13_DIV0_ETH_TS_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH_TS_CLK clock                */
    /* ETH0_RX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL3_DIV0_ETH0_RX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH0_RX_CLK clock               */
    /* ETH0_TX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL4_DIV0_ETH0_TX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH0_TX_CLK clock               */
    /* ETH1_RX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL5_DIV0_ETH1_RX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH1_RX_CLK clock               */
    /* ETH1_TX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL6_DIV0_ETH1_TX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH1_TX_CLK clock               */
    /* ETH2_RX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL7_DIV0_ETH2_RX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH2_RX_CLK clock               */
    /* ETH2_TX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL8_DIV0_ETH2_TX_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   ETH2_TX_CLK clock               */
    /* ETH3_RX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL11_DIV0_ETH3_RX_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   ETH3_RX_CLK clock               */
    /* ETH3_TX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL12_DIV0_ETH3_TX_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   ETH3_TX_CLK clock               */
    /* ETH4_RX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL13_DIV0_ETH4_RX_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   ETH4_RX_CLK clock               */
    /* ETH4_TX_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL14_DIV0_ETH4_TX_CLK_INDEX,              0U,                                                 0U,                                                 0U},                                                 /*   ETH4_TX_CLK clock               */
    /* FLEXCAN_0to7_PE_CLK clock           */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL2_DIV0_FLEXCAN_0to7_PE_CLK_INDEX,       0U,                                                 0U,                                                 0U},                                                 /*   FLEXCAN_0to7_PE_CLK clock       */
    /* FLEXCAN_8to10_PE_CLK clock          */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL3_DIV0_FLEXCAN_8to10_PE_CLK_INDEX,      0U,                                                 0U,                                                 0U},                                                 /*   FLEXCAN_8to10_PE_CLK clock      */
    /* FLEXCAN_11to16_PE_CLK clock         */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL4_DIV0_FLEXCAN_11to16_PE_CLK_INDEX,     0U,                                                 0U,                                                 0U},                                                 /*   FLEXCAN_11to16_PE_CLK clock     */
    /* FLEXCAN0_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN0_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN0_IPG_CLK clock          */
    /* FLEXCAN0_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN0_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN0_PE_NOGATE_CLK clock    */
    /* FLEXCAN0_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN0_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN0_TS_CLK clock           */
    /* FLEXCAN1_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN1_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN1_IPG_CLK clock          */
    /* FLEXCAN1_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN1_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN1_PE_NOGATE_CLK clock    */
    /* FLEXCAN1_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN1_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN1_TS_CLK clock           */
    /* FLEXCAN2_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN2_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN2_IPG_CLK clock          */
    /* FLEXCAN2_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN2_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN2_PE_NOGATE_CLK clock    */
    /* FLEXCAN2_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN2_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN2_TS_CLK clock           */
    /* FLEXCAN3_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN3_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN3_IPG_CLK clock          */
    /* FLEXCAN3_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN3_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN3_PE_NOGATE_CLK clock    */
    /* FLEXCAN3_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN3_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN3_TS_CLK clock           */
    /* FLEXCAN4_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN4_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN4_IPG_CLK clock          */
    /* FLEXCAN4_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN4_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN4_PE_NOGATE_CLK clock    */
    /* FLEXCAN4_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN4_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN4_TS_CLK clock           */
    /* FLEXCAN5_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN5_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN5_IPG_CLK clock          */
    /* FLEXCAN5_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN5_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN5_PE_NOGATE_CLK clock    */
    /* FLEXCAN5_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN5_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN5_TS_CLK clock           */
    /* FLEXCAN6_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN6_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN6_IPG_CLK clock          */
    /* FLEXCAN6_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN6_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN6_PE_NOGATE_CLK clock    */
    /* FLEXCAN6_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN6_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN6_TS_CLK clock           */
    /* FLEXCAN7_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN7_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN7_IPG_CLK clock          */
    /* FLEXCAN7_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN7_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN7_PE_NOGATE_CLK clock    */
    /* FLEXCAN7_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN7_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN7_TS_CLK clock           */
    /* FLEXCAN8_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN8_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN8_IPG_CLK clock          */
    /* FLEXCAN8_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN8_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN8_PE_NOGATE_CLK clock    */
    /* FLEXCAN8_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN8_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN8_TS_CLK clock           */
    /* FLEXCAN9_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN9_IPG_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN9_IPG_CLK clock          */
    /* FLEXCAN9_PE_NOGATE_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN9_PE_NOGATE_CLK_GATE_INDEX,         0U},                                                 /*   FLEXCAN9_PE_NOGATE_CLK clock    */
    /* FLEXCAN9_TS_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN9_TS_CLK_GATE_INDEX,                0U},                                                 /*   FLEXCAN9_TS_CLK clock           */
    /* FLEXCAN10_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN10_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN10_IPG_CLK clock         */
    /* FLEXCAN10_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN10_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN10_PE_NOGATE_CLK clock   */
    /* FLEXCAN10_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN10_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN10_TS_CLK clock          */
    /* FLEXCAN11_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN11_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN11_IPG_CLK clock         */
    /* FLEXCAN11_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN11_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN11_PE_NOGATE_CLK clock   */
    /* FLEXCAN11_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN11_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN11_TS_CLK clock          */
    /* FLEXCAN12_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN12_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN12_IPG_CLK clock         */
    /* FLEXCAN12_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN12_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN12_PE_NOGATE_CLK clock   */
    /* FLEXCAN12_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN12_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN12_TS_CLK clock          */
    /* FLEXCAN13_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN13_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN13_IPG_CLK clock         */
    /* FLEXCAN13_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN13_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN13_PE_NOGATE_CLK clock   */
    /* FLEXCAN13_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN13_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN13_TS_CLK clock          */
    /* FLEXCAN14_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN14_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN14_IPG_CLK clock         */
    /* FLEXCAN14_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN14_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN14_PE_NOGATE_CLK clock   */
    /* FLEXCAN14_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN14_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN14_TS_CLK clock          */
    /* FLEXCAN15_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN15_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN15_IPG_CLK clock         */
    /* FLEXCAN15_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN15_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN15_PE_NOGATE_CLK clock   */
    /* FLEXCAN15_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN15_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN15_TS_CLK clock          */
    /* FLEXCAN16_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN16_IPG_CLK_GATE_INDEX,              0U},                                                 /*   FLEXCAN16_IPG_CLK clock         */
    /* FLEXCAN16_PE_NOGATE_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN16_PE_NOGATE_CLK_GATE_INDEX,        0U},                                                 /*   FLEXCAN16_PE_NOGATE_CLK clock   */
    /* FLEXCAN16_TS_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXCAN16_TS_CLK_GATE_INDEX,               0U},                                                 /*   FLEXCAN16_TS_CLK clock          */
    /* FLEXIO_CLK clock                    */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL1_DIV0_FLEXIO_CLK_INDEX,                0U,                                                 0U,                                                 0U},                                                 /*   FLEXIO_CLK clock                */
    /* FLEXIO0_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXIO0_IPG_CLK_GATE_INDEX,                0U},                                                 /*   FLEXIO0_IPG_CLK clock           */
    /* FLEXIO0_PE_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXIO0_PE_CLK_GATE_INDEX,                 0U},                                                 /*   FLEXIO0_PE_CLK clock            */
    /* FLEXIO1_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXIO1_IPG_CLK_GATE_INDEX,                0U},                                                 /*   FLEXIO1_IPG_CLK clock           */
    /* FLEXIO1_PE_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXIO1_PE_CLK_GATE_INDEX,                 0U},                                                 /*   FLEXIO1_PE_CLK clock            */
    /* FLEXRAY_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_FLEXRAY_IPG_CLK_GATE_INDEX,                0U},                                                 /*   FLEXRAY_IPG_CLK clock           */
    /* LCU0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LCU0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   LCU0_IPG_CLK clock              */
    /* LCU1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LCU1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   LCU1_IPG_CLK clock              */
    /* LPE_ADC_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_ADC_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_ADC_IPG_CLK clock           */
    /* LPE_BCTU_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_BCTU_IPG_CLK_GATE_INDEX,               0U},                                                 /*   LPE_BCTU_IPG_CLK clock          */
    /* LPE_BCTU_IPG_CLK_S clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_BCTU_IPG_CLK_S_GATE_INDEX,             0U},                                                 /*   LPE_BCTU_IPG_CLK_S clock        */
    /* LPE_CMU_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CMU_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_CMU_IPG_CLK clock           */
    /* LPE_CRC_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CRC_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_CRC_IPG_CLK clock           */
    /* LPE_CXPI_PE_CLK clock               */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL6_DIV0_LPE_CXPI_PE_CLK_INDEX,           0U,                                                 0U,                                                 0U},                                                 /*   LPE_CXPI_PE_CLK clock           */
    /* LPE_CXPI0_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CXPI0_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_CXPI0_IPG_CLK clock         */
    /* LPE_CXPI0_PE_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CXPI0_PE_CLK_GATE_INDEX,               0U},                                                 /*   LPE_CXPI0_PE_CLK clock          */
    /* LPE_CXPI1_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CXPI1_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_CXPI1_IPG_CLK clock         */
    /* LPE_CXPI1_PE_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_CXPI1_PE_CLK_GATE_INDEX,               0U},                                                 /*   LPE_CXPI1_PE_CLK clock          */
    /* LPE_DEBUG_APB_IPG_CLK clock         */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_DEBUG_APB_IPG_CLK_GATE_INDEX,          0U},                                                 /*   LPE_DEBUG_APB_IPG_CLK clock     */
    /* LPE_DIV1_UNGATED_CLK clock          */ {CLOCK_IP_DIV,                   CLOCK_IP_DIV_TYPE,              CLOCK_IP_SEL6_DIV0_LPE_DIV1_UNGATED_CLK_INDEX,      0U,                                                 0U,                                                 0U},                                                 /*   LPE_DIV1_UNGATED_CLK clock      */
    /* LPE_DIV2_UNGATED_CLK clock          */ {CLOCK_IP_DIV,                   CLOCK_IP_DIV_TYPE,              CLOCK_IP_SEL6_DIV0_LPE_DIV2_UNGATED_CLK_INDEX,      0U,                                                 0U,                                                 0U},                                                 /*   LPE_DIV2_UNGATED_CLK clock      */
    /* LPE_DIV3_UNGATED_CLK clock          */ {CLOCK_IP_DIV,                   CLOCK_IP_DIV_TYPE,              CLOCK_IP_SEL6_DIV0_LPE_DIV3_UNGATED_CLK_INDEX,      0U,                                                 0U,                                                 0U},                                                 /*   LPE_DIV3_UNGATED_CLK clock      */
    /* LPE_DIV4_UNGATED_CLK clock          */ {CLOCK_IP_DIV,                   CLOCK_IP_DIV_TYPE,              CLOCK_IP_SEL6_DIV0_LPE_DIV4_UNGATED_CLK_INDEX,      0U,                                                 0U,                                                 0U},                                                 /*   LPE_DIV4_UNGATED_CLK clock      */
    /* LPE_DMA_CH_MUX_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_DMA_CH_MUX_IPG_CLK_GATE_INDEX,         0U},                                                 /*   LPE_DMA_CH_MUX_IPG_CLK clock    */
    /* LPE_EDMA3_TCD4_5_IPG_CLK clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_EDMA3_TCD4_5_IPG_CLK_GATE_INDEX,       0U},                                                 /*   LPE_EDMA3_TCD4_5_IPG_CLK clock  */
    /* LPE_EDMA3_TCD6_7_IPG_CLK clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_EDMA3_TCD6_7_IPG_CLK_GATE_INDEX,       0U},                                                 /*   LPE_EDMA3_TCD6_7_IPG_CLK clock  */
    /* LPE_EDMA3_TCD8_9_IPG_CLK clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_EDMA3_TCD8_9_IPG_CLK_GATE_INDEX,       0U},                                                 /*   LPE_EDMA3_TCD8_9_IPG_CLK clock  */
    /* LPE_EIM_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_EIM_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_EIM_IPG_CLK clock           */
    /* LPE_ERM_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_ERM_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_ERM_IPG_CLK clock           */
    /* LPE_FIRC_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_FIRC_IPG_CLK_GATE_INDEX,               0U},                                                 /*   LPE_FIRC_IPG_CLK clock          */
    /* LPE_FLEXCAN_MOD_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_FLEXCAN_MOD_CLK_GATE_INDEX,            0U},                                                 /*   LPE_FLEXCAN_MOD_CLK clock       */
    /* LPE_FLEXCAN_PE_CLK clock            */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL4_DIV0_LPE_FLEXCAN_PE_CLK_INDEX,        0U,                                                 0U,                                                 0U},                                                 /*   LPE_FLEXCAN_PE_CLK clock        */
    /* LPE_FTM_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_FTM_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_FTM_IPG_CLK clock           */
    /* LPE_FXOSC_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_FXOSC_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_FXOSC_IPG_CLK clock         */
    /* LPE_LCU_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LCU_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_LCU_IPG_CLK clock           */
    /* LPE_LPCMP0_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP0_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_LPCMP0_IPG_CLK clock        */
    /* LPE_LPCMP0_RR_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP0_RR_CLK_GATE_INDEX,              0U},                                                 /*   LPE_LPCMP0_RR_CLK clock         */
    /* LPE_LPCMP0_SAMPLE_GATED_CLK clock   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP0_SAMPLE_GATED_CLK_GATE_INDEX,    0U},                                                 /*   LPE_LPCMP0_SAMPLE_GATED_CLK     */
    /* LPE_LPCMP1_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP1_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_LPCMP1_IPG_CLK clock        */
    /* LPE_LPCMP1_RR_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP1_RR_CLK_GATE_INDEX,              0U},                                                 /*   LPE_LPCMP1_RR_CLK clock         */
    /* LPE_LPCMP1_SAMPLE_GATED_CLK clock   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP1_SAMPLE_GATED_CLK_GATE_INDEX,    0U},                                                 /*   LPE_LPCMP1_SAMPLE_GATED_CLK     */
    /* LPE_LPCMP2_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP2_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_LPCMP2_IPG_CLK clock        */
    /* LPE_LPCMP2_RR_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP2_RR_CLK_GATE_INDEX,              0U},                                                 /*   LPE_LPCMP2_RR_CLK clock         */
    /* LPE_LPCMP2_SAMPLE_GATED_CLK clock   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPCMP2_SAMPLE_GATED_CLK_GATE_INDEX,    0U},                                                 /*   LPE_LPCMP2_SAMPLE_GATED_CLK     */
    /* LPE_LPI2C_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPI2C_CLK_GATE_INDEX,                  0U},                                                 /*   LPE_LPI2C_CLK clock             */
    /* LPE_LPI2C_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPI2C_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_LPI2C_IPG_CLK clock         */
    /* LPE_LPI2C_MOD_CLK clock             */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL3_DIV0_LPE_LPI2C_MOD_CLK_INDEX,         0U,                                                 0U,                                                 0U},                                                 /*   LPE_LPI2C_MOD_CLK clock         */
    /* LPE_LPSPI_MOD_CLK clock             */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL1_DIV0_LPE_LPSPI_MOD_CLK_INDEX,         0U,                                                 0U,                                                 0U},                                                 /*   LPE_LPSPI_MOD_CLK clock         */
    /* LPE_LPSPI0_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPSPI0_CLK_GATE_INDEX,                 0U},                                                 /*   LPE_LPSPI0_CLK clock            */
    /* LPE_LPSPI0_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPSPI0_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_LPSPI0_IPG_CLK clock        */
    /* LPE_LPSPI1_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPSPI1_CLK_GATE_INDEX,                 0U},                                                 /*   LPE_LPSPI1_CLK clock            */
    /* LPE_LPSPI1_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPSPI1_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_LPSPI1_IPG_CLK clock        */
    /* LPE_LPUART_MOD_CLK clock            */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL2_DIV0_LPE_LPUART_MOD_CLK_INDEX,        0U,                                                 0U,                                                 0U},                                                 /*   LPE_LPUART_MOD_CLK clock        */
    /* LPE_LPUART0_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART0_CLK_GATE_INDEX,                0U},                                                 /*   LPE_LPUART0_CLK clock           */
    /* LPE_LPUART0_pCLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART0_pCLK_GATE_INDEX,               0U},                                                 /*   LPE_LPUART0_pCLK clock          */
    /* LPE_LPUART1_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART1_CLK_GATE_INDEX,                0U},                                                 /*   LPE_LPUART1_CLK clock           */
    /* LPE_LPUART1_pCLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART1_pCLK_GATE_INDEX,               0U},                                                 /*   LPE_LPUART1_pCLK clock          */
    /* LPE_LPUART2_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART2_CLK_GATE_INDEX,                0U},                                                 /*   LPE_LPUART2_CLK clock           */
    /* LPE_LPUART2_pCLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LPUART2_pCLK_GATE_INDEX,               0U},                                                 /*   LPE_LPUART2_pCLK clock          */
    /* LPE_LSTCU_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_LSTCU_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_LSTCU_IPG_CLK clock         */
    /* LPE_MRU_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_MRU_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_MRU_IPG_CLK clock           */
    /* LPE_PIT_RTI_IPG_CLK_OSC_RTI clock   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_PIT_RTI_IPG_CLK_OSC_RTI_GATE_INDEX,    0U},                                                 /*   LPE_PIT_RTI_IPG_CLK_OSC_RTI     */
    /* LPE_PIT_RTI_IPG_CLK_SYNC clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_PIT_RTI_IPG_CLK_SYNC_GATE_INDEX,       0U},                                                 /*   LPE_PIT_RTI_IPG_CLK_SYNC clock  */
    /* LPE_RTC_API_FIRC_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_RTC_API_FIRC_CLK_GATE_INDEX,           0U},                                                 /*   LPE_RTC_API_FIRC_CLK clock      */
    /* LPE_RTC_API_FXOSC_CLK clock         */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_RTC_API_FXOSC_CLK_GATE_INDEX,          0U},                                                 /*   LPE_RTC_API_FXOSC_CLK clock     */
    /* LPE_RTC_API_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_RTC_API_IPG_CLK_GATE_INDEX,            0U},                                                 /*   LPE_RTC_API_IPG_CLK clock       */
    /* LPE_RTC_API_SIRC_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_RTC_API_SIRC_CLK_GATE_INDEX,           0U},                                                 /*   LPE_RTC_API_SIRC_CLK clock      */
    /* LPE_RTC_API_SXOSC_CLK clock         */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_RTC_API_SXOSC_CLK_GATE_INDEX,          0U},                                                 /*   LPE_RTC_API_SXOSC_CLK clock     */
    /* LPE_SEMA42_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_SEMA42_CLK_GATE_INDEX,                 0U},                                                 /*   LPE_SEMA42_CLK clock            */
    /* LPE_STM_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL5_DIV0_LPE_STM_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   LPE_STM_CLK clock               */
    /* LPE_STM_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_STM_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_STM_IPG_CLK clock           */
    /* LPE_SWT_COUNTER_IP_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_SWT_COUNTER_IP_CLK_GATE_INDEX,         0U},                                                 /*   LPE_SWT_COUNTER_IP_CLK clock    */
    /* LPE_SWT_IPG_CLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_SWT_IPG_CLK_GATE_INDEX,                0U},                                                 /*   LPE_SWT_IPG_CLK clock           */
    /* LPE_SXOSC_IPG_CLK clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_SXOSC_IPG_CLK_GATE_INDEX,              0U},                                                 /*   LPE_SXOSC_IPG_CLK clock         */
    /* LPE_TRGMUX_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_TRGMUX_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_TRGMUX_IPG_CLK clock        */
    /* LPE_TSU_NS_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_TSU_NS_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LPE_TSU_NS_IPG_CLK clock        */
    /* LPE_UNGATED_CLK clock               */ {CLOCK_IP_MUX_PCFS,              CLOCK_IP_SEL_TYPE,              CLOCK_IP_SEL6_NODIV_LPE_UNGATED_CLK_INDEX,          0U,                                                 0U,                                                 0U},                                                 /*   LPE_UNGATED_CLK clock           */
    /* LPE_VIRT_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_VIRT_IPG_CLK_GATE_INDEX,               0U},                                                 /*   LPE_VIRT_IPG_CLK clock          */
    /* LPE_WKPU_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_WKPU_IPG_CLK_GATE_INDEX,               0U},                                                 /*   LPE_WKPU_IPG_CLK clock          */
    /* LPE_WKPU_IPG_CLK_S clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPE_WKPU_IPG_CLK_S_GATE_INDEX,             0U},                                                 /*   LPE_WKPU_IPG_CLK_S clock        */
    /* LPI2C0_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPI2C0_CLK_GATE_INDEX,                     0U},                                                 /*   LPI2C0_CLK clock                */
    /* LPI2C1_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPI2C1_CLK_GATE_INDEX,                     0U},                                                 /*   LPI2C1_CLK clock                */
    /* LPI2C2_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPI2C2_CLK_GATE_INDEX,                     0U},                                                 /*   LPI2C2_CLK clock                */
    /* LPI2C3_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPI2C3_CLK_GATE_INDEX,                     0U},                                                 /*   LPI2C3_CLK clock                */
    /* LPSPI0_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI0_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI0_CLK clock                */
    /* LPSPI1_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI1_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI1_CLK clock                */
    /* LPSPI2_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI2_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI2_CLK clock                */
    /* LPSPI3_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI3_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI3_CLK clock                */
    /* LPSPI4_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI4_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI4_CLK clock                */
    /* LPSPI5_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI5_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI5_CLK clock                */
    /* LPSPI6_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI6_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI6_CLK clock                */
    /* LPSPI7_CLK clock                    */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPSPI7_CLK_GATE_INDEX,                     0U},                                                 /*   LPSPI7_CLK clock                */
    /* LPUART_MSC_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART_MSC_CLK_GATE_INDEX,                 0U},                                                 /*   LPUART_MSC_CLK clock            */
    /* LPUART_MSC_pCLK clock               */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART_MSC_pCLK_GATE_INDEX,                0U},                                                 /*   LPUART_MSC_pCLK clock           */
    /* LPUART0_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART0_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART0_CLK clock               */
    /* LPUART0_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART0_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART0_pCLK clock              */
    /* LPUART1_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART1_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART1_CLK clock               */
    /* LPUART1_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART1_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART1_pCLK clock              */
    /* LPUART2_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART2_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART2_CLK clock               */
    /* LPUART2_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART2_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART2_pCLK clock              */
    /* LPUART3_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART3_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART3_CLK clock               */
    /* LPUART3_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART3_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART3_pCLK clock              */
    /* LPUART4_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART4_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART4_CLK clock               */
    /* LPUART4_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART4_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART4_pCLK clock              */
    /* LPUART5_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART5_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART5_CLK clock               */
    /* LPUART5_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART5_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART5_pCLK clock              */
    /* LPUART6_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART6_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART6_CLK clock               */
    /* LPUART6_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART6_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART6_pCLK clock              */
    /* LPUART7_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART7_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART7_CLK clock               */
    /* LPUART7_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART7_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART7_pCLK clock              */
    /* LPUART8_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART8_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART8_CLK clock               */
    /* LPUART8_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART8_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART8_pCLK clock              */
    /* LPUART9_CLK clock                   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART9_CLK_GATE_INDEX,                    0U},                                                 /*   LPUART9_CLK clock               */
    /* LPUART9_pCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART9_pCLK_GATE_INDEX,                   0U},                                                 /*   LPUART9_pCLK clock              */
    /* LPUART10_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART10_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART10_CLK clock              */
    /* LPUART10_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART10_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART10_pCLK clock             */
    /* LPUART11_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART11_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART11_CLK clock              */
    /* LPUART11_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART11_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART11_pCLK clock             */
    /* LPUART12_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART12_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART12_CLK clock              */
    /* LPUART12_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART12_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART12_pCLK clock             */
    /* LPUART13_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART13_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART13_CLK clock              */
    /* LPUART13_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART13_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART13_pCLK clock             */
    /* LPUART14_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART14_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART14_CLK clock              */
    /* LPUART14_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART14_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART14_pCLK clock             */
    /* LPUART15_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART15_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART15_CLK clock              */
    /* LPUART15_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART15_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART15_pCLK clock             */
    /* LPUART16_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART16_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART16_CLK clock              */
    /* LPUART16_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART16_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART16_pCLK clock             */
    /* LPUART17_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART17_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART17_CLK clock              */
    /* LPUART17_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART17_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART17_pCLK clock             */
    /* LPUART18_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART18_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART18_CLK clock              */
    /* LPUART18_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART18_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART18_pCLK clock             */
    /* LPUART19_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART19_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART19_CLK clock              */
    /* LPUART19_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART19_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART19_pCLK clock             */
    /* LPUART20_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART20_CLK_GATE_INDEX,                   0U},                                                 /*   LPUART20_CLK clock              */
    /* LPUART20_pCLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LPUART20_pCLK_GATE_INDEX,                  0U},                                                 /*   LPUART20_pCLK clock             */
    /* LSTCU_ACCEL_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_ACCEL_IPG_CLK_GATE_INDEX,            0U},                                                 /*   LSTCU_ACCEL_IPG_CLK clock       */
    /* LSTCU_CORE0_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_CORE0_IPG_CLK_GATE_INDEX,            0U},                                                 /*   LSTCU_CORE0_IPG_CLK clock       */
    /* LSTCU_CORE12_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_CORE12_IPG_CLK_GATE_INDEX,           0U},                                                 /*   LSTCU_CORE12_IPG_CLK clock      */
    /* LSTCU_CORE3_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_CORE3_IPG_CLK_GATE_INDEX,            0U},                                                 /*   LSTCU_CORE3_IPG_CLK clock       */
    /* LSTCU_HSPI_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_HSPI_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LSTCU_HSPI_IPG_CLK clock        */
    /* LSTCU_NETC_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_NETC_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LSTCU_NETC_IPG_CLK clock        */
    /* LSTCU_PBRIDGE1_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_PBRIDGE1_IPG_CLK_GATE_INDEX,         0U},                                                 /*   LSTCU_PBRIDGE1_IPG_CLK clock    */
    /* LSTCU_PBRIDGE3_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_PBRIDGE3_IPG_CLK_GATE_INDEX,         0U},                                                 /*   LSTCU_PBRIDGE3_IPG_CLK clock    */
    /* LSTCU_PBRIDGE4_IPG_CLK clock        */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_PBRIDGE4_IPG_CLK_GATE_INDEX,         0U},                                                 /*   LSTCU_PBRIDGE4_IPG_CLK clock    */
    /* LSTCU_REST_IPG_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_LSTCU_REST_IPG_CLK_GATE_INDEX,             0U},                                                 /*   LSTCU_REST_IPG_CLK clock        */
    /* MRU_0_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_0_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_0_IPG_CLK clock             */
    /* MRU_1_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_1_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_1_IPG_CLK clock             */
    /* MRU_2_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_2_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_2_IPG_CLK clock             */
    /* MRU_3_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_3_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_3_IPG_CLK clock             */
    /* MRU_4_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_4_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_4_IPG_CLK clock             */
    /* MRU_5_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_5_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_5_IPG_CLK clock             */
    /* MRU_6_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_6_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_6_IPG_CLK clock             */
    /* MRU_7_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MRU_7_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   MRU_7_IPG_CLK clock             */
    /* MSCM_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSCM_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   MSCM_IPG_CLK clock              */
    /* MSGINTR0_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR0_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR0_APB_CLK clock          */
    /* MSGINTR1_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR1_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR1_APB_CLK clock          */
    /* MSGINTR2_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR2_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR2_APB_CLK clock          */
    /* MSGINTR3_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR3_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR3_APB_CLK clock          */
    /* MSGINTR4_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR4_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR4_APB_CLK clock          */
    /* MSGINTR5_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR5_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR5_APB_CLK clock          */
    /* MSGINTR6_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR6_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR6_APB_CLK clock          */
    /* MSGINTR7_APB_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_MSGINTR7_APB_CLK_GATE_INDEX,               0U},                                                 /*   MSGINTR7_APB_CLK clock          */
    /* OMU_0_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_OMU_0_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   OMU_0_IPG_CLK clock             */
    /* OMU_1_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_OMU_1_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   OMU_1_IPG_CLK clock             */
    /* OMU_2_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_OMU_2_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   OMU_2_IPG_CLK clock             */
    /* PERI_HIGH_SPEED_REST_USDHC_CLK      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL1_DIV0_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX, 0U,                                            0U,                                                 0U},                                                 /*   PERI_HIGH_SPEED_REST_USDHC_CLK  */
    /* PERI_HIGH_SPEED_REST_XSPI_CLK       */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL2_DIV0_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX, 0U,                                             0U,                                                 0U},                                                 /*   PERI_HIGH_SPEED_REST_XSPI_CLK   */
    /* PERI_HIGH_SPEED_TRACE_CLK clock     */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL4_DIV0_PERI_HIGH_SPEED_TRACE_CLK_INDEX, 0U,                                                 0U,                                                 0U},                                                 /*   PERI_HIGH_SPEED_TRACE_CLK       */
    /* PHY_ETH_CLK clock                   */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL1_DIV0_PHY_ETH_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   PHY_ETH_CLK clock               */
    /* PIT0_IPG_CLK_OSC clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT0_IPG_CLK_OSC_GATE_INDEX,               0U},                                                 /*   PIT0_IPG_CLK_OSC clock          */
    /* PIT0_IPG_CLK_SYNC clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT0_IPG_CLK_SYNC_GATE_INDEX,              0U},                                                 /*   PIT0_IPG_CLK_SYNC clock         */
    /* PIT1_IPG_CLK_OSC clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT1_IPG_CLK_OSC_GATE_INDEX,               0U},                                                 /*   PIT1_IPG_CLK_OSC clock          */
    /* PIT1_IPG_CLK_SYNC clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT1_IPG_CLK_SYNC_GATE_INDEX,              0U},                                                 /*   PIT1_IPG_CLK_SYNC clock         */
    /* PIT2_IPG_CLK_OSC clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT2_IPG_CLK_OSC_GATE_INDEX,               0U},                                                 /*   PIT2_IPG_CLK_OSC clock          */
    /* PIT2_IPG_CLK_SYNC clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT2_IPG_CLK_SYNC_GATE_INDEX,              0U},                                                 /*   PIT2_IPG_CLK_SYNC clock         */
    /* PIT3_IPG_CLK_OSC clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT3_IPG_CLK_OSC_GATE_INDEX,               0U},                                                 /*   PIT3_IPG_CLK_OSC clock          */
    /* PIT3_IPG_CLK_SYNC clock             */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PIT3_IPG_CLK_SYNC_GATE_INDEX,              0U},                                                 /*   PIT3_IPG_CLK_SYNC clock         */
    /* PLL_0_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PLL_0_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   PLL_0_IPG_CLK clock             */
    /* PLL_1_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_PLL_1_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   PLL_1_IPG_CLK clock             */
    /* POST_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_POST_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   POST_IPG_CLK clock              */
    /* RR_RTC_CLK clock                    */ {CLOCK_IP_MUX_RTC,               CLOCK_IP_SEL_TYPE,              CLOCK_IP_SEL0_NODIV_RR_RTC_CLK_INDEX,               0U,                                                 0U,                                                 0U},                                                 /*   RR_RTC_CLK clock                */
    /* RXLUT_ERM_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_RXLUT_ERM_CLK_GATE_INDEX,                  0U},                                                 /*   RXLUT_ERM_CLK clock             */
    /* RXLUT_IPG_CLK clock                 */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_RXLUT_IPG_CLK_GATE_INDEX,                  0U},                                                 /*   RXLUT_IPG_CLK clock             */
    /* SAI0_MCLK clock                     */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL0_DIV0_SAI0_MCLK_INDEX,                 0U,                                                 0U,                                                 0U},                                                 /*   SAI0_MCLK clock                 */
    /* SAI0_IO_MCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SAI0_IO_MCLK_GATE_INDEX,                   0U},                                                 /*   SAI0_IO_MCLK clock              */
    /* SAI0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SAI0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SAI0_IPG_CLK clock              */
    /* SAI1_IO_MCLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SAI1_IO_MCLK_GATE_INDEX,                   0U},                                                 /*   SAI1_IO_MCLK clock              */
    /* SAI1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SAI1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SAI1_IPG_CLK clock              */
    /* SAI1_MCLK clock                     */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL0_DIV0_SAI1_MCLK_INDEX,                 0U,                                                 0U,                                                 0U},                                                 /*   SAI1_MCLK clock                 */
    /* SDHC_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SDHC_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SDHC_IPG_CLK clock              */
    /* SDHC_PER_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SDHC_PER_CLK_GATE_INDEX,                   0U},                                                 /*   SDHC_PER_CLK clock              */
    /* SEMA42_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SEMA42_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   SEMA42_IPG_CLK clock            */
    /* SENT_0_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENT_0_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   SENT_0_IPG_CLK clock            */
    /* SENT_1_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENT_1_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   SENT_1_IPG_CLK clock            */
    /* SENT_2_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENT_2_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   SENT_2_IPG_CLK clock            */
    /* SENT_3_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENT_3_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   SENT_3_IPG_CLK clock            */
    /* SENTMU_0_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_0_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_0_IPG_CLK clock          */
    /* SENTMU_1_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_1_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_1_IPG_CLK clock          */
    /* SENTMU_2_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_2_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_2_IPG_CLK clock          */
    /* SENTMU_3_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_3_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_3_IPG_CLK clock          */
    /* SENTMU_4_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_4_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_4_IPG_CLK clock          */
    /* SENTMU_5_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_5_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_5_IPG_CLK clock          */
    /* SENTMU_6_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_6_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_6_IPG_CLK clock          */
    /* SENTMU_7_IPG_CLK clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SENTMU_7_IPG_CLK_GATE_INDEX,               0U},                                                 /*   SENTMU_7_IPG_CLK clock          */
    /* SERDES_ALT_REF_CLK clock            */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SERDES_ALT_REF_CLK_GATE_INDEX,             0U},                                                 /*   SERDES_ALT_REF_CLK clock        */
    /* SERDES_AUX_CLK clock                */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL9_DIV0_SERDES_AUX_CLK_INDEX,            0U,                                                 0U,                                                 0U},                                                 /*   SERDES_AUX_CLK clock            */
    /* SERDES_REF_CLK clock                */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL10_DIV0_SERDES_REF_CLK_INDEX,           0U,                                                 0U,                                                 0U},                                                 /*   SERDES_REF_CLK clock            */
    /* SINC_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SINC_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SINC_IPG_CLK clock              */
    /* SOG_REST_CMU_IPG_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SOG_REST_CMU_IPG_CLK_GATE_INDEX,           0U},                                                 /*   SOG_REST_CMU_IPG_CLK clock      */
    /* SRC_FIRC_CLK clock                  */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_FIRC_CLK clock              */
    /* SRC_FIRCDIV2_CLK clock              */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_FIRCDIV2_CLK_CMU},                      /*   SRC_FIRCDIV2_CLK clock          */
    /* SRC_FXOSC_CLK clock                 */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_FXOSC_CLK_CMU},                         /*   SRC_FXOSC_CLK clock             */
    /* SRC_CPE_CLK clock                   */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_CPE_CLK clock               */
    /* SRC_CPE_DIV1_CLK clock              */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_CPE_DIV1_CLK_CMU},                      /*   SRC_CPE_DIV1_CLK clock          */
    /* SRC_CPE_DIV2_CLK clock              */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_CPE_DIV2_CLK_CMU},                      /*   SRC_CPE_DIV2_CLK clock          */
    /* SRC_CPE_DIV4_CLK clock              */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_CPE_DIV4_CLK clock          */
    /* SRC_CPE_DIV8_CLK clock              */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_CPE_DIV8_CLK clock          */
    /* SRC_LPE_CLK clock                   */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_LPE_CLK clock               */
    /* SRC_LPE_DIV1_CLK clock              */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_LPE_DIV1_CLK_CMU},                      /*   SRC_LPE_DIV1_CLK clock          */
    /* SRC_LPE_DIV2_CLK clock              */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_LPE_DIV2_CLK_CMU},                      /*   SRC_LPE_DIV2_CLK clock          */
    /* SRC_LPE_DIV4_CLK clock              */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_LPE_DIV4_CLK clock          */
    /* SRC_LPE_DIV8_CLK clock              */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_LPE_DIV8_CLK clock          */
    /* SRC_PLT_CLK clock                   */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_PLT_CLK clock               */
    /* SRC_PLTCORE_CLK clock               */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_PLTCORE_CLK_CMU},                       /*   SRC_PLTCORE_CLK clock           */
    /* SRC_PLTDIV1_CLK clock               */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_PLTDIV1_CLK_CMU},                       /*   SRC_PLTDIV1_CLK clock           */
    /* SRC_PLTDIV2_CLK clock               */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_PLTDIV2_CLK_CMU},                       /*   SRC_PLTDIV2_CLK clock           */
    /* SRC_PLTDIV4_CLK clock               */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_PLTDIV4_CLK_CMU},                       /*   SRC_PLTDIV4_CLK clock           */
    /* SRC_SAFE_CLK clock                  */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_SAFE_CLK_CMU},                          /*   SRC_SAFE_CLK clock              */
    /* SRC_SIRC_CLK clock                  */ {CLOCK_IP_MUX_CMU,               CLOCK_IP_SEL_MONITOR_TYPE,      0U,                                                 0U,                                                 0U,                                                 CLOCK_IP_SRC_SIRC_CLK_CMU},                          /*   SRC_SIRC_CLK clock              */
    /* SRC_SXOSC_CLK clock                 */ {CLOCK_IP_NO_CALLBACK,           0U,                             0U,                                                 0U,                                                 0U,                                                 0U},                                                 /*   SRC_SXOSC_CLK clock             */
    /* STAM_CLK clock                      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_STAM_CLK_GATE_INDEX,                       0U},                                                 /*   STAM_CLK clock                  */
    /* STM0_CLK clock                      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL6_DIV0_STM0_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   STM0_CLK clock                  */
    /* STM0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_STM0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   STM0_IPG_CLK clock              */
    /* STM1_CLK clock                      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL7_DIV0_STM1_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   STM1_CLK clock                  */
    /* STM1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_STM1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   STM1_IPG_CLK clock              */
    /* STM2_CLK clock                      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL8_DIV0_STM2_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   STM2_CLK clock                  */
    /* STM2_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_STM2_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   STM2_IPG_CLK clock              */
    /* STM3_CLK clock                      */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL9_DIV0_STM3_CLK_INDEX,                  0U,                                                 0U,                                                 0U},                                                 /*   STM3_CLK clock                  */
    /* STM3_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_STM3_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   STM3_IPG_CLK clock              */
    /* SWT_STARTUP_IPG_CLK clock           */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT_STARTUP_IPG_CLK_GATE_INDEX,            0U},                                                 /*   SWT_STARTUP_IPG_CLK clock       */
    /* SWT_STARTUP_IPG_COUNTER_CLK clock   */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT_STARTUP_IPG_COUNTER_CLK_GATE_INDEX,    0U},                                                 /*   SWT_STARTUP_IPG_COUNTER_CLK     */
    /* SWT0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SWT0_IPG_CLK clock              */
    /* SWT0_IPG_COUNTER_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT0_IPG_COUNTER_CLK_GATE_INDEX,           0U},                                                 /*   SWT0_IPG_COUNTER_CLK clock      */
    /* SWT1_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT1_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SWT1_IPG_CLK clock              */
    /* SWT1_IPG_COUNTER_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT1_IPG_COUNTER_CLK_GATE_INDEX,           0U},                                                 /*   SWT1_IPG_COUNTER_CLK clock      */
    /* SWT2_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT2_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SWT2_IPG_CLK clock              */
    /* SWT2_IPG_COUNTER_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT2_IPG_COUNTER_CLK_GATE_INDEX,           0U},                                                 /*   SWT2_IPG_COUNTER_CLK clock      */
    /* SWT3_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT3_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   SWT3_IPG_CLK clock              */
    /* SWT3_IPG_COUNTER_CLK clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_SWT3_IPG_COUNTER_CLK_GATE_INDEX,           0U},                                                 /*   SWT3_IPG_COUNTER_CLK clock      */
    /* TRACE_CLK clock                     */ {CLOCK_IP_MUX_DIV,               CLOCK_IP_SEL_DIV_TYPE,          CLOCK_IP_SEL11_DIV0_TRACE_CLK_INDEX,                0U,                                                 0U,                                                 0U},                                                 /*   TRACE_CLK clock                 */
    /* TRGMUX_IPG_CLK_S clock              */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_TRGMUX_IPG_CLK_S_GATE_INDEX,               0U},                                                 /*   TRGMUX_IPG_CLK_S clock          */
    /* TRGMUX_MSC_IPG_CLK_S clock          */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_TRGMUX_MSC_IPG_CLK_S_GATE_INDEX,           0U},                                                 /*   TRGMUX_MSC_IPG_CLK_S clock      */
    /* TS_0_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_TS_0_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   TS_0_IPG_CLK clock              */
    /* TS_2_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_TS_2_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   TS_2_IPG_CLK clock              */
    /* TS_3_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_TS_3_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   TS_3_IPG_CLK clock              */
    /* VWRAP0_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_VWRAP0_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   VWRAP0_IPG_CLK clock            */
    /* VWRAP1_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_VWRAP1_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   VWRAP1_IPG_CLK clock            */
    /* VWRAP2_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_VWRAP2_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   VWRAP2_IPG_CLK clock            */
    /* VWRAP3_IPG_CLK clock                */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_VWRAP3_IPG_CLK_GATE_INDEX,                 0U},                                                 /*   VWRAP3_IPG_CLK clock            */
    /* VWRAP_3_REG_PDAC_IPG_CLK clock      */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_VWRAP_3_REG_PDAC_IPG_CLK_GATE_INDEX,       0U},                                                 /*   VWRAP_3_REG_PDAC_IPG_CLK clock  */
    /* XSPI_IPG_CLK clock                  */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_XSPI_IPG_CLK_GATE_INDEX,                   0U},                                                 /*   XSPI_IPG_CLK clock              */
    /* XSPI_UNGATED_2XSFIF_CLK clock       */ {CLOCK_IP_GATE,                  CLOCK_IP_EN_GATE_TYPE,          0U,                                                 0U,                                                 CLOCK_IP_XSPI_UNGATED_2XSFIF_CLK_GATE_INDEX,        0U},                                                 /*   XSPI_UNGATED_2XSFIF_CLK clock   */
};

/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_8
#include "Mcu_MemMap.h"





/* Clock start constant section data */
#define MCU_START_SEC_CONST_32
#include "Mcu_MemMap.h"

#if (defined(CLOCK_IP_DEV_ERROR_DETECT))
    #if (CLOCK_IP_DEV_ERROR_DETECT == STD_ON)
/* Clock name types */
const uint32 Clock_Ip_au8ClockNameTypes[CLOCK_IP_NAMES_NO] =
{
/*   FIRC_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FIRC_CLK clock             */
/*   FIRCDIV2_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FIRCDIV2_CLK clock         */
/*   SAFE_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAFE_CLK clock             */
/*   SIRC_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SIRC_CLK clock             */
/*   FXOSC_CLK clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FXOSC_CLK clock            */
/*   SXOSC_CLK clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SXOSC_CLK clock            */
/*   gated_clk clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   gated_clk clock            */
/*   fast_crystal_oscillator    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   fast_crystal_oscillator    */
/*   slow_crystal_oscillator    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   slow_crystal_oscillator    */
/*   dig_phy0_mii_rx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy0_mii_rx_clk clock  */
/*   dig_phy1_mii_rx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy1_mii_rx_clk clock  */
/*   dig_phy2_mii_rx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy2_mii_rx_clk clock  */
/*   dig_phy3_mii_rx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy3_mii_rx_clk clock  */
/*   dig_phy0_mii_tx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy0_mii_tx_clk clock  */
/*   dig_phy1_mii_tx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy1_mii_tx_clk clock  */
/*   dig_phy2_mii_tx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy2_mii_tx_clk clock  */
/*   dig_phy3_mii_tx_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   dig_phy3_mii_tx_clk clock  */
/*   eth0_mii_rx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth0_mii_rx_ext_clk clock  */
/*   eth0_mii_tx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth0_mii_tx_ext_clk clock  */
/*   eth0_rgmii_rx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth0_rgmii_rx_ext_clk      */
/*   eth0_rgmii_tx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth0_rgmii_tx_ext_clk      */
/*   eth0_rmii_ref_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth0_rmii_ref_ext_clk      */
/*   eth1_mii_rx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth1_mii_rx_ext_clk clock  */
/*   eth1_mii_tx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth1_mii_tx_ext_clk clock  */
/*   eth1_rgmii_rx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth1_rgmii_rx_ext_clk      */
/*   eth1_rgmii_tx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth1_rgmii_tx_ext_clk      */
/*   eth1_rmii_ref_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth1_rmii_ref_ext_clk      */
/*   eth2_mii_rx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth2_mii_rx_ext_clk clock  */
/*   eth2_mii_tx_ext_clk clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth2_mii_tx_ext_clk clock  */
/*   eth2_rgmii_rx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth2_rgmii_rx_ext_clk      */
/*   eth2_rgmii_tx_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth2_rgmii_tx_ext_clk      */
/*   eth2_rmii_ref_ext_clk      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   eth2_rmii_ref_ext_clk      */
/*   ts_1588_clk clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ts_1588_clk clock          */
/*   PLL0_VCO_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_VCO_CLK clock         */
/*   PLL0_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_CLK clock             */
/*   PLL0_DIV0_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DIV0_CLK clock        */
/*   PLL0_DIV0_CLK_DivBy4       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DIV0_CLK_DivBy4       */
/*   PLL0_DFS0_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DFS0_CLK clock        */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
/*   PLL0_DFS1_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DFS1_CLK clock        */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
/*   PLL0_DFS2_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DFS2_CLK clock        */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
/*   PLL0_DFS3_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL0_DFS3_CLK clock        */
#endif
/*   PLL1_VCO_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL1_VCO_CLK clock         */
/*   PLL1_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL1_CLK clock             */
/*   PLL1_DIV0_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL1_DIV0_CLK clock        */
/*   CPEPLL_VCO_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPEPLL_VCO_CLK clock       */
/*   CPEPLL_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPEPLL_CLK clock           */
/*   CPEPLL_DIV0_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPEPLL_DIV0_CLK clock      */
/*   CPE_CLK clock              */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_CLK clock              */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
/*   CPE_DIV1_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_DIV1_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
/*   CPE_DIV2_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_DIV2_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
/*   CPE_DIV4_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_DIV4_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
/*   CPE_DIV8_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_DIV8_CLK clock         */
#endif
/*   LPE_CLK clock              */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CLK clock              */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
/*   LPE_DIV1_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV1_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
/*   LPE_DIV2_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV2_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
/*   LPE_DIV4_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV4_CLK clock         */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
/*   LPE_DIV8_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV8_CLK clock         */
#endif
/*   PLT_CLK clock              */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLT_CLK clock              */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
/*   PLTCORE_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLTCORE_CLK clock          */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
/*   PLTDIV1_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLTDIV1_CLK clock          */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
/*   PLTDIV2_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLTDIV2_CLK clock          */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
/*   PLTDIV4_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLTDIV4_CLK clock          */
#endif
/*   THE_LAST_PRODUCER_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   THE_LAST_PRODUCER_CLK      */
/*   ACP_DMA3_H_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ACP_DMA3_H_CLK clock       */
/*   ACP_DMA3_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ACP_DMA3_IPG_CLK clock     */
/*   ADC0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ADC0_IPG_CLK clock         */
/*   ADC1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ADC1_IPG_CLK clock         */
/*   AES_ACCEL_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   AES_ACCEL_IPG_CLK clock    */
/*   BCTU_1_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   BCTU_1_IPG_CLK clock       */
/*   BCTU_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   BCTU_IPG_CLK clock         */
/*   BCTU_IPS_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   BCTU_IPS_CLK clock         */
/*   CAN_HUB_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CAN_HUB_IPG_CLK clock      */
/*   CAN_PE_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CAN_PE_CLK clock           */
/*   CANEXCEL_0_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CANEXCEL_0_IPG_CLK clock   */
/*   CANEXCEL_1_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CANEXCEL_1_IPG_CLK clock   */
/*   CLKBIST_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CLKBIST_IPG_CLK clock      */
/*   CPE_CRC_1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_CRC_1_IPG_CLK clock    */
/*   CPE_EIM_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_EIM_IPG_CLK clock      */
/*   CPE_LLC_0_FSC_IPG_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_LLC_0_FSC_IPG_CLK      */
/*   CPE_LLC_1_FSC_IPG_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_LLC_1_FSC_IPG_CLK      */
/*   CPE_MRU_0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_MRU_0_IPG_CLK clock    */
/*   CPE_MRU_1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_MRU_1_IPG_CLK clock    */
/*   CPE_MRU_3_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_MRU_3_IPG_CLK clock    */
/*   CPE_OMU_0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_OMU_0_IPG_CLK clock    */
/*   CPE_PIT_0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_PIT_0_IPG_CLK clock    */
/*   CPE_PIT_1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_PIT_1_IPG_CLK clock    */
/*   CPE_SEMA42_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_SEMA42_IPG_CLK clock   */
/*   CPE_STM0_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_STM0_CLK clock         */
/*   CPE_STM1_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_STM1_CLK clock         */
/*   CPE_STM_0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_STM_0_IPG_CLK clock    */
/*   CPE_STM_1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_STM_1_IPG_CLK clock    */
/*   CPE_SWT_0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_SWT_0_IPG_CLK clock    */
/*   CPE_SWT_1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CPE_SWT_1_IPG_CLK clock    */
/*   CRC0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CRC0_IPG_CLK clock         */
/*   CRC1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CRC1_IPG_CLK clock         */
/*   CSTCU_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   CSTCU_IPG_CLK clock        */
/*   DIG_PHY0_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DIG_PHY0_CLK clock         */
/*   DIG_PHY1_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DIG_PHY1_CLK clock         */
/*   DIG_PHY2_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DIG_PHY2_CLK clock         */
/*   DIG_PHY3_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DIG_PHY3_CLK clock         */
/*   DMA_CH_MUX0_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DMA_CH_MUX0_IPG_CLK clock  */
/*   DMA_CH_MUX1_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DMA_CH_MUX1_IPG_CLK clock  */
/*   DMA4_AXI_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DMA4_AXI_CLK clock         */
/*   DMA4_IPG_S_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DMA4_IPG_S_CLK clock       */
/*   DFT_CLK clock              */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DFT_CLK clock              */
/*   DMA_CRC_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DMA_CRC_IPG_CLK clock      */
/*   DSP_0_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSP_0_IPG_CLK clock        */
/*   DSP_1_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSP_1_IPG_CLK clock        */
/*   DSP_2_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSP_2_IPG_CLK clock        */
/*   DSP_3_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSP_3_IPG_CLK clock        */
/*   DSPI_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSPI_CLK clock             */
/*   DSPI0_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSPI0_IPG_CLK clock        */
/*   DSPI1_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   DSPI1_IPG_CLK clock        */
/*   EDMA5_TCD0_1_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD0_1_IPG_CLK       */
/*   EDMA5_TCD2_3_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD2_3_IPG_CLK       */
/*   EDMA5_TCD4_5_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD4_5_IPG_CLK       */
/*   EDMA5_TCD6_7_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD6_7_IPG_CLK       */
/*   EDMA5_TCD8_9_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD8_9_IPG_CLK       */
/*   EDMA5_TCD10_11_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD10_11_IPG_CLK     */
/*   EDMA5_TCD12_13_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD12_13_IPG_CLK     */
/*   EDMA5_TCD14_15_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD14_15_IPG_CLK     */
/*   EDMA5_TCD16_17_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD16_17_IPG_CLK     */
/*   EDMA5_TCD18_19_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD18_19_IPG_CLK     */
/*   EDMA5_TCD20_21_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD20_21_IPG_CLK     */
/*   EDMA5_TCD22_23_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD22_23_IPG_CLK     */
/*   EDMA5_TCD24_25_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD24_25_IPG_CLK     */
/*   EDMA5_TCD26_27_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD26_27_IPG_CLK     */
/*   EDMA5_TCD28_29_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD28_29_IPG_CLK     */
/*   EDMA5_TCD30_31_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA5_TCD30_31_IPG_CLK     */
/*   EDMA_TCD_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EDMA_TCD_CLK clock         */
/*   EIM0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EIM0_IPG_CLK clock         */
/*   EIM1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EIM1_IPG_CLK clock         */
/*   EIM2_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EIM2_IPG_CLK clock         */
/*   EIM3_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EIM3_IPG_CLK clock         */
/*   EMIOS0_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EMIOS0_IPG_CLK clock       */
/*   EMIOS1_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EMIOS1_IPG_CLK clock       */
/*   EMIOS2_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   EMIOS2_IPG_CLK clock       */
/*   ENET_PHY_WRAPPER_IPG_CLK   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ENET_PHY_WRAPPER_IPG_CLK   */
/*   ERM0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ERM0_IPG_CLK clock         */
/*   ERM1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ERM1_IPG_CLK clock         */
/*   ERM2_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ERM2_IPG_CLK clock         */
/*   ERM3_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ERM3_IPG_CLK clock         */
/*   ETH_TS_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH_TS_CLK clock           */
/*   ETH0_RX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH0_RX_CLK clock          */
/*   ETH0_TX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH0_TX_CLK clock          */
/*   ETH1_RX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH1_RX_CLK clock          */
/*   ETH1_TX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH1_TX_CLK clock          */
/*   ETH2_RX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH2_RX_CLK clock          */
/*   ETH2_TX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH2_TX_CLK clock          */
/*   ETH3_RX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH3_RX_CLK clock          */
/*   ETH3_TX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH3_TX_CLK clock          */
/*   ETH4_RX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH4_RX_CLK clock          */
/*   ETH4_TX_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   ETH4_TX_CLK clock          */
/*   FLEXCAN_0to7_PE_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN_0to7_PE_CLK clock  */
/*   FLEXCAN_8to10_PE_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN_8to10_PE_CLK       */
/*   FLEXCAN_11to16_PE_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN_11to16_PE_CLK      */
/*   FLEXCAN0_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN0_IPG_CLK clock     */
/*   FLEXCAN0_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN0_PE_NOGATE_CLK     */
/*   FLEXCAN0_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN0_TS_CLK clock      */
/*   FLEXCAN1_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN1_IPG_CLK clock     */
/*   FLEXCAN1_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN1_PE_NOGATE_CLK     */
/*   FLEXCAN1_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN1_TS_CLK clock      */
/*   FLEXCAN2_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN2_IPG_CLK clock     */
/*   FLEXCAN2_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN2_PE_NOGATE_CLK     */
/*   FLEXCAN2_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN2_TS_CLK clock      */
/*   FLEXCAN3_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN3_IPG_CLK clock     */
/*   FLEXCAN3_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN3_PE_NOGATE_CLK     */
/*   FLEXCAN3_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN3_TS_CLK clock      */
/*   FLEXCAN4_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN4_IPG_CLK clock     */
/*   FLEXCAN4_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN4_PE_NOGATE_CLK     */
/*   FLEXCAN4_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN4_TS_CLK clock      */
/*   FLEXCAN5_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN5_IPG_CLK clock     */
/*   FLEXCAN5_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN5_PE_NOGATE_CLK     */
/*   FLEXCAN5_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN5_TS_CLK clock      */
/*   FLEXCAN6_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN6_IPG_CLK clock     */
/*   FLEXCAN6_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN6_PE_NOGATE_CLK     */
/*   FLEXCAN6_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN6_TS_CLK clock      */
/*   FLEXCAN7_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN7_IPG_CLK clock     */
/*   FLEXCAN7_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN7_PE_NOGATE_CLK     */
/*   FLEXCAN7_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN7_TS_CLK clock      */
/*   FLEXCAN8_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN8_IPG_CLK clock     */
/*   FLEXCAN8_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN8_PE_NOGATE_CLK     */
/*   FLEXCAN8_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN8_TS_CLK clock      */
/*   FLEXCAN9_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN9_IPG_CLK clock     */
/*   FLEXCAN9_PE_NOGATE_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN9_PE_NOGATE_CLK     */
/*   FLEXCAN9_TS_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN9_TS_CLK clock      */
/*   FLEXCAN10_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN10_IPG_CLK clock    */
/*   FLEXCAN10_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN10_PE_NOGATE_CLK    */
/*   FLEXCAN10_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN10_TS_CLK clock     */
/*   FLEXCAN11_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN11_IPG_CLK clock    */
/*   FLEXCAN11_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN11_PE_NOGATE_CLK    */
/*   FLEXCAN11_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN11_TS_CLK clock     */
/*   FLEXCAN12_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN12_IPG_CLK clock    */
/*   FLEXCAN12_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN12_PE_NOGATE_CLK    */
/*   FLEXCAN12_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN12_TS_CLK clock     */
/*   FLEXCAN13_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN13_IPG_CLK clock    */
/*   FLEXCAN13_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN13_PE_NOGATE_CLK    */
/*   FLEXCAN13_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN13_TS_CLK clock     */
/*   FLEXCAN14_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN14_IPG_CLK clock    */
/*   FLEXCAN14_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN14_PE_NOGATE_CLK    */
/*   FLEXCAN14_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN14_TS_CLK clock     */
/*   FLEXCAN15_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN15_IPG_CLK clock    */
/*   FLEXCAN15_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN15_PE_NOGATE_CLK    */
/*   FLEXCAN15_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN15_TS_CLK clock     */
/*   FLEXCAN16_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN16_IPG_CLK clock    */
/*   FLEXCAN16_PE_NOGATE_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN16_PE_NOGATE_CLK    */
/*   FLEXCAN16_TS_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXCAN16_TS_CLK clock     */
/*   FLEXIO_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXIO_CLK clock           */
/*   FLEXIO0_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXIO0_IPG_CLK clock      */
/*   FLEXIO0_PE_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXIO0_PE_CLK clock       */
/*   FLEXIO1_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXIO1_IPG_CLK clock      */
/*   FLEXIO1_PE_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXIO1_PE_CLK clock       */
/*   FLEXRAY_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   FLEXRAY_IPG_CLK clock      */
/*   LCU0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LCU0_IPG_CLK clock         */
/*   LCU1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LCU1_IPG_CLK clock         */
/*   LPE_ADC_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_ADC_IPG_CLK clock      */
/*   LPE_BCTU_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_BCTU_IPG_CLK clock     */
/*   LPE_BCTU_IPG_CLK_S clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_BCTU_IPG_CLK_S clock   */
/*   LPE_CMU_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CMU_IPG_CLK clock      */
/*   LPE_CRC_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CRC_IPG_CLK clock      */
/*   LPE_CXPI_PE_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CXPI_PE_CLK clock      */
/*   LPE_CXPI0_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CXPI0_IPG_CLK clock    */
/*   LPE_CXPI0_PE_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CXPI0_PE_CLK clock     */
/*   LPE_CXPI1_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CXPI1_IPG_CLK clock    */
/*   LPE_CXPI1_PE_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_CXPI1_PE_CLK clock     */
/*   LPE_DEBUG_APB_IPG_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DEBUG_APB_IPG_CLK      */
/*   LPE_DIV1_UNGATED_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV1_UNGATED_CLK       */
/*   LPE_DIV2_UNGATED_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV2_UNGATED_CLK       */
/*   LPE_DIV3_UNGATED_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV3_UNGATED_CLK       */
/*   LPE_DIV4_UNGATED_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DIV4_UNGATED_CLK       */
/*   LPE_DMA_CH_MUX_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_DMA_CH_MUX_IPG_CLK     */
/*   LPE_EDMA3_TCD4_5_IPG_CLK   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_EDMA3_TCD4_5_IPG_CLK   */
/*   LPE_EDMA3_TCD6_7_IPG_CLK   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_EDMA3_TCD6_7_IPG_CLK   */
/*   LPE_EDMA3_TCD8_9_IPG_CLK   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_EDMA3_TCD8_9_IPG_CLK   */
/*   LPE_EIM_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_EIM_IPG_CLK clock      */
/*   LPE_ERM_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_ERM_IPG_CLK clock      */
/*   LPE_FIRC_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_FIRC_IPG_CLK clock     */
/*   LPE_FLEXCAN_MOD_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_FLEXCAN_MOD_CLK clock  */
/*   LPE_FLEXCAN_PE_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_FLEXCAN_PE_CLK clock   */
/*   LPE_FTM_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_FTM_IPG_CLK clock      */
/*   LPE_FXOSC_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_FXOSC_IPG_CLK clock    */
/*   LPE_LCU_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LCU_IPG_CLK clock      */
/*   LPE_LPCMP0_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP0_IPG_CLK clock   */
/*   LPE_LPCMP0_RR_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP0_RR_CLK clock    */
/*   LPE_LPCMP0_SAMPLE_GATED_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP0_SAMPLE_GATED_CLK */
/*   LPE_LPCMP1_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP1_IPG_CLK clock   */
/*   LPE_LPCMP1_RR_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP1_RR_CLK clock    */
/*   LPE_LPCMP1_SAMPLE_GATED_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP1_SAMPLE_GATED_CLK */
/*   LPE_LPCMP2_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP2_IPG_CLK clock   */
/*   LPE_LPCMP2_RR_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP2_RR_CLK clock    */
/*   LPE_LPCMP2_SAMPLE_GATED_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPCMP2_SAMPLE_GATED_CLK */
/*   LPE_LPI2C_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPI2C_CLK clock        */
/*   LPE_LPI2C_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPI2C_IPG_CLK clock    */
/*   LPE_LPI2C_MOD_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPI2C_MOD_CLK clock    */
/*   LPE_LPSPI_MOD_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPSPI_MOD_CLK clock    */
/*   LPE_LPSPI0_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPSPI0_CLK clock       */
/*   LPE_LPSPI0_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPSPI0_IPG_CLK clock   */
/*   LPE_LPSPI1_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPSPI1_CLK clock       */
/*   LPE_LPSPI1_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPSPI1_IPG_CLK clock   */
/*   LPE_LPUART_MOD_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART_MOD_CLK clock   */
/*   LPE_LPUART0_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART0_CLK clock      */
/*   LPE_LPUART0_pCLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART0_pCLK clock     */
/*   LPE_LPUART1_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART1_CLK clock      */
/*   LPE_LPUART1_pCLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART1_pCLK clock     */
/*   LPE_LPUART2_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART2_CLK clock      */
/*   LPE_LPUART2_pCLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LPUART2_pCLK clock     */
/*   LPE_LSTCU_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_LSTCU_IPG_CLK clock    */
/*   LPE_MRU_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_MRU_IPG_CLK clock      */
/*   LPE_PIT_RTI_IPG_CLK_OSC_RTI */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_PIT_RTI_IPG_CLK_OSC_RTI */
/*   LPE_PIT_RTI_IPG_CLK_SYNC   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_PIT_RTI_IPG_CLK_SYNC   */
/*   LPE_RTC_API_FIRC_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_RTC_API_FIRC_CLK       */
/*   LPE_RTC_API_FXOSC_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_RTC_API_FXOSC_CLK      */
/*   LPE_RTC_API_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_RTC_API_IPG_CLK clock  */
/*   LPE_RTC_API_SIRC_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_RTC_API_SIRC_CLK       */
/*   LPE_RTC_API_SXOSC_CLK      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_RTC_API_SXOSC_CLK      */
/*   LPE_SEMA42_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_SEMA42_CLK clock       */
/*   LPE_STM_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_STM_CLK clock          */
/*   LPE_STM_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_STM_IPG_CLK clock      */
/*   LPE_SWT_COUNTER_IP_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_SWT_COUNTER_IP_CLK     */
/*   LPE_SWT_IPG_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_SWT_IPG_CLK clock      */
/*   LPE_SXOSC_IPG_CLK clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_SXOSC_IPG_CLK clock    */
/*   LPE_TRGMUX_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_TRGMUX_IPG_CLK clock   */
/*   LPE_TSU_NS_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_TSU_NS_IPG_CLK clock   */
/*   LPE_UNGATED_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_UNGATED_CLK clock      */
/*   LPE_VIRT_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_VIRT_IPG_CLK clock     */
/*   LPE_WKPU_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_WKPU_IPG_CLK clock     */
/*   LPE_WKPU_IPG_CLK_S clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPE_WKPU_IPG_CLK_S clock   */
/*   LPI2C0_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPI2C0_CLK clock           */
/*   LPI2C1_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPI2C1_CLK clock           */
/*   LPI2C2_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPI2C2_CLK clock           */
/*   LPI2C3_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPI2C3_CLK clock           */
/*   LPSPI0_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI0_CLK clock           */
/*   LPSPI1_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI1_CLK clock           */
/*   LPSPI2_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI2_CLK clock           */
/*   LPSPI3_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI3_CLK clock           */
/*   LPSPI4_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI4_CLK clock           */
/*   LPSPI5_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI5_CLK clock           */
/*   LPSPI6_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI6_CLK clock           */
/*   LPSPI7_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPSPI7_CLK clock           */
/*   LPUART_MSC_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART_MSC_CLK clock       */
/*   LPUART_MSC_pCLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART_MSC_pCLK clock      */
/*   LPUART0_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART0_CLK clock          */
/*   LPUART0_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART0_pCLK clock         */
/*   LPUART1_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART1_CLK clock          */
/*   LPUART1_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART1_pCLK clock         */
/*   LPUART2_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART2_CLK clock          */
/*   LPUART2_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART2_pCLK clock         */
/*   LPUART3_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART3_CLK clock          */
/*   LPUART3_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART3_pCLK clock         */
/*   LPUART4_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART4_CLK clock          */
/*   LPUART4_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART4_pCLK clock         */
/*   LPUART5_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART5_CLK clock          */
/*   LPUART5_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART5_pCLK clock         */
/*   LPUART6_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART6_CLK clock          */
/*   LPUART6_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART6_pCLK clock         */
/*   LPUART7_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART7_CLK clock          */
/*   LPUART7_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART7_pCLK clock         */
/*   LPUART8_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART8_CLK clock          */
/*   LPUART8_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART8_pCLK clock         */
/*   LPUART9_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART9_CLK clock          */
/*   LPUART9_pCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART9_pCLK clock         */
/*   LPUART10_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART10_CLK clock         */
/*   LPUART10_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART10_pCLK clock        */
/*   LPUART11_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART11_CLK clock         */
/*   LPUART11_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART11_pCLK clock        */
/*   LPUART12_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART12_CLK clock         */
/*   LPUART12_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART12_pCLK clock        */
/*   LPUART13_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART13_CLK clock         */
/*   LPUART13_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART13_pCLK clock        */
/*   LPUART14_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART14_CLK clock         */
/*   LPUART14_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART14_pCLK clock        */
/*   LPUART15_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART15_CLK clock         */
/*   LPUART15_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART15_pCLK clock        */
/*   LPUART16_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART16_CLK clock         */
/*   LPUART16_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART16_pCLK clock        */
/*   LPUART17_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART17_CLK clock         */
/*   LPUART17_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART17_pCLK clock        */
/*   LPUART18_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART18_CLK clock         */
/*   LPUART18_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART18_pCLK clock        */
/*   LPUART19_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART19_CLK clock         */
/*   LPUART19_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART19_pCLK clock        */
/*   LPUART20_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART20_CLK clock         */
/*   LPUART20_pCLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LPUART20_pCLK clock        */
/*   LSTCU_ACCEL_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_ACCEL_IPG_CLK clock  */
/*   LSTCU_CORE0_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_CORE0_IPG_CLK clock  */
/*   LSTCU_CORE12_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_CORE12_IPG_CLK       */
/*   LSTCU_CORE3_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_CORE3_IPG_CLK clock  */
/*   LSTCU_HSPI_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_HSPI_IPG_CLK clock   */
/*   LSTCU_NETC_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_NETC_IPG_CLK clock   */
/*   LSTCU_PBRIDGE1_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_PBRIDGE1_IPG_CLK     */
/*   LSTCU_PBRIDGE3_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_PBRIDGE3_IPG_CLK     */
/*   LSTCU_PBRIDGE4_IPG_CLK     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_PBRIDGE4_IPG_CLK     */
/*   LSTCU_REST_IPG_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   LSTCU_REST_IPG_CLK clock   */
/*   MRU_0_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_0_IPG_CLK clock        */
/*   MRU_1_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_1_IPG_CLK clock        */
/*   MRU_2_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_2_IPG_CLK clock        */
/*   MRU_3_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_3_IPG_CLK clock        */
/*   MRU_4_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_4_IPG_CLK clock        */
/*   MRU_5_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_5_IPG_CLK clock        */
/*   MRU_6_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_6_IPG_CLK clock        */
/*   MRU_7_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MRU_7_IPG_CLK clock        */
/*   MSCM_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSCM_IPG_CLK clock         */
/*   MSGINTR0_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR0_APB_CLK clock     */
/*   MSGINTR1_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR1_APB_CLK clock     */
/*   MSGINTR2_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR2_APB_CLK clock     */
/*   MSGINTR3_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR3_APB_CLK clock     */
/*   MSGINTR4_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR4_APB_CLK clock     */
/*   MSGINTR5_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR5_APB_CLK clock     */
/*   MSGINTR6_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR6_APB_CLK clock     */
/*   MSGINTR7_APB_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   MSGINTR7_APB_CLK clock     */
/*   OMU_0_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   OMU_0_IPG_CLK clock        */
/*   OMU_1_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   OMU_1_IPG_CLK clock        */
/*   OMU_2_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   OMU_2_IPG_CLK clock        */
/*   PERI_HIGH_SPEED_REST_USDHC_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PERI_HIGH_SPEED_REST_USDHC_CLK */
/*   PERI_HIGH_SPEED_REST_XSPI_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PERI_HIGH_SPEED_REST_XSPI_CLK */
/*   PERI_HIGH_SPEED_TRACE_CLK  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PERI_HIGH_SPEED_TRACE_CLK  */
/*   PHY_ETH_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PHY_ETH_CLK clock          */
/*   PIT0_IPG_CLK_OSC clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT0_IPG_CLK_OSC clock     */
/*   PIT0_IPG_CLK_SYNC clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT0_IPG_CLK_SYNC clock    */
/*   PIT1_IPG_CLK_OSC clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT1_IPG_CLK_OSC clock     */
/*   PIT1_IPG_CLK_SYNC clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT1_IPG_CLK_SYNC clock    */
/*   PIT2_IPG_CLK_OSC clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT2_IPG_CLK_OSC clock     */
/*   PIT2_IPG_CLK_SYNC clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT2_IPG_CLK_SYNC clock    */
/*   PIT3_IPG_CLK_OSC clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT3_IPG_CLK_OSC clock     */
/*   PIT3_IPG_CLK_SYNC clock    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PIT3_IPG_CLK_SYNC clock    */
/*   PLL_0_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL_0_IPG_CLK clock        */
/*   PLL_1_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   PLL_1_IPG_CLK clock        */
/*   POST_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   POST_IPG_CLK clock         */
/*   RR_RTC_CLK clock           */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   RR_RTC_CLK clock           */
/*   RXLUT_ERM_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   RXLUT_ERM_CLK clock        */
/*   RXLUT_IPG_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   RXLUT_IPG_CLK clock        */
/*   SAI0_MCLK clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI0_MCLK clock            */
/*   SAI0_IO_MCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI0_IO_MCLK clock         */
/*   SAI0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI0_IPG_CLK clock         */
/*   SAI1_IO_MCLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI1_IO_MCLK clock         */
/*   SAI1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI1_IPG_CLK clock         */
/*   SAI1_MCLK clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SAI1_MCLK clock            */
/*   SDHC_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SDHC_IPG_CLK clock         */
/*   SDHC_PER_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SDHC_PER_CLK clock         */
/*   SEMA42_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SEMA42_IPG_CLK clock       */
/*   SENT_0_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENT_0_IPG_CLK clock       */
/*   SENT_1_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENT_1_IPG_CLK clock       */
/*   SENT_2_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENT_2_IPG_CLK clock       */
/*   SENT_3_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENT_3_IPG_CLK clock       */
/*   SENTMU_0_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_0_IPG_CLK clock     */
/*   SENTMU_1_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_1_IPG_CLK clock     */
/*   SENTMU_2_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_2_IPG_CLK clock     */
/*   SENTMU_3_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_3_IPG_CLK clock     */
/*   SENTMU_4_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_4_IPG_CLK clock     */
/*   SENTMU_5_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_5_IPG_CLK clock     */
/*   SENTMU_6_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_6_IPG_CLK clock     */
/*   SENTMU_7_IPG_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SENTMU_7_IPG_CLK clock     */
/*   SERDES_ALT_REF_CLK clock   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SERDES_ALT_REF_CLK clock   */
/*   SERDES_AUX_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SERDES_AUX_CLK clock       */
/*   SERDES_REF_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SERDES_REF_CLK clock       */
/*   SINC_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SINC_IPG_CLK clock         */
/*   SOG_REST_CMU_IPG_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SOG_REST_CMU_IPG_CLK       */
/*   SRC_FIRC_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_FIRC_CLK clock         */
/*   SRC_FIRCDIV2_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_FIRCDIV2_CLK clock     */
/*   SRC_FXOSC_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_FXOSC_CLK clock        */
/*   SRC_CPE_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_CPE_CLK clock          */
/*   SRC_CPE_DIV1_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_CPE_DIV1_CLK clock     */
/*   SRC_CPE_DIV2_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_CPE_DIV2_CLK clock     */
/*   SRC_CPE_DIV4_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_CPE_DIV4_CLK clock     */
/*   SRC_CPE_DIV8_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_CPE_DIV8_CLK clock     */
/*   SRC_LPE_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_LPE_CLK clock          */
/*   SRC_LPE_DIV1_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_LPE_DIV1_CLK clock     */
/*   SRC_LPE_DIV2_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_LPE_DIV2_CLK clock     */
/*   SRC_LPE_DIV4_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_LPE_DIV4_CLK clock     */
/*   SRC_LPE_DIV8_CLK clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_LPE_DIV8_CLK clock     */
/*   SRC_PLT_CLK clock          */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_PLT_CLK clock          */
/*   SRC_PLTCORE_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_PLTCORE_CLK clock      */
/*   SRC_PLTDIV1_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_PLTDIV1_CLK clock      */
/*   SRC_PLTDIV2_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_PLTDIV2_CLK clock      */
/*   SRC_PLTDIV4_CLK clock      */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_PLTDIV4_CLK clock      */
/*   SRC_SAFE_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_SAFE_CLK clock         */
/*   SRC_SIRC_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_SIRC_CLK clock         */
/*   SRC_SXOSC_CLK clock        */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SRC_SXOSC_CLK clock        */
/*   STAM_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STAM_CLK clock             */
/*   STM0_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM0_CLK clock             */
/*   STM0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM0_IPG_CLK clock         */
/*   STM1_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM1_CLK clock             */
/*   STM1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM1_IPG_CLK clock         */
/*   STM2_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM2_CLK clock             */
/*   STM2_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM2_IPG_CLK clock         */
/*   STM3_CLK clock             */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM3_CLK clock             */
/*   STM3_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   STM3_IPG_CLK clock         */
/*   SWT_STARTUP_IPG_CLK clock  */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT_STARTUP_IPG_CLK clock  */
/*   SWT_STARTUP_IPG_COUNTER_CLK */(CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT_STARTUP_IPG_COUNTER_CLK */
/*   SWT0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT0_IPG_CLK clock         */
/*   SWT0_IPG_COUNTER_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT0_IPG_COUNTER_CLK       */
/*   SWT1_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT1_IPG_CLK clock         */
/*   SWT1_IPG_COUNTER_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT1_IPG_COUNTER_CLK       */
/*   SWT2_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT2_IPG_CLK clock         */
/*   SWT2_IPG_COUNTER_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT2_IPG_COUNTER_CLK       */
/*   SWT3_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT3_IPG_CLK clock         */
/*   SWT3_IPG_COUNTER_CLK       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   SWT3_IPG_COUNTER_CLK       */
/*   TRACE_CLK clock            */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TRACE_CLK clock            */
/*   TRGMUX_IPG_CLK_S clock     */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TRGMUX_IPG_CLK_S clock     */
/*   TRGMUX_MSC_IPG_CLK_S       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TRGMUX_MSC_IPG_CLK_S       */
/*   TS_0_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TS_0_IPG_CLK clock         */
/*   TS_2_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TS_2_IPG_CLK clock         */
/*   TS_3_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   TS_3_IPG_CLK clock         */
/*   VWRAP0_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   VWRAP0_IPG_CLK clock       */
/*   VWRAP1_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   VWRAP1_IPG_CLK clock       */
/*   VWRAP2_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   VWRAP2_IPG_CLK clock       */
/*   VWRAP3_IPG_CLK clock       */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   VWRAP3_IPG_CLK clock       */
/*   VWRAP_3_REG_PDAC_IPG_CLK   */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   VWRAP_3_REG_PDAC_IPG_CLK   */
/*   XSPI_IPG_CLK clock         */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   XSPI_IPG_CLK clock         */
/*   XSPI_UNGATED_2XSFIF_CLK    */ (CLOCK_IP_IRCOSC_OBJECT | CLOCK_IP_XOSC_OBJECT | CLOCK_IP_PLL_OBJECT | CLOCK_IP_SELECTOR_OBJECT | CLOCK_IP_DIVIDER_OBJECT | CLOCK_IP_DIVIDER_TRIGGER_OBJECT | CLOCK_IP_FRAC_DIV_OBJECT | CLOCK_IP_EXT_SIG_OBJECT | CLOCK_IP_GATE_OBJECT | CLOCK_IP_PCFS_OBJECT | CLOCK_IP_CMU_OBJECT) ,/*   XSPI_UNGATED_2XSFIF_CLK    */
};
    #endif /* CLOCK_IP_DEV_ERROR_DETECT == STD_ON */
#endif /* CLOCK_IP_DEV_ERROR_DETECT */


/* Gate features mapping */
const uint32 Clock_Ip_au32GateFeatures[CLOCK_IP_GATES_NO][CLOCK_IP_GATE_FEATURES_NO] =
/**********************************************************************************************************************
 **********************************************************************************************************************
 **********************************************************************************************************************
 ***************************************     *******     ******     ********     **************************************
 ***************************************     *******  P  ******  C  ********     **************************************
 ***************************************     *******  A  ******  O  ********     **************************************
 ***************************************  I  *******  R  ******  F  ********  R  **************************************
 ***************************************  N  *******  T  ******  B  ********  E  **************************************
 ***************************************  S  *******  I  ******     ********  Q  **************************************
 ***************************************  T  *******  T  ******  R  ********     **************************************
 ***************************************  A  *******  I  ******  E  ********  I  **************************************
 ***************************************  N  *******  O  ******  Q  ********  N  **************************************
 ***************************************  C  *******  N  ******     ********  D  **************************************
 ***************************************  E  *******     ******  I  ********  E  **************************************
 ***************************************     *******     ******  N  ********  X  **************************************
 ***************************************     *******  I  ******  D  ********     **************************************
 ***************************************     *******  D  ******  E  ********     **************************************
 ***************************************     *******     ******  X  ********     **************************************
 ***************************************     *******     ******     ********     **************************************
 **********************************************************************************************************************
 **********************************************************************************************************************
 **********************************************************************************************************************
 **********************************************************************************************************************/
{
/*   ACP_DMA3_H_CLK clock          */ {1U,         0U,         0U,         2U},                                 /*   ACP_DMA3_H_CLK clock          */
/*   ACP_DMA3_IPG_CLK clock        */ {1U,         0U,         0U,         2U},                                 /*   ACP_DMA3_IPG_CLK clock        */
/*   ADC0_IPG_CLK clock            */ {2U,         3U,         1U,         6U},                                 /*   ADC0_IPG_CLK clock            */
/*   ADC1_IPG_CLK clock            */ {2U,         4U,         1U,         3U},                                 /*   ADC1_IPG_CLK clock            */
/*   AES_ACCEL_IPG_CLK clock       */ {2U,         2U,         1U,         24U},                                 /*   AES_ACCEL_IPG_CLK clock       */
/*   BCTU_1_IPG_CLK clock          */ {2U,         4U,         1U,         2U},                                 /*   BCTU_1_IPG_CLK clock          */
/*   BCTU_IPG_CLK clock            */ {2U,         3U,         1U,         7U},                                 /*   BCTU_IPG_CLK clock            */
/*   BCTU_IPS_CLK clock            */ {2U,         3U,         1U,         7U},                                 /*   BCTU_IPS_CLK clock            */
/*   CAN_HUB_IPG_CLK clock         */ {2U,         1U,         1U,         3U},                                 /*   CAN_HUB_IPG_CLK clock         */
/*   CANEXCEL_0_IPG_CLK clock      */ {2U,         0U,         1U,         18U},                                 /*   CANEXCEL_0_IPG_CLK clock      */
/*   CANEXCEL_1_IPG_CLK clock      */ {2U,         0U,         1U,         19U},                                 /*   CANEXCEL_1_IPG_CLK clock      */
/*   CLKBIST_IPG_CLK clock         */ {2U,         5U,         3U,         9U},                                 /*   CLKBIST_IPG_CLK clock         */
/*   CPE_CRC_1_IPG_CLK clock       */ {0U,         1U,         0U,         18U},                                 /*   CPE_CRC_1_IPG_CLK clock       */
/*   CPE_EIM_IPG_CLK clock         */ {0U,         0U,         1U,         3U},                                 /*   CPE_EIM_IPG_CLK clock         */
/*   CPE_LLC_0_FSC_IPG_CLK clock   */ {0U,         0U,         0U,         5U},                                 /*   CPE_LLC_0_FSC_IPG_CLK clock   */
/*   CPE_LLC_1_FSC_IPG_CLK clock   */ {0U,         0U,         0U,         3U},                                 /*   CPE_LLC_1_FSC_IPG_CLK clock   */
/*   CPE_MRU_0_IPG_CLK clock       */ {0U,         0U,         0U,         6U},                                 /*   CPE_MRU_0_IPG_CLK clock       */
/*   CPE_MRU_1_IPG_CLK clock       */ {0U,         0U,         0U,         13U},                                 /*   CPE_MRU_1_IPG_CLK clock       */
/*   CPE_MRU_3_IPG_CLK clock       */ {0U,         1U,         0U,         7U},                                 /*   CPE_MRU_3_IPG_CLK clock       */
/*   CPE_OMU_0_IPG_CLK clock       */ {0U,         0U,         1U,         4U},                                 /*   CPE_OMU_0_IPG_CLK clock       */
/*   CPE_PIT_0_IPG_CLK clock       */ {0U,         0U,         1U,         8U},                                 /*   CPE_PIT_0_IPG_CLK clock       */
/*   CPE_PIT_1_IPG_CLK clock       */ {0U,         1U,         0U,         20U},                                 /*   CPE_PIT_1_IPG_CLK clock       */
/*   CPE_SEMA42_IPG_CLK clock      */ {0U,         1U,         0U,         14U},                                 /*   CPE_SEMA42_IPG_CLK clock      */
/*   CPE_STM_0_IPG_CLK clock       */ {0U,         0U,         1U,         9U},                                 /*   CPE_STM_0_IPG_CLK clock       */
/*   CPE_STM_1_IPG_CLK clock       */ {0U,         1U,         0U,         21U},                                 /*   CPE_STM_1_IPG_CLK clock       */
/*   CPE_SWT_0_IPG_CLK clock       */ {0U,         0U,         0U,         23U},                                 /*   CPE_SWT_0_IPG_CLK clock       */
/*   CPE_SWT_1_IPG_CLK clock       */ {0U,         1U,         0U,         15U},                                 /*   CPE_SWT_1_IPG_CLK clock       */
/*   CRC0_IPG_CLK clock            */ {2U,         2U,         1U,         18U},                                 /*   CRC0_IPG_CLK clock            */
/*   CRC1_IPG_CLK clock            */ {2U,         5U,         2U,         18U},                                 /*   CRC1_IPG_CLK clock            */
/*   CSTCU_IPG_CLK clock           */ {2U,         2U,         1U,         16U},                                 /*   CSTCU_IPG_CLK clock           */
/*   DIG_PHY0_CLK clock            */ {2U,         0U,         1U,         14U},                                 /*   DIG_PHY0_CLK clock            */
/*   DIG_PHY1_CLK clock            */ {2U,         0U,         1U,         15U},                                 /*   DIG_PHY1_CLK clock            */
/*   DIG_PHY2_CLK clock            */ {2U,         0U,         1U,         16U},                                 /*   DIG_PHY2_CLK clock            */
/*   DIG_PHY3_CLK clock            */ {2U,         0U,         1U,         17U},                                 /*   DIG_PHY3_CLK clock            */
/*   DMA_CH_MUX0_IPG_CLK clock     */ {2U,         2U,         0U,         3U},                                 /*   DMA_CH_MUX0_IPG_CLK clock     */
/*   DMA_CH_MUX1_IPG_CLK clock     */ {2U,         5U,         0U,         2U},                                 /*   DMA_CH_MUX1_IPG_CLK clock     */
/*   DMA4_AXI_CLK clock            */ {2U,         2U,         0U,         4U},                                 /*   DMA4_AXI_CLK clock            */
/*   DMA4_IPG_S_CLK clock          */ {2U,         2U,         0U,         4U},                                 /*   DMA4_IPG_S_CLK clock          */
/*   DMA_CRC_IPG_CLK clock         */ {2U,         2U,         0U,         21U},                                 /*   DMA_CRC_IPG_CLK clock         */
/*   DSP_0_IPG_CLK clock           */ {2U,         5U,         0U,         3U},                                 /*   DSP_0_IPG_CLK clock           */
/*   DSP_1_IPG_CLK clock           */ {2U,         5U,         0U,         4U},                                 /*   DSP_1_IPG_CLK clock           */
/*   DSP_2_IPG_CLK clock           */ {2U,         5U,         0U,         5U},                                 /*   DSP_2_IPG_CLK clock           */
/*   DSP_3_IPG_CLK clock           */ {2U,         5U,         0U,         6U},                                 /*   DSP_3_IPG_CLK clock           */
/*   DSPI0_IPG_CLK clock           */ {2U,         3U,         1U,         27U},                                 /*   DSPI0_IPG_CLK clock           */
/*   DSPI1_IPG_CLK clock           */ {2U,         3U,         1U,         28U},                                 /*   DSPI1_IPG_CLK clock           */
/*   EDMA5_TCD0_1_IPG_CLK clock    */ {2U,         2U,         0U,         5U},                                 /*   EDMA5_TCD0_1_IPG_CLK clock    */
/*   EDMA5_TCD2_3_IPG_CLK clock    */ {2U,         2U,         0U,         7U},                                 /*   EDMA5_TCD2_3_IPG_CLK clock    */
/*   EDMA5_TCD4_5_IPG_CLK clock    */ {2U,         2U,         0U,         9U},                                 /*   EDMA5_TCD4_5_IPG_CLK clock    */
/*   EDMA5_TCD6_7_IPG_CLK clock    */ {2U,         2U,         0U,         11U},                                 /*   EDMA5_TCD6_7_IPG_CLK clock    */
/*   EDMA5_TCD8_9_IPG_CLK clock    */ {2U,         2U,         0U,         13U},                                 /*   EDMA5_TCD8_9_IPG_CLK clock    */
/*   EDMA5_TCD10_11_IPG_CLK clock  */ {2U,         2U,         0U,         15U},                                 /*   EDMA5_TCD10_11_IPG_CLK clock  */
/*   EDMA5_TCD12_13_IPG_CLK clock  */ {2U,         2U,         0U,         17U},                                 /*   EDMA5_TCD12_13_IPG_CLK clock  */
/*   EDMA5_TCD14_15_IPG_CLK clock  */ {2U,         2U,         0U,         19U},                                 /*   EDMA5_TCD14_15_IPG_CLK clock  */
/*   EDMA5_TCD16_17_IPG_CLK clock  */ {2U,         5U,         0U,         8U},                                 /*   EDMA5_TCD16_17_IPG_CLK clock  */
/*   EDMA5_TCD18_19_IPG_CLK clock  */ {2U,         5U,         0U,         10U},                                 /*   EDMA5_TCD18_19_IPG_CLK clock  */
/*   EDMA5_TCD20_21_IPG_CLK clock  */ {2U,         5U,         0U,         12U},                                 /*   EDMA5_TCD20_21_IPG_CLK clock  */
/*   EDMA5_TCD22_23_IPG_CLK clock  */ {2U,         5U,         0U,         14U},                                 /*   EDMA5_TCD22_23_IPG_CLK clock  */
/*   EDMA5_TCD24_25_IPG_CLK clock  */ {2U,         5U,         0U,         16U},                                 /*   EDMA5_TCD24_25_IPG_CLK clock  */
/*   EDMA5_TCD26_27_IPG_CLK clock  */ {2U,         5U,         0U,         18U},                                 /*   EDMA5_TCD26_27_IPG_CLK clock  */
/*   EDMA5_TCD28_29_IPG_CLK clock  */ {2U,         5U,         0U,         20U},                                 /*   EDMA5_TCD28_29_IPG_CLK clock  */
/*   EDMA5_TCD30_31_IPG_CLK clock  */ {2U,         5U,         0U,         22U},                                 /*   EDMA5_TCD30_31_IPG_CLK clock  */
/*   EDMA_TCD_CLK clock            */ {2U,         2U,         0U,         4U},                                 /*   EDMA_TCD_CLK clock            */
/*   EIM0_IPG_CLK clock            */ {2U,         2U,         1U,         19U},                                 /*   EIM0_IPG_CLK clock            */
/*   EIM1_IPG_CLK clock            */ {2U,         2U,         1U,         22U},                                 /*   EIM1_IPG_CLK clock            */
/*   EIM2_IPG_CLK clock            */ {2U,         5U,         2U,         19U},                                 /*   EIM2_IPG_CLK clock            */
/*   EIM3_IPG_CLK clock            */ {2U,         5U,         2U,         23U},                                 /*   EIM3_IPG_CLK clock            */
/*   EMIOS0_IPG_CLK clock          */ {2U,         3U,         1U,         8U},                                 /*   EMIOS0_IPG_CLK clock          */
/*   EMIOS1_IPG_CLK clock          */ {2U,         4U,         1U,         4U},                                 /*   EMIOS1_IPG_CLK clock          */
/*   EMIOS2_IPG_CLK clock          */ {2U,         4U,         1U,         5U},                                 /*   EMIOS2_IPG_CLK clock          */
/*   ENET_PHY_WRAPPER_IPG_CLK clock*/ {2U,         0U,         2U,         5U},                                 /*   ENET_PHY_WRAPPER_IPG_CLK clock*/
/*   ERM0_IPG_CLK clock            */ {2U,         2U,         1U,         20U},                                 /*   ERM0_IPG_CLK clock            */
/*   ERM1_IPG_CLK clock            */ {2U,         2U,         1U,         23U},                                 /*   ERM1_IPG_CLK clock            */
/*   ERM2_IPG_CLK clock            */ {2U,         5U,         2U,         20U},                                 /*   ERM2_IPG_CLK clock            */
/*   ERM3_IPG_CLK clock            */ {2U,         5U,         2U,         24U},                                 /*   ERM3_IPG_CLK clock            */
/*   FLEXCAN0_IPG_CLK clock        */ {2U,         1U,         1U,         4U},                                 /*   FLEXCAN0_IPG_CLK clock        */
/*   FLEXCAN0_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         4U},                                 /*   FLEXCAN0_PE_NOGATE_CLK clock  */
/*   FLEXCAN0_TS_CLK clock         */ {2U,         1U,         1U,         4U},                                 /*   FLEXCAN0_TS_CLK clock         */
/*   FLEXCAN1_IPG_CLK clock        */ {2U,         1U,         1U,         5U},                                 /*   FLEXCAN1_IPG_CLK clock        */
/*   FLEXCAN1_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         5U},                                 /*   FLEXCAN1_PE_NOGATE_CLK clock  */
/*   FLEXCAN1_TS_CLK clock         */ {2U,         1U,         1U,         5U},                                 /*   FLEXCAN1_TS_CLK clock         */
/*   FLEXCAN2_IPG_CLK clock        */ {2U,         1U,         1U,         6U},                                 /*   FLEXCAN2_IPG_CLK clock        */
/*   FLEXCAN2_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         6U},                                 /*   FLEXCAN2_PE_NOGATE_CLK clock  */
/*   FLEXCAN2_TS_CLK clock         */ {2U,         1U,         1U,         6U},                                 /*   FLEXCAN2_TS_CLK clock         */
/*   FLEXCAN3_IPG_CLK clock        */ {2U,         1U,         1U,         7U},                                 /*   FLEXCAN3_IPG_CLK clock        */
/*   FLEXCAN3_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         7U},                                 /*   FLEXCAN3_PE_NOGATE_CLK clock  */
/*   FLEXCAN3_TS_CLK clock         */ {2U,         1U,         1U,         7U},                                 /*   FLEXCAN3_TS_CLK clock         */
/*   FLEXCAN4_IPG_CLK clock        */ {2U,         1U,         1U,         8U},                                 /*   FLEXCAN4_IPG_CLK clock        */
/*   FLEXCAN4_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         8U},                                 /*   FLEXCAN4_PE_NOGATE_CLK clock  */
/*   FLEXCAN4_TS_CLK clock         */ {2U,         1U,         1U,         8U},                                 /*   FLEXCAN4_TS_CLK clock         */
/*   FLEXCAN5_IPG_CLK clock        */ {2U,         1U,         1U,         9U},                                 /*   FLEXCAN5_IPG_CLK clock        */
/*   FLEXCAN5_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         9U},                                 /*   FLEXCAN5_PE_NOGATE_CLK clock  */
/*   FLEXCAN5_TS_CLK clock         */ {2U,         1U,         1U,         9U},                                 /*   FLEXCAN5_TS_CLK clock         */
/*   FLEXCAN6_IPG_CLK clock        */ {2U,         1U,         1U,         10U},                                 /*   FLEXCAN6_IPG_CLK clock        */
/*   FLEXCAN6_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         10U},                                 /*   FLEXCAN6_PE_NOGATE_CLK clock  */
/*   FLEXCAN6_TS_CLK clock         */ {2U,         1U,         1U,         10U},                                 /*   FLEXCAN6_TS_CLK clock         */
/*   FLEXCAN7_IPG_CLK clock        */ {2U,         1U,         1U,         11U},                                 /*   FLEXCAN7_IPG_CLK clock        */
/*   FLEXCAN7_PE_NOGATE_CLK clock  */ {2U,         1U,         1U,         11U},                                 /*   FLEXCAN7_PE_NOGATE_CLK clock  */
/*   FLEXCAN7_TS_CLK clock         */ {2U,         1U,         1U,         11U},                                 /*   FLEXCAN7_TS_CLK clock         */
/*   FLEXCAN8_IPG_CLK clock        */ {2U,         3U,         1U,         12U},                                 /*   FLEXCAN8_IPG_CLK clock        */
/*   FLEXCAN8_PE_NOGATE_CLK clock  */ {2U,         3U,         1U,         12U},                                 /*   FLEXCAN8_PE_NOGATE_CLK clock  */
/*   FLEXCAN8_TS_CLK clock         */ {2U,         3U,         1U,         12U},                                 /*   FLEXCAN8_TS_CLK clock         */
/*   FLEXCAN9_IPG_CLK clock        */ {2U,         3U,         1U,         13U},                                 /*   FLEXCAN9_IPG_CLK clock        */
/*   FLEXCAN9_PE_NOGATE_CLK clock  */ {2U,         3U,         1U,         13U},                                 /*   FLEXCAN9_PE_NOGATE_CLK clock  */
/*   FLEXCAN9_TS_CLK clock         */ {2U,         3U,         1U,         13U},                                 /*   FLEXCAN9_TS_CLK clock         */
/*   FLEXCAN10_IPG_CLK clock       */ {2U,         3U,         1U,         11U},                                 /*   FLEXCAN10_IPG_CLK clock       */
/*   FLEXCAN10_PE_NOGATE_CLK clock */ {2U,         3U,         1U,         11U},                                 /*   FLEXCAN10_PE_NOGATE_CLK clock */
/*   FLEXCAN10_TS_CLK clock        */ {2U,         3U,         1U,         11U},                                 /*   FLEXCAN10_TS_CLK clock        */
/*   FLEXCAN11_IPG_CLK clock       */ {2U,         4U,         1U,         7U},                                 /*   FLEXCAN11_IPG_CLK clock       */
/*   FLEXCAN11_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         7U},                                 /*   FLEXCAN11_PE_NOGATE_CLK clock */
/*   FLEXCAN11_TS_CLK clock        */ {2U,         4U,         1U,         7U},                                 /*   FLEXCAN11_TS_CLK clock        */
/*   FLEXCAN12_IPG_CLK clock       */ {2U,         4U,         1U,         8U},                                 /*   FLEXCAN12_IPG_CLK clock       */
/*   FLEXCAN12_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         8U},                                 /*   FLEXCAN12_PE_NOGATE_CLK clock */
/*   FLEXCAN12_TS_CLK clock        */ {2U,         4U,         1U,         8U},                                 /*   FLEXCAN12_TS_CLK clock        */
/*   FLEXCAN13_IPG_CLK clock       */ {2U,         4U,         1U,         9U},                                 /*   FLEXCAN13_IPG_CLK clock       */
/*   FLEXCAN13_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         9U},                                 /*   FLEXCAN13_PE_NOGATE_CLK clock */
/*   FLEXCAN13_TS_CLK clock        */ {2U,         4U,         1U,         9U},                                 /*   FLEXCAN13_TS_CLK clock        */
/*   FLEXCAN14_IPG_CLK clock       */ {2U,         4U,         1U,         10U},                                 /*   FLEXCAN14_IPG_CLK clock       */
/*   FLEXCAN14_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         10U},                                 /*   FLEXCAN14_PE_NOGATE_CLK clock */
/*   FLEXCAN14_TS_CLK clock        */ {2U,         4U,         1U,         10U},                                 /*   FLEXCAN14_TS_CLK clock        */
/*   FLEXCAN15_IPG_CLK clock       */ {2U,         4U,         1U,         11U},                                 /*   FLEXCAN15_IPG_CLK clock       */
/*   FLEXCAN15_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         11U},                                 /*   FLEXCAN15_PE_NOGATE_CLK clock */
/*   FLEXCAN15_TS_CLK clock        */ {2U,         4U,         1U,         11U},                                 /*   FLEXCAN15_TS_CLK clock        */
/*   FLEXCAN16_IPG_CLK clock       */ {2U,         4U,         1U,         12U},                                 /*   FLEXCAN16_IPG_CLK clock       */
/*   FLEXCAN16_PE_NOGATE_CLK clock */ {2U,         4U,         1U,         12U},                                 /*   FLEXCAN16_PE_NOGATE_CLK clock */
/*   FLEXCAN16_TS_CLK clock        */ {2U,         4U,         1U,         12U},                                 /*   FLEXCAN16_TS_CLK clock        */
/*   FLEXIO0_IPG_CLK clock         */ {2U,         1U,         1U,         12U},                                 /*   FLEXIO0_IPG_CLK clock         */
/*   FLEXIO0_PE_CLK clock          */ {2U,         1U,         1U,         12U},                                 /*   FLEXIO0_PE_CLK clock          */
/*   FLEXIO1_IPG_CLK clock         */ {2U,         3U,         1U,         14U},                                 /*   FLEXIO1_IPG_CLK clock         */
/*   FLEXIO1_PE_CLK clock          */ {2U,         3U,         1U,         14U},                                 /*   FLEXIO1_PE_CLK clock          */
/*   FLEXRAY_IPG_CLK clock         */ {2U,         0U,         1U,         20U},                                 /*   FLEXRAY_IPG_CLK clock         */
/*   LCU0_IPG_CLK clock            */ {2U,         3U,         1U,         9U},                                 /*   LCU0_IPG_CLK clock            */
/*   LCU1_IPG_CLK clock            */ {2U,         4U,         1U,         6U},                                 /*   LCU1_IPG_CLK clock            */
/*   LPE_ADC_IPG_CLK clock         */ {1U,         0U,         2U,         15U},                                 /*   LPE_ADC_IPG_CLK clock         */
/*   LPE_BCTU_IPG_CLK clock        */ {1U,         0U,         2U,         21U},                                 /*   LPE_BCTU_IPG_CLK clock        */
/*   LPE_BCTU_IPG_CLK_S clock      */ {1U,         0U,         2U,         21U},                                 /*   LPE_BCTU_IPG_CLK_S clock      */
/*   LPE_CMU_IPG_CLK clock         */ {1U,         0U,         2U,         9U},                                 /*   LPE_CMU_IPG_CLK clock         */
/*   LPE_CRC_IPG_CLK clock         */ {1U,         0U,         2U,         10U},                                 /*   LPE_CRC_IPG_CLK clock         */
/*   LPE_CXPI0_IPG_CLK clock       */ {1U,         0U,         2U,         27U},                                 /*   LPE_CXPI0_IPG_CLK clock       */
/*   LPE_CXPI0_PE_CLK clock        */ {1U,         0U,         2U,         27U},                                 /*   LPE_CXPI0_PE_CLK clock        */
/*   LPE_CXPI1_IPG_CLK clock       */ {1U,         0U,         2U,         28U},                                 /*   LPE_CXPI1_IPG_CLK clock       */
/*   LPE_CXPI1_PE_CLK clock        */ {1U,         0U,         2U,         28U},                                 /*   LPE_CXPI1_PE_CLK clock        */
/*   LPE_DEBUG_APB_IPG_CLK clock   */ {1U,         0U,         3U,         4U},                                 /*   LPE_DEBUG_APB_IPG_CLK clock   */
/*   LPE_DMA_CH_MUX_IPG_CLK clock  */ {1U,         0U,         0U,         1U},                                 /*   LPE_DMA_CH_MUX_IPG_CLK clock  */
/*   LPE_EDMA3_TCD4_5_IPG_CLK clock*/ {1U,         0U,         0U,         7U},                                 /*   LPE_EDMA3_TCD4_5_IPG_CLK clock*/
/*   LPE_EDMA3_TCD6_7_IPG_CLK clock*/ {1U,         0U,         0U,         9U},                                 /*   LPE_EDMA3_TCD6_7_IPG_CLK clock*/
/*   LPE_EDMA3_TCD8_9_IPG_CLK clock*/ {1U,         0U,         0U,         11U},                                 /*   LPE_EDMA3_TCD8_9_IPG_CLK clock*/
/*   LPE_EIM_IPG_CLK clock         */ {1U,         0U,         2U,         11U},                                 /*   LPE_EIM_IPG_CLK clock         */
/*   LPE_ERM_IPG_CLK clock         */ {1U,         0U,         2U,         12U},                                 /*   LPE_ERM_IPG_CLK clock         */
/*   LPE_FIRC_IPG_CLK clock        */ {1U,         0U,         2U,         4U},                                 /*   LPE_FIRC_IPG_CLK clock        */
/*   LPE_FLEXCAN_MOD_CLK clock     */ {1U,         0U,         2U,         29U},                                 /*   LPE_FLEXCAN_MOD_CLK clock     */
/*   LPE_FTM_IPG_CLK clock         */ {1U,         0U,         2U,         22U},                                 /*   LPE_FTM_IPG_CLK clock         */
/*   LPE_FXOSC_IPG_CLK clock       */ {1U,         0U,         2U,         4U},                                 /*   LPE_FXOSC_IPG_CLK clock       */
/*   LPE_LCU_IPG_CLK clock         */ {1U,         0U,         2U,         23U},                                 /*   LPE_LCU_IPG_CLK clock         */
/*   LPE_LPCMP0_IPG_CLK clock      */ {1U,         0U,         2U,         16U},                                 /*   LPE_LPCMP0_IPG_CLK clock      */
/*   LPE_LPCMP0_RR_CLK clock       */ {1U,         0U,         2U,         16U},                                 /*   LPE_LPCMP0_RR_CLK clock       */
/*   LPE_LPCMP0_SAMPLE_GATED_CLK clock*/ {1U,         0U,         2U,         16U},                                 /*   LPE_LPCMP0_SAMPLE_GATED_CLK clock*/
/*   LPE_LPCMP1_IPG_CLK clock      */ {1U,         0U,         2U,         17U},                                 /*   LPE_LPCMP1_IPG_CLK clock      */
/*   LPE_LPCMP1_RR_CLK clock       */ {1U,         0U,         2U,         17U},                                 /*   LPE_LPCMP1_RR_CLK clock       */
/*   LPE_LPCMP1_SAMPLE_GATED_CLK clock*/ {1U,         0U,         2U,         17U},                                 /*   LPE_LPCMP1_SAMPLE_GATED_CLK clock*/
/*   LPE_LPCMP2_IPG_CLK clock      */ {1U,         0U,         2U,         18U},                                 /*   LPE_LPCMP2_IPG_CLK clock      */
/*   LPE_LPCMP2_RR_CLK clock       */ {1U,         0U,         2U,         18U},                                 /*   LPE_LPCMP2_RR_CLK clock       */
/*   LPE_LPCMP2_SAMPLE_GATED_CLK clock*/ {1U,         0U,         2U,         18U},                                 /*   LPE_LPCMP2_SAMPLE_GATED_CLK clock*/
/*   LPE_LPI2C_CLK clock           */ {1U,         0U,         2U,         30U},                                 /*   LPE_LPI2C_CLK clock           */
/*   LPE_LPI2C_IPG_CLK clock       */ {1U,         0U,         2U,         30U},                                 /*   LPE_LPI2C_IPG_CLK clock       */
/*   LPE_LPSPI0_CLK clock          */ {1U,         0U,         2U,         31U},                                 /*   LPE_LPSPI0_CLK clock          */
/*   LPE_LPSPI0_IPG_CLK clock      */ {1U,         0U,         2U,         31U},                                 /*   LPE_LPSPI0_IPG_CLK clock      */
/*   LPE_LPSPI1_CLK clock          */ {1U,         0U,         3U,         0U},                                 /*   LPE_LPSPI1_CLK clock          */
/*   LPE_LPSPI1_IPG_CLK clock      */ {1U,         0U,         3U,         0U},                                 /*   LPE_LPSPI1_IPG_CLK clock      */
/*   LPE_LPUART0_CLK clock         */ {1U,         0U,         3U,         1U},                                 /*   LPE_LPUART0_CLK clock         */
/*   LPE_LPUART0_pCLK clock        */ {1U,         0U,         3U,         1U},                                 /*   LPE_LPUART0_pCLK clock        */
/*   LPE_LPUART1_CLK clock         */ {1U,         0U,         3U,         2U},                                 /*   LPE_LPUART1_CLK clock         */
/*   LPE_LPUART1_pCLK clock        */ {1U,         0U,         3U,         2U},                                 /*   LPE_LPUART1_pCLK clock        */
/*   LPE_LPUART2_CLK clock         */ {1U,         0U,         3U,         3U},                                 /*   LPE_LPUART2_CLK clock         */
/*   LPE_LPUART2_pCLK clock        */ {1U,         0U,         3U,         3U},                                 /*   LPE_LPUART2_pCLK clock        */
/*   LPE_LSTCU_IPG_CLK clock       */ {1U,         0U,         3U,         3U},                                 /*   LPE_LSTCU_IPG_CLK clock       */
/*   LPE_MRU_IPG_CLK clock         */ {1U,         0U,         0U,         25U},                                 /*   LPE_MRU_IPG_CLK clock         */
/*   LPE_PIT_RTI_IPG_CLK_OSC_RTI clock*/ {1U,         0U,         2U,         24U},                                 /*   LPE_PIT_RTI_IPG_CLK_OSC_RTI clock*/
/*   LPE_PIT_RTI_IPG_CLK_SYNC clock*/ {1U,         0U,         2U,         24U},                                 /*   LPE_PIT_RTI_IPG_CLK_SYNC clock*/
/*   LPE_RTC_API_FIRC_CLK clock    */ {1U,         0U,         2U,         25U},                                 /*   LPE_RTC_API_FIRC_CLK clock    */
/*   LPE_RTC_API_FXOSC_CLK clock   */ {1U,         0U,         2U,         25U},                                 /*   LPE_RTC_API_FXOSC_CLK clock   */
/*   LPE_RTC_API_IPG_CLK clock     */ {1U,         0U,         2U,         25U},                                 /*   LPE_RTC_API_IPG_CLK clock     */
/*   LPE_RTC_API_SIRC_CLK clock    */ {1U,         0U,         2U,         25U},                                 /*   LPE_RTC_API_SIRC_CLK clock    */
/*   LPE_RTC_API_SXOSC_CLK clock   */ {1U,         0U,         2U,         25U},                                 /*   LPE_RTC_API_SXOSC_CLK clock   */
/*   LPE_SEMA42_CLK clock          */ {1U,         0U,         0U,         30U},                                 /*   LPE_SEMA42_CLK clock          */
/*   LPE_STM_IPG_CLK clock         */ {1U,         0U,         2U,         26U},                                 /*   LPE_STM_IPG_CLK clock         */
/*   LPE_SWT_COUNTER_IP_CLK clock  */ {1U,         0U,         0U,         31U},                                 /*   LPE_SWT_COUNTER_IP_CLK clock  */
/*   LPE_SWT_IPG_CLK clock         */ {1U,         0U,         0U,         31U},                                 /*   LPE_SWT_IPG_CLK clock         */
/*   LPE_SXOSC_IPG_CLK clock       */ {1U,         0U,         2U,         6U},                                 /*   LPE_SXOSC_IPG_CLK clock       */
/*   LPE_TRGMUX_IPG_CLK clock      */ {1U,         0U,         1U,         1U},                                 /*   LPE_TRGMUX_IPG_CLK clock      */
/*   LPE_TSU_NS_IPG_CLK clock      */ {1U,         0U,         2U,         19U},                                 /*   LPE_TSU_NS_IPG_CLK clock      */
/*   LPE_VIRT_IPG_CLK clock        */ {1U,         0U,         1U,         2U},                                 /*   LPE_VIRT_IPG_CLK clock        */
/*   LPE_WKPU_IPG_CLK clock        */ {1U,         0U,         2U,         3U},                                 /*   LPE_WKPU_IPG_CLK clock        */
/*   LPE_WKPU_IPG_CLK_S clock      */ {1U,         0U,         2U,         3U},                                 /*   LPE_WKPU_IPG_CLK_S clock      */
/*   LPI2C0_CLK clock              */ {2U,         0U,         1U,         21U},                                 /*   LPI2C0_CLK clock              */
/*   LPI2C1_CLK clock              */ {2U,         3U,         1U,         15U},                                 /*   LPI2C1_CLK clock              */
/*   LPI2C2_CLK clock              */ {2U,         3U,         1U,         16U},                                 /*   LPI2C2_CLK clock              */
/*   LPI2C3_CLK clock              */ {2U,         4U,         1U,         13U},                                 /*   LPI2C3_CLK clock              */
/*   LPSPI0_CLK clock              */ {2U,         0U,         1U,         22U},                                 /*   LPSPI0_CLK clock              */
/*   LPSPI1_CLK clock              */ {2U,         0U,         1U,         23U},                                 /*   LPSPI1_CLK clock              */
/*   LPSPI2_CLK clock              */ {2U,         1U,         1U,         13U},                                 /*   LPSPI2_CLK clock              */
/*   LPSPI3_CLK clock              */ {2U,         3U,         1U,         17U},                                 /*   LPSPI3_CLK clock              */
/*   LPSPI4_CLK clock              */ {2U,         3U,         1U,         18U},                                 /*   LPSPI4_CLK clock              */
/*   LPSPI5_CLK clock              */ {2U,         4U,         1U,         14U},                                 /*   LPSPI5_CLK clock              */
/*   LPSPI6_CLK clock              */ {2U,         4U,         1U,         14U},                                 /*   LPSPI6_CLK clock              */
/*   LPSPI7_CLK clock              */ {2U,         4U,         1U,         14U},                                 /*   LPSPI7_CLK clock              */
/*   LPUART_MSC_CLK clock          */ {2U,         3U,         1U,         29U},                                 /*   LPUART_MSC_CLK clock          */
/*   LPUART_MSC_pCLK clock         */ {2U,         3U,         1U,         29U},                                 /*   LPUART_MSC_pCLK clock         */
/*   LPUART0_CLK clock             */ {2U,         0U,         1U,         24U},                                 /*   LPUART0_CLK clock             */
/*   LPUART0_pCLK clock            */ {2U,         0U,         1U,         24U},                                 /*   LPUART0_pCLK clock            */
/*   LPUART1_CLK clock             */ {2U,         0U,         1U,         25U},                                 /*   LPUART1_CLK clock             */
/*   LPUART1_pCLK clock            */ {2U,         0U,         1U,         25U},                                 /*   LPUART1_pCLK clock            */
/*   LPUART2_CLK clock             */ {2U,         1U,         1U,         18U},                                 /*   LPUART2_CLK clock             */
/*   LPUART2_pCLK clock            */ {2U,         1U,         1U,         18U},                                 /*   LPUART2_pCLK clock            */
/*   LPUART3_CLK clock             */ {2U,         1U,         1U,         19U},                                 /*   LPUART3_CLK clock             */
/*   LPUART3_pCLK clock            */ {2U,         1U,         1U,         19U},                                 /*   LPUART3_pCLK clock            */
/*   LPUART4_CLK clock             */ {2U,         1U,         1U,         20U},                                 /*   LPUART4_CLK clock             */
/*   LPUART4_pCLK clock            */ {2U,         1U,         1U,         20U},                                 /*   LPUART4_pCLK clock            */
/*   LPUART5_CLK clock             */ {2U,         1U,         1U,         21U},                                 /*   LPUART5_CLK clock             */
/*   LPUART5_pCLK clock            */ {2U,         1U,         1U,         21U},                                 /*   LPUART5_pCLK clock            */
/*   LPUART6_CLK clock             */ {2U,         1U,         1U,         22U},                                 /*   LPUART6_CLK clock             */
/*   LPUART6_pCLK clock            */ {2U,         1U,         1U,         22U},                                 /*   LPUART6_pCLK clock            */
/*   LPUART7_CLK clock             */ {2U,         1U,         1U,         23U},                                 /*   LPUART7_CLK clock             */
/*   LPUART7_pCLK clock            */ {2U,         1U,         1U,         23U},                                 /*   LPUART7_pCLK clock            */
/*   LPUART8_CLK clock             */ {2U,         1U,         1U,         24U},                                 /*   LPUART8_CLK clock             */
/*   LPUART8_pCLK clock            */ {2U,         1U,         1U,         24U},                                 /*   LPUART8_pCLK clock            */
/*   LPUART9_CLK clock             */ {2U,         1U,         1U,         25U},                                 /*   LPUART9_CLK clock             */
/*   LPUART9_pCLK clock            */ {2U,         1U,         1U,         25U},                                 /*   LPUART9_pCLK clock            */
/*   LPUART10_CLK clock            */ {2U,         1U,         1U,         14U},                                 /*   LPUART10_CLK clock            */
/*   LPUART10_pCLK clock           */ {2U,         1U,         1U,         14U},                                 /*   LPUART10_pCLK clock           */
/*   LPUART11_CLK clock            */ {2U,         1U,         1U,         15U},                                 /*   LPUART11_CLK clock            */
/*   LPUART11_pCLK clock           */ {2U,         1U,         1U,         15U},                                 /*   LPUART11_pCLK clock           */
/*   LPUART12_CLK clock            */ {2U,         1U,         1U,         16U},                                 /*   LPUART12_CLK clock            */
/*   LPUART12_pCLK clock           */ {2U,         1U,         1U,         16U},                                 /*   LPUART12_pCLK clock           */
/*   LPUART13_CLK clock            */ {2U,         1U,         1U,         17U},                                 /*   LPUART13_CLK clock            */
/*   LPUART13_pCLK clock           */ {2U,         1U,         1U,         17U},                                 /*   LPUART13_pCLK clock           */
/*   LPUART14_CLK clock            */ {2U,         3U,         1U,         19U},                                 /*   LPUART14_CLK clock            */
/*   LPUART14_pCLK clock           */ {2U,         3U,         1U,         19U},                                 /*   LPUART14_pCLK clock           */
/*   LPUART15_CLK clock            */ {2U,         3U,         1U,         20U},                                 /*   LPUART15_CLK clock            */
/*   LPUART15_pCLK clock           */ {2U,         3U,         1U,         20U},                                 /*   LPUART15_pCLK clock           */
/*   LPUART16_CLK clock            */ {2U,         3U,         1U,         21U},                                 /*   LPUART16_CLK clock            */
/*   LPUART16_pCLK clock           */ {2U,         3U,         1U,         21U},                                 /*   LPUART16_pCLK clock           */
/*   LPUART17_CLK clock            */ {2U,         4U,         1U,         17U},                                 /*   LPUART17_CLK clock            */
/*   LPUART17_pCLK clock           */ {2U,         4U,         1U,         17U},                                 /*   LPUART17_pCLK clock           */
/*   LPUART18_CLK clock            */ {2U,         4U,         1U,         18U},                                 /*   LPUART18_CLK clock            */
/*   LPUART18_pCLK clock           */ {2U,         4U,         1U,         18U},                                 /*   LPUART18_pCLK clock           */
/*   LPUART19_CLK clock            */ {2U,         4U,         1U,         19U},                                 /*   LPUART19_CLK clock            */
/*   LPUART19_pCLK clock           */ {2U,         4U,         1U,         19U},                                 /*   LPUART19_pCLK clock           */
/*   LPUART20_CLK clock            */ {2U,         4U,         1U,         20U},                                 /*   LPUART20_CLK clock            */
/*   LPUART20_pCLK clock           */ {2U,         4U,         1U,         20U},                                 /*   LPUART20_pCLK clock           */
/*   LSTCU_ACCEL_IPG_CLK clock     */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_ACCEL_IPG_CLK clock     */
/*   LSTCU_CORE0_IPG_CLK clock     */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_CORE0_IPG_CLK clock     */
/*   LSTCU_CORE12_IPG_CLK clock    */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_CORE12_IPG_CLK clock    */
/*   LSTCU_CORE3_IPG_CLK clock     */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_CORE3_IPG_CLK clock     */
/*   LSTCU_HSPI_IPG_CLK clock      */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_HSPI_IPG_CLK clock      */
/*   LSTCU_NETC_IPG_CLK clock      */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_NETC_IPG_CLK clock      */
/*   LSTCU_PBRIDGE1_IPG_CLK clock  */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_PBRIDGE1_IPG_CLK clock  */
/*   LSTCU_PBRIDGE3_IPG_CLK clock  */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_PBRIDGE3_IPG_CLK clock  */
/*   LSTCU_PBRIDGE4_IPG_CLK clock  */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_PBRIDGE4_IPG_CLK clock  */
/*   LSTCU_REST_IPG_CLK clock      */ {2U,         2U,         3U,         19U},                                 /*   LSTCU_REST_IPG_CLK clock      */
/*   MRU_0_IPG_CLK clock           */ {2U,         2U,         0U,         29U},                                 /*   MRU_0_IPG_CLK clock           */
/*   MRU_1_IPG_CLK clock           */ {2U,         2U,         1U,         4U},                                 /*   MRU_1_IPG_CLK clock           */
/*   MRU_2_IPG_CLK clock           */ {2U,         5U,         1U,         0U},                                 /*   MRU_2_IPG_CLK clock           */
/*   MRU_3_IPG_CLK clock           */ {2U,         5U,         1U,         7U},                                 /*   MRU_3_IPG_CLK clock           */
/*   MRU_4_IPG_CLK clock           */ {2U,         5U,         1U,         14U},                                 /*   MRU_4_IPG_CLK clock           */
/*   MRU_5_IPG_CLK clock           */ {2U,         5U,         1U,         21U},                                 /*   MRU_5_IPG_CLK clock           */
/*   MRU_6_IPG_CLK clock           */ {2U,         5U,         1U,         28U},                                 /*   MRU_6_IPG_CLK clock           */
/*   MRU_7_IPG_CLK clock           */ {2U,         5U,         2U,         3U},                                 /*   MRU_7_IPG_CLK clock           */
/*   MSCM_IPG_CLK clock            */ {2U,         2U,         1U,         5U},                                 /*   MSCM_IPG_CLK clock            */
/*   MSGINTR0_APB_CLK clock        */ {2U,         0U,         1U,         28U},                                 /*   MSGINTR0_APB_CLK clock        */
/*   MSGINTR1_APB_CLK clock        */ {2U,         0U,         1U,         29U},                                 /*   MSGINTR1_APB_CLK clock        */
/*   MSGINTR2_APB_CLK clock        */ {2U,         0U,         1U,         30U},                                 /*   MSGINTR2_APB_CLK clock        */
/*   MSGINTR3_APB_CLK clock        */ {2U,         0U,         1U,         31U},                                 /*   MSGINTR3_APB_CLK clock        */
/*   MSGINTR4_APB_CLK clock        */ {2U,         0U,         2U,         0U},                                 /*   MSGINTR4_APB_CLK clock        */
/*   MSGINTR5_APB_CLK clock        */ {2U,         0U,         2U,         1U},                                 /*   MSGINTR5_APB_CLK clock        */
/*   MSGINTR6_APB_CLK clock        */ {2U,         0U,         2U,         2U},                                 /*   MSGINTR6_APB_CLK clock        */
/*   MSGINTR7_APB_CLK clock        */ {2U,         0U,         2U,         3U},                                 /*   MSGINTR7_APB_CLK clock        */
/*   OMU_0_IPG_CLK clock           */ {2U,         5U,         3U,         16U},                                 /*   OMU_0_IPG_CLK clock           */
/*   OMU_1_IPG_CLK clock           */ {2U,         5U,         3U,         18U},                                 /*   OMU_1_IPG_CLK clock           */
/*   OMU_2_IPG_CLK clock           */ {2U,         5U,         3U,         20U},                                 /*   OMU_2_IPG_CLK clock           */
/*   PIT0_IPG_CLK_OSC clock        */ {2U,         2U,         3U,         8U},                                 /*   PIT0_IPG_CLK_OSC clock        */
/*   PIT0_IPG_CLK_SYNC clock       */ {2U,         2U,         3U,         8U},                                 /*   PIT0_IPG_CLK_SYNC clock       */
/*   PIT1_IPG_CLK_OSC clock        */ {2U,         5U,         3U,         3U},                                 /*   PIT1_IPG_CLK_OSC clock        */
/*   PIT1_IPG_CLK_SYNC clock       */ {2U,         5U,         3U,         3U},                                 /*   PIT1_IPG_CLK_SYNC clock       */
/*   PIT2_IPG_CLK_OSC clock        */ {2U,         5U,         3U,         4U},                                 /*   PIT2_IPG_CLK_OSC clock        */
/*   PIT2_IPG_CLK_SYNC clock       */ {2U,         5U,         3U,         4U},                                 /*   PIT2_IPG_CLK_SYNC clock       */
/*   PIT3_IPG_CLK_OSC clock        */ {2U,         5U,         3U,         5U},                                 /*   PIT3_IPG_CLK_OSC clock        */
/*   PIT3_IPG_CLK_SYNC clock       */ {2U,         5U,         3U,         5U},                                 /*   PIT3_IPG_CLK_SYNC clock       */
/*   PLL_0_IPG_CLK clock           */ {2U,         2U,         1U,         15U},                                 /*   PLL_0_IPG_CLK clock           */
/*   PLL_1_IPG_CLK clock           */ {2U,         5U,         2U,         16U},                                 /*   PLL_1_IPG_CLK clock           */
/*   POST_IPG_CLK clock            */ {2U,         1U,         1U,         27U},                                 /*   POST_IPG_CLK clock            */
/*   RXLUT_ERM_CLK clock           */ {2U,         1U,         1U,         26U},                                 /*   RXLUT_ERM_CLK clock           */
/*   RXLUT_IPG_CLK clock           */ {2U,         1U,         1U,         26U},                                 /*   RXLUT_IPG_CLK clock           */
/*   SAI0_IO_MCLK clock            */ {2U,         1U,         1U,         27U},                                 /*   SAI0_IO_MCLK clock            */
/*   SAI0_IPG_CLK clock            */ {2U,         1U,         1U,         27U},                                 /*   SAI0_IPG_CLK clock            */
/*   SAI1_IO_MCLK clock            */ {2U,         1U,         1U,         28U},                                 /*   SAI1_IO_MCLK clock            */
/*   SAI1_IPG_CLK clock            */ {2U,         1U,         1U,         28U},                                 /*   SAI1_IPG_CLK clock            */
/*   SDHC_IPG_CLK clock            */ {2U,         0U,         2U,         7U},                                 /*   SDHC_IPG_CLK clock            */
/*   SDHC_PER_CLK clock            */ {2U,         0U,         2U,         7U},                                 /*   SDHC_PER_CLK clock            */
/*   SEMA42_IPG_CLK clock          */ {2U,         2U,         1U,         9U},                                 /*   SEMA42_IPG_CLK clock          */
/*   SENT_0_IPG_CLK clock          */ {2U,         1U,         2U,         0U},                                 /*   SENT_0_IPG_CLK clock          */
/*   SENT_1_IPG_CLK clock          */ {2U,         1U,         2U,         1U},                                 /*   SENT_1_IPG_CLK clock          */
/*   SENT_2_IPG_CLK clock          */ {2U,         3U,         1U,         30U},                                 /*   SENT_2_IPG_CLK clock          */
/*   SENT_3_IPG_CLK clock          */ {2U,         3U,         1U,         31U},                                 /*   SENT_3_IPG_CLK clock          */
/*   SENTMU_0_IPG_CLK clock        */ {2U,         2U,         3U,         5U},                                 /*   SENTMU_0_IPG_CLK clock        */
/*   SENTMU_1_IPG_CLK clock        */ {2U,         2U,         3U,         6U},                                 /*   SENTMU_1_IPG_CLK clock        */
/*   SENTMU_2_IPG_CLK clock        */ {2U,         2U,         3U,         7U},                                 /*   SENTMU_2_IPG_CLK clock        */
/*   SENTMU_3_IPG_CLK clock        */ {2U,         5U,         2U,         30U},                                 /*   SENTMU_3_IPG_CLK clock        */
/*   SENTMU_4_IPG_CLK clock        */ {2U,         5U,         2U,         31U},                                 /*   SENTMU_4_IPG_CLK clock        */
/*   SENTMU_5_IPG_CLK clock        */ {2U,         5U,         3U,         0U},                                 /*   SENTMU_5_IPG_CLK clock        */
/*   SENTMU_6_IPG_CLK clock        */ {2U,         5U,         3U,         1U},                                 /*   SENTMU_6_IPG_CLK clock        */
/*   SENTMU_7_IPG_CLK clock        */ {2U,         5U,         3U,         2U},                                 /*   SENTMU_7_IPG_CLK clock        */
/*   SERDES_ALT_REF_CLK clock      */ {2U,         0U,         2U,         7U},                                 /*   SERDES_ALT_REF_CLK clock      */
/*   SINC_IPG_CLK clock            */ {2U,         3U,         1U,         10U},                                 /*   SINC_IPG_CLK clock            */
/*   SOG_REST_CMU_IPG_CLK clock    */ {2U,         2U,         1U,         17U},                                 /*   SOG_REST_CMU_IPG_CLK clock    */
/*   STAM_CLK clock                */ {2U,         0U,         2U,         7U},                                 /*   STAM_CLK clock                */
/*   STM0_IPG_CLK clock            */ {2U,         2U,         3U,         9U},                                 /*   STM0_IPG_CLK clock            */
/*   STM1_IPG_CLK clock            */ {2U,         5U,         3U,         6U},                                 /*   STM1_IPG_CLK clock            */
/*   STM2_IPG_CLK clock            */ {2U,         5U,         3U,         7U},                                 /*   STM2_IPG_CLK clock            */
/*   STM3_IPG_CLK clock            */ {2U,         5U,         3U,         8U},                                 /*   STM3_IPG_CLK clock            */
/*   SWT_STARTUP_IPG_CLK clock     */ {2U,         2U,         1U,         10U},                                 /*   SWT_STARTUP_IPG_CLK clock     */
/*   SWT_STARTUP_IPG_COUNTER_CLK clock*/ {2U,         2U,         1U,         10U},                                 /*   SWT_STARTUP_IPG_COUNTER_CLK clock*/
/*   SWT0_IPG_CLK clock            */ {2U,         5U,         2U,         6U},                                 /*   SWT0_IPG_CLK clock            */
/*   SWT0_IPG_COUNTER_CLK clock    */ {2U,         5U,         2U,         6U},                                 /*   SWT0_IPG_COUNTER_CLK clock    */
/*   SWT1_IPG_CLK clock            */ {2U,         5U,         2U,         7U},                                 /*   SWT1_IPG_CLK clock            */
/*   SWT1_IPG_COUNTER_CLK clock    */ {2U,         5U,         2U,         7U},                                 /*   SWT1_IPG_COUNTER_CLK clock    */
/*   SWT2_IPG_CLK clock            */ {2U,         5U,         2U,         8U},                                 /*   SWT2_IPG_CLK clock            */
/*   SWT2_IPG_COUNTER_CLK clock    */ {2U,         5U,         2U,         9U},                                 /*   SWT2_IPG_COUNTER_CLK clock    */
/*   SWT3_IPG_CLK clock            */ {2U,         5U,         2U,         9U},                                 /*   SWT3_IPG_CLK clock            */
/*   SWT3_IPG_COUNTER_CLK clock    */ {2U,         5U,         2U,         9U},                                 /*   SWT3_IPG_COUNTER_CLK clock    */
/*   TRGMUX_IPG_CLK_S clock        */ {2U,         3U,         0U,         0U},                                 /*   TRGMUX_IPG_CLK_S clock        */
/*   TRGMUX_MSC_IPG_CLK_S clock    */ {2U,         3U,         1U,         4U},                                 /*   TRGMUX_MSC_IPG_CLK_S clock    */
/*   TS_0_IPG_CLK clock            */ {2U,         2U,         3U,         18U},                                 /*   TS_0_IPG_CLK clock            */
/*   TS_2_IPG_CLK clock            */ {2U,         2U,         3U,         20U},                                 /*   TS_2_IPG_CLK clock            */
/*   TS_3_IPG_CLK clock            */ {2U,         2U,         3U,         21U},                                 /*   TS_3_IPG_CLK clock            */
/*   VWRAP0_IPG_CLK clock          */ {2U,         0U,         0U,         4U},                                 /*   VWRAP0_IPG_CLK clock          */
/*   VWRAP1_IPG_CLK clock          */ {2U,         1U,         0U,         0U},                                 /*   VWRAP1_IPG_CLK clock          */
/*   VWRAP2_IPG_CLK clock          */ {2U,         3U,         0U,         0U},                                 /*   VWRAP2_IPG_CLK clock          */
/*   VWRAP3_IPG_CLK clock          */ {2U,         4U,         0U,         0U},                                 /*   VWRAP3_IPG_CLK clock          */
/*   VWRAP_3_REG_PDAC_IPG_CLK clock*/ {2U,         3U,         0U,         3U},                                 /*   VWRAP_3_REG_PDAC_IPG_CLK clock*/
/*   XSPI_IPG_CLK clock            */ {2U,         5U,         3U,         9U},                                 /*   XSPI_IPG_CLK clock            */
/*   XSPI_UNGATED_2XSFIF_CLK clock */ {2U,         5U,         3U,         9U},                                 /*   XSPI_UNGATED_2XSFIF_CLK clock */
};
/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_32
#include "Mcu_MemMap.h"




/* Clock start constant section data */
#define MCU_START_SEC_CONST_16
#include "Mcu_MemMap.h"



/*!
 * @brief Converts a clock name to a selector entry hardware value
 */
const uint16 Clock_Ip_au16SelectorEntryHardwareValue[CLOCK_IP_CLOCK_PARTITIONS_NO][CLOCK_IP_PRODUCERS_NO] = {
    /* ALL clocks partition name. */
    {
       5U,                                         /*!< FIRC_CLK                                */
       1U,                                         /*!< FIRCDIV2_CLK                            */
       0U,                                         /*!< SAFE_CLK                                */
       2U,                                         /*!< SIRC_CLK                                */
       3U,                                         /*!< FXOSC_CLK                               */
       4U,                                         /*!< SXOSC_CLK                               */
       0U,                                         /*!< gated_clk                               */
       0U,                                         /*!< fast_crystal_oscillator                 */
       0U,                                         /*!< slow_crystal_oscillator                 */
       46U,                                        /*!< dig_phy0_mii_rx_clk                     */
       45U,                                        /*!< dig_phy1_mii_rx_clk                     */
       44U,                                        /*!< dig_phy2_mii_rx_clk                     */
       43U,                                        /*!< dig_phy3_mii_rx_clk                     */
       42U,                                        /*!< dig_phy0_mii_tx_clk                     */
       41U,                                        /*!< dig_phy1_mii_tx_clk                     */
       40U,                                        /*!< dig_phy2_mii_tx_clk                     */
       39U,                                        /*!< dig_phy3_mii_tx_clk                     */
       22U,                                        /*!< eth0_mii_rx_ext_clk                     */
       23U,                                        /*!< eth0_mii_tx_ext_clk                     */
       24U,                                        /*!< eth0_rgmii_rx_ext_clk                   */
       25U,                                        /*!< eth0_rgmii_tx_ext_clk                   */
       21U,                                        /*!< eth0_rmii_ref_ext_clk                   */
       27U,                                        /*!< eth1_mii_rx_ext_clk                     */
       28U,                                        /*!< eth1_mii_tx_ext_clk                     */
       29U,                                        /*!< eth1_rgmii_rx_ext_clk                   */
       30U,                                        /*!< eth1_rgmii_tx_ext_clk                   */
       26U,                                        /*!< eth1_rmii_ref_ext_clk                   */
       32U,                                        /*!< eth2_mii_rx_ext_clk                     */
       33U,                                        /*!< eth2_mii_tx_ext_clk                     */
       34U,                                        /*!< eth2_rgmii_rx_ext_clk                   */
       35U,                                        /*!< eth2_rgmii_tx_ext_clk                   */
       31U,                                        /*!< eth2_rmii_ref_ext_clk                   */
       20U,                                        /*!< ts_1588_clk                             */
       0U,                                         /*!< PLL0_VCO_CLK                            */
       0U,                                         /*!< PLL0_CLK                                */
       9U,                                         /*!< PLL0_DIV0_CLK                           */
       8U,                                         /*!< PLL0_DIV0_CLK_DivBy4                    */
       13U,                                        /*!< PLL0_DFS0_CLK                           */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
       14U,                                        /*!< PLL0_DFS1_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
       15U,                                        /*!< PLL0_DFS2_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
       16U,                                        /*!< PLL0_DFS3_CLK                           */
#endif
       0U,                                         /*!< PLL1_VCO_CLK                            */
       0U,                                         /*!< PLL1_CLK                                */
       7U,                                         /*!< PLL1_DIV0_CLK                           */
       0U,                                         /*!< CPEPLL_VCO_CLK                          */
       0U,                                         /*!< CPEPLL_CLK                              */
       0U,                                         /*!< CPEPLL_DIV0_CLK                         */
       0U,                                         /*!< CPE_CLK                                 */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
       0U,                                         /*!< CPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
       0U,                                         /*!< CPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
       0U,                                         /*!< CPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
       0U,                                         /*!< CPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< LPE_CLK                                 */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
       0U,                                         /*!< LPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
       11U,                                        /*!< LPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
       0U,                                         /*!< LPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
       0U,                                         /*!< LPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< PLT_CLK                                 */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
       0U,                                         /*!< PLTCORE_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
       17U,                                        /*!< PLTDIV1_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
       18U,                                        /*!< PLTDIV2_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
       0U,                                         /*!< PLTDIV4_CLK                             */
#endif
    },

    /* CPE_STM clocks partition name. */
    {
       0U,                                         /*!< FIRC_CLK                                */
       1U,                                         /*!< FIRCDIV2_CLK                            */
       0U,                                         /*!< SAFE_CLK                                */
       0U,                                         /*!< SIRC_CLK                                */
       5U,                                         /*!< FXOSC_CLK                               */
       0U,                                         /*!< SXOSC_CLK                               */
       0U,                                         /*!< gated_clk                               */
       0U,                                         /*!< fast_crystal_oscillator                 */
       0U,                                         /*!< slow_crystal_oscillator                 */
       0U,                                         /*!< dig_phy0_mii_rx_clk                     */
       0U,                                         /*!< dig_phy1_mii_rx_clk                     */
       0U,                                         /*!< dig_phy2_mii_rx_clk                     */
       0U,                                         /*!< dig_phy3_mii_rx_clk                     */
       0U,                                         /*!< dig_phy0_mii_tx_clk                     */
       0U,                                         /*!< dig_phy1_mii_tx_clk                     */
       0U,                                         /*!< dig_phy2_mii_tx_clk                     */
       0U,                                         /*!< dig_phy3_mii_tx_clk                     */
       0U,                                         /*!< eth0_mii_rx_ext_clk                     */
       0U,                                         /*!< eth0_mii_tx_ext_clk                     */
       0U,                                         /*!< eth0_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth0_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth0_rmii_ref_ext_clk                   */
       0U,                                         /*!< eth1_mii_rx_ext_clk                     */
       0U,                                         /*!< eth1_mii_tx_ext_clk                     */
       0U,                                         /*!< eth1_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth1_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth1_rmii_ref_ext_clk                   */
       0U,                                         /*!< eth2_mii_rx_ext_clk                     */
       0U,                                         /*!< eth2_mii_tx_ext_clk                     */
       0U,                                         /*!< eth2_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth2_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth2_rmii_ref_ext_clk                   */
       0U,                                         /*!< ts_1588_clk                             */
       0U,                                         /*!< PLL0_VCO_CLK                            */
       0U,                                         /*!< PLL0_CLK                                */
       3U,                                         /*!< PLL0_DIV0_CLK                           */
       0U,                                         /*!< PLL0_DIV0_CLK_DivBy4                    */
       0U,                                         /*!< PLL0_DFS0_CLK                           */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
       0U,                                         /*!< PLL0_DFS1_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
       0U,                                         /*!< PLL0_DFS2_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
       0U,                                         /*!< PLL0_DFS3_CLK                           */
#endif
       0U,                                         /*!< PLL1_VCO_CLK                            */
       0U,                                         /*!< PLL1_CLK                                */
       0U,                                         /*!< PLL1_DIV0_CLK                           */
       0U,                                         /*!< CPEPLL_VCO_CLK                          */
       0U,                                         /*!< CPEPLL_CLK                              */
       2U,                                         /*!< CPEPLL_DIV0_CLK                         */
       0U,                                         /*!< CPE_CLK                                 */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
       0U,                                         /*!< CPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
       0U,                                         /*!< CPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
       0U,                                         /*!< CPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
       8U,                                         /*!< CPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< LPE_CLK                                 */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
       0U,                                         /*!< LPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
       0U,                                         /*!< LPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
       0U,                                         /*!< LPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
       0U,                                         /*!< LPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< PLT_CLK                                 */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
       0U,                                         /*!< PLTCORE_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
       0U,                                         /*!< PLTDIV1_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
       0U,                                         /*!< PLTDIV2_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
       0U,                                         /*!< PLTDIV4_CLK                             */
#endif
    },

    /* RR_RTC clocks partition name. */
    {
       0U,                                         /*!< FIRC_CLK                                */
       0U,                                         /*!< FIRCDIV2_CLK                            */
       2U,                                         /*!< SAFE_CLK                                */
       1U,                                         /*!< SIRC_CLK                                */
       3U,                                         /*!< FXOSC_CLK                               */
       0U,                                         /*!< SXOSC_CLK                               */
       0U,                                         /*!< gated_clk                               */
       0U,                                         /*!< fast_crystal_oscillator                 */
       0U,                                         /*!< slow_crystal_oscillator                 */
       0U,                                         /*!< dig_phy0_mii_rx_clk                     */
       0U,                                         /*!< dig_phy1_mii_rx_clk                     */
       0U,                                         /*!< dig_phy2_mii_rx_clk                     */
       0U,                                         /*!< dig_phy3_mii_rx_clk                     */
       0U,                                         /*!< dig_phy0_mii_tx_clk                     */
       0U,                                         /*!< dig_phy1_mii_tx_clk                     */
       0U,                                         /*!< dig_phy2_mii_tx_clk                     */
       0U,                                         /*!< dig_phy3_mii_tx_clk                     */
       0U,                                         /*!< eth0_mii_rx_ext_clk                     */
       0U,                                         /*!< eth0_mii_tx_ext_clk                     */
       0U,                                         /*!< eth0_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth0_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth0_rmii_ref_ext_clk                   */
       0U,                                         /*!< eth1_mii_rx_ext_clk                     */
       0U,                                         /*!< eth1_mii_tx_ext_clk                     */
       0U,                                         /*!< eth1_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth1_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth1_rmii_ref_ext_clk                   */
       0U,                                         /*!< eth2_mii_rx_ext_clk                     */
       0U,                                         /*!< eth2_mii_tx_ext_clk                     */
       0U,                                         /*!< eth2_rgmii_rx_ext_clk                   */
       0U,                                         /*!< eth2_rgmii_tx_ext_clk                   */
       0U,                                         /*!< eth2_rmii_ref_ext_clk                   */
       0U,                                         /*!< ts_1588_clk                             */
       0U,                                         /*!< PLL0_VCO_CLK                            */
       0U,                                         /*!< PLL0_CLK                                */
       0U,                                         /*!< PLL0_DIV0_CLK                           */
       0U,                                         /*!< PLL0_DIV0_CLK_DivBy4                    */
       0U,                                         /*!< PLL0_DFS0_CLK                           */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
       0U,                                         /*!< PLL0_DFS1_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
       0U,                                         /*!< PLL0_DFS2_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
       0U,                                         /*!< PLL0_DFS3_CLK                           */
#endif
       0U,                                         /*!< PLL1_VCO_CLK                            */
       0U,                                         /*!< PLL1_CLK                                */
       0U,                                         /*!< PLL1_DIV0_CLK                           */
       0U,                                         /*!< CPEPLL_VCO_CLK                          */
       0U,                                         /*!< CPEPLL_CLK                              */
       0U,                                         /*!< CPEPLL_DIV0_CLK                         */
       0U,                                         /*!< CPE_CLK                                 */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
       0U,                                         /*!< CPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
       0U,                                         /*!< CPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
       0U,                                         /*!< CPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
       0U,                                         /*!< CPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< LPE_CLK                                 */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
       0U,                                         /*!< LPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
       0U,                                         /*!< LPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
       0U,                                         /*!< LPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
       0U,                                         /*!< LPE_DIV8_CLK                            */
#endif
       0U,                                         /*!< PLT_CLK                                 */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
       0U,                                         /*!< PLTCORE_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
       0U,                                         /*!< PLTDIV1_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
       0U,                                         /*!< PLTDIV2_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
       0U,                                         /*!< PLTDIV4_CLK                             */
#endif
    },

};



/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_16
#include "Mcu_MemMap.h"





/* Clock start constant section data */
#define MCU_START_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"


Clock_Ip_PeripheralClockGatesType* const Clock_Ip_PeripheralClockGates[CLOCK_IP_MC_ME_INSTANCES_COUNT][CLOCK_IP_MAX_PARTITIONS_COUNT] =
{
    {
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_CPE_MC_ME->PRTN0_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_CPE_MC_ME->PRTN1_PCONF)),
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_LPE_MC_ME->PRTN0_PCONF)),
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN0_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN1_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN2_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN3_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN4_PCONF)),
        (Clock_Ip_PeripheralClockGatesType*)(&(IP_MC_ME->PRTN5_PCONF)),
    }
};

Clock_Ip_ClockMonitorType* const Clock_Ip_apxCmu[CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE] =
{
    (Clock_Ip_ClockMonitorType*)IP_CMU_FC_0,
    (Clock_Ip_ClockMonitorType*)IP_CMU_FC_1,
    (Clock_Ip_ClockMonitorType*)IP_CMU_FC_2,
    (Clock_Ip_ClockMonitorType*)IP_CMU_FC_3,
};

Clock_Ip_NameType const Clock_Ip_aeCmuNames[CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE] =
{
    SRC_PLTCORE_CLK,
    SRC_PLTDIV1_CLK,
    SRC_PLTDIV2_CLK,
    SRC_PLTDIV4_CLK,
};

Clock_Ip_ClockMonitorType* const Clock_Ip_apxLpeCmu[CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE] =
{
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_0,
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_1,
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_2,
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_3,
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_4,
    (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_5,

};

Clock_Ip_NameType const Clock_Ip_aeLpeCmuNames[CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE] =
{
    SRC_LPE_DIV1_CLK,
    SRC_LPE_DIV2_CLK,
    SRC_SIRC_CLK,
    SRC_FXOSC_CLK,
    SRC_FIRCDIV2_CLK,
    SRC_SAFE_CLK,
};


Clock_Ip_ClockMonitorType* const Clock_Ip_apxCpeCmu[CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE] =
{
    (Clock_Ip_ClockMonitorType*)IP_CPE_CMU_FC_0,
    (Clock_Ip_ClockMonitorType*)IP_CPE_CMU_FC_1,
};

Clock_Ip_NameType const Clock_Ip_aeCpeCmuNames[CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE] =
{
    SRC_CPE_DIV1_CLK,
    SRC_CPE_DIV2_CLK,
};

Clock_Ip_CmuInfoType const Clock_Ip_axCmuInfo[CLOCK_IP_CMU_INFO_SIZE] =  {

    /* CLOCK_IP_SRC_FIRCDIV2_CLK_CMU */
    {
        SRC_FIRCDIV2_CLK,                        /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                        /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_4,
    },
    /* CLOCK_IP_SRC_FXOSC_CLK_CMU */
    {
        SRC_FXOSC_CLK,                           /* Name of the clock that supports cmu (clock monitor) */
        SAFE_CLK,                           /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_3,
    },
    /* CLOCK_IP_SRC_CPE_DIV1_CLK_CMU */
    {
        SRC_CPE_DIV1_CLK,                        /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                        /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CPE_CMU_FC_0,
    },
    /* CLOCK_IP_SRC_CPE_DIV2_CLK_CMU */
    {
        SRC_CPE_DIV2_CLK,                        /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                        /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CPE_CMU_FC_1,
    },
    /* CLOCK_IP_SRC_LPE_DIV1_CLK_CMU */
    {
        SRC_LPE_DIV1_CLK,                        /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                        /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_0,
    },
    /* CLOCK_IP_SRC_LPE_DIV2_CLK_CMU */
    {
        SRC_LPE_DIV2_CLK,                        /* Name of the clock that supports cmu (clock monitor) */
        SAFE_CLK,                        /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_1,
    },
    /* CLOCK_IP_SRC_PLTCORE_CLK_CMU */
    {
        SRC_PLTCORE_CLK,                         /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                         /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CMU_FC_0,
    },
    /* CLOCK_IP_SRC_PLTDIV1_CLK_CMU */
    {
        SRC_PLTDIV1_CLK,                         /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                         /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CMU_FC_1,
    },
    /* CLOCK_IP_SRC_PLTDIV2_CLK_CMU */
    {
        SRC_PLTDIV2_CLK,                         /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                         /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CMU_FC_2,
    },
    /* CLOCK_IP_SRC_PLTDIV4_CLK_CMU */
    {
        SRC_PLTDIV4_CLK,                         /* Name of the clock that supports cmu (clock monitor) */
        SAFE_CLK,                         /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_CMU_FC_3,
    },
    /* CLOCK_IP_SRC_SAFE_CLK_CMU */
    {
        SRC_SAFE_CLK,                            /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                            /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_5,
    },
    /* CLOCK_IP_SRC_SIRC_CLK_CMU */
    {
        SRC_SIRC_CLK,                            /* Name of the clock that supports cmu (clock monitor) */
        FXOSC_CLK,                            /* Name of the reference clock */
        FIRC_CLK,       /* Name of the bus clock */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,         /* Maximum allowed variation of reference clock: 5% for FIRC_CLK */
        (Clock_Ip_ClockMonitorType*)IP_LPE_CMU_FC_2,
    },

};

Clock_Ip_ExtOSCType* const Clock_Ip_apxXosc[CLOCK_IP_XOSC_INSTANCES_ARRAY_SIZE] = {

    /* FXOSC_CLK */
    (Clock_Ip_ExtOSCType *)IP_LPE_FXOSC,                                   /* Xosc address. */
    /* SXOSC_CLK */
    (Clock_Ip_ExtOSCType *)IP_LPE_SXOSC,                                   /* Xosc address. */

};

Clock_Ip_PllType const Clock_Ip_apxPll[CLOCK_IP_PLL_INSTANCES_ARRAY_SIZE] = {

    /* PLL0_VCO_CLK */
    {
        (PLL_Type *)IP_PLL_0,                                       /* Pll address. */
        0U,/* Output dividers count */
    },
    /* PLL1_VCO_CLK */
    {
        (PLL_Type *)IP_PLL_1,                                       /* Pll address. */
        0U,/* Output dividers count */
    },
    /* CPEPLL_VCO_CLK */
    {
        (PLL_Type *)IP_CPE_PLL,                                     /* Pll address. */
        0U,/* Output dividers count */
    },

};

volatile uint32* const Clock_Ip_SwitchDuration[8U] = {

        (volatile uint32*)IP_MC_CGM_0,                                 /* Cgm address. */
        (volatile uint32*)IP_MC_CGM_1,                                 /* Cgm address. */
        (volatile uint32*)IP_MC_CGM_2,                                 /* Cgm address. */
        (volatile uint32*)IP_MC_CGM_3,                                 /* Cgm address. */
        (volatile uint32*)NULL_PTR,                                    /* Cgm address. */
        (volatile uint32*)IP_MC_CGM_5,                                 /* Cgm address. */
        (volatile uint32*)IP_LPE_MC_CGM,                               /* Cgm address. */
        (volatile uint32*)IP_CPE_MC_CGM,                               /* Cgm address. */

};


const Clock_Ip_ClockNameSourceType Clock_Ip_aeSourceTypeClockName[CLOCK_IP_PRODUCERS_NO] = {
    IRCOSC_TYPE,                               /*!< FIRC_CLK                                */
    UKNOWN_TYPE,                               /*!< FIRCDIV2_CLK                            */
    UKNOWN_TYPE,                               /*!< SAFE_CLK                                */
    IRCOSC_TYPE,                               /*!< SIRC_CLK                                */
    XOSC_TYPE,                                 /*!< FXOSC_CLK                               */
    XOSC_TYPE,                                 /*!< SXOSC_CLK                               */
    EXT_SIG_TYPE,                              /*!< gated_clk                               */
    EXT_SIG_TYPE,                              /*!< fast_crystal_oscillator                 */
    EXT_SIG_TYPE,                              /*!< slow_crystal_oscillator                 */
    EXT_SIG_TYPE,                              /*!< dig_phy0_mii_rx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy1_mii_rx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy2_mii_rx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy3_mii_rx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy0_mii_tx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy1_mii_tx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy2_mii_tx_clk                     */
    EXT_SIG_TYPE,                              /*!< dig_phy3_mii_tx_clk                     */
    EXT_SIG_TYPE,                              /*!< eth0_mii_rx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth0_mii_tx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth0_rgmii_rx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth0_rgmii_tx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth0_rmii_ref_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth1_mii_rx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth1_mii_tx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth1_rgmii_rx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth1_rgmii_tx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth1_rmii_ref_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth2_mii_rx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth2_mii_tx_ext_clk                     */
    EXT_SIG_TYPE,                              /*!< eth2_rgmii_rx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth2_rgmii_tx_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< eth2_rmii_ref_ext_clk                   */
    EXT_SIG_TYPE,                              /*!< ts_1588_clk                             */
    PLL_TYPE,                                  /*!< PLL0_VCO_CLK                            */
    UKNOWN_TYPE,                               /*!< PLL0_CLK                                */
    PLL_TYPE,                                  /*!< PLL0_DIV0_CLK                           */
    PLL_TYPE,                                  /*!< PLL0_DIV0_CLK_DivBy4                    */
    PLL_TYPE,                                  /*!< PLL0_DFS0_CLK                           */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
    PLL_TYPE,                                  /*!< PLL0_DFS1_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
    PLL_TYPE,                                  /*!< PLL0_DFS2_CLK                           */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
    PLL_TYPE,                                  /*!< PLL0_DFS3_CLK                           */
#endif
    PLL_TYPE,                                  /*!< PLL1_VCO_CLK                            */
    UKNOWN_TYPE,                               /*!< PLL1_CLK                                */
    PLL_TYPE,                                  /*!< PLL1_DIV0_CLK                           */
    PLL_TYPE,                                  /*!< CPEPLL_VCO_CLK                          */
    UKNOWN_TYPE,                               /*!< CPEPLL_CLK                              */
    PLL_TYPE,                                  /*!< CPEPLL_DIV0_CLK                         */
    UKNOWN_TYPE,                               /*!< CPE_CLK                                 */
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
    UKNOWN_TYPE,                               /*!< CPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV2_CLK)
    UKNOWN_TYPE,                               /*!< CPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV4_CLK)
    UKNOWN_TYPE,                               /*!< CPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
    UKNOWN_TYPE,                               /*!< CPE_DIV8_CLK                            */
#endif
    UKNOWN_TYPE,                               /*!< LPE_CLK                                 */
#if defined(CLOCK_IP_HAS_LPE_DIV1_CLK)
    UKNOWN_TYPE,                               /*!< LPE_DIV1_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
    UKNOWN_TYPE,                               /*!< LPE_DIV2_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV4_CLK)
    UKNOWN_TYPE,                               /*!< LPE_DIV4_CLK                            */
#endif
#if defined(CLOCK_IP_HAS_LPE_DIV8_CLK)
    UKNOWN_TYPE,                               /*!< LPE_DIV8_CLK                            */
#endif
    UKNOWN_TYPE,                               /*!< PLT_CLK                                 */
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
    UKNOWN_TYPE,                               /*!< PLTCORE_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
    UKNOWN_TYPE,                               /*!< PLTDIV1_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
    UKNOWN_TYPE,                               /*!< PLTDIV2_CLK                             */
#endif
#if defined(CLOCK_IP_HAS_PLTDIV4_CLK)
    UKNOWN_TYPE,                               /*!< PLTDIV4_CLK                             */
#endif
};

const Clock_Ip_NameType Clock_Ip_aeHwPllName[CLOCK_IP_NUMBER_OF_HARDWARE_PLL] =
{
    PLL0_CLK,                   /* PLL0_CLK Clock */
    PLL1_CLK,                   /* PLL1_CLK Clock */
    CPEPLL_CLK,                 /* CPEPLL_CLK Clock */
};

const Clock_Ip_NameType Clock_Ip_aeHwDfsName[CLOCK_IP_NUMBER_OF_HARDWARE_DFS] =
{
    PLL0_DFS0_CLK,                 /* PLL0_DFS0_CLK Clock */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
    PLL0_DFS1_CLK,                 /* PLL0_DFS1_CLK Clock */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
    PLL0_DFS2_CLK,                 /* PLL0_DFS2_CLK Clock */
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
    PLL0_DFS3_CLK,                 /* PLL0_DFS3_CLK Clock */
#endif
};

const Clock_Ip_SelectorDividerType Clock_Ip_axSelectorsDividersTable[CLOCK_IP_SELECTOR_DIVIDER_TABLE_SIZE] = {
    /* CLOCK_IP_SEL0_NODIV_CPE_CLK_INDEX                       */ {CLOCK_IP_SEL0_CPE_CLK_INDEX,                        0U,                             CLOCK_IP_7_INSTANCE,  CLOCK_IP_CPE_STM_INDEX,         CLOCK_IP_SEL0_INDEX,  0U,                   MC_CGM_SLC_0_CSC_SELCTL_SHIFT,       0U,                                  MC_CGM_SLC_0_CSC_SELCTL_MASK,        0U,                                  ((Clock_Ip_HwSelectorType*)0x41074300U),  ((Clock_Ip_HwPcfsType (*)[])0x41074004U)}, /*   CPE_CLK clock                   */
    /* CLOCK_IP_SEL0_NODIV_LPE_CLK_INDEX                       */ {CLOCK_IP_SEL0_LPE_CLK_INDEX,                        CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL0_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_0_CSC_SELCTL_SHIFT,       MC_CGM_SLC_0_DC_0_DIV_SHIFT,         MC_CGM_SLC_0_CSC_SELCTL_MASK,        MC_CGM_SLC_0_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120300U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_CLK clock                   */
    /* CLOCK_IP_SEL0_NODIV_PLT_CLK_INDEX                       */ {CLOCK_IP_SEL0_PLT_CLK_INDEX,                        CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL0_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_0_CSC_SELCTL_SHIFT,       MC_CGM_SLC_0_DC_0_DIV_SHIFT,         MC_CGM_SLC_0_CSC_SELCTL_MASK,        MC_CGM_SLC_0_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8300U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   PLT_CLK clock                   */
    /* CLOCK_IP_SEL3_DIV0_CAN_PE_CLK_INDEX                     */ {CLOCK_IP_SEL3_CAN_PE_CLK_INDEX,                     CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_1_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL3_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_3_CSC_SELCTL_SHIFT,       MC_CGM_SLC_3_DC_0_DIV_SHIFT,         MC_CGM_SLC_3_CSC_SELCTL_MASK,        MC_CGM_SLC_3_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x400983c0U),  ((Clock_Ip_HwPcfsType (*)[])0x40098004U)}, /*   CAN_PE_CLK clock                */
    /* CLOCK_IP_SEL1_DIV0_CPE_STM0_CLK_INDEX                   */ {CLOCK_IP_SEL1_CPE_STM0_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_7_INSTANCE,  CLOCK_IP_CPE_STM_INDEX,         CLOCK_IP_SEL1_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_1_CSC_SELCTL_SHIFT,       MC_CGM_SLC_1_DC_0_DIV_SHIFT,         MC_CGM_SLC_1_CSC_SELCTL_MASK,        MC_CGM_SLC_1_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x41074340U),  ((Clock_Ip_HwPcfsType (*)[])0x41074004U)}, /*   CPE_STM0_CLK clock              */
    /* CLOCK_IP_SEL2_DIV0_CPE_STM1_CLK_INDEX                   */ {CLOCK_IP_SEL2_CPE_STM1_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_7_INSTANCE,  CLOCK_IP_CPE_STM_INDEX,         CLOCK_IP_SEL2_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_2_CSC_SELCTL_SHIFT,       MC_CGM_SLC_2_DC_0_DIV_SHIFT,         MC_CGM_SLC_2_CSC_SELCTL_MASK,        MC_CGM_SLC_2_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x41074380U),  ((Clock_Ip_HwPcfsType (*)[])0x41074004U)}, /*   CPE_STM1_CLK clock              */
    /* CLOCK_IP_SEL10_DIV0_DFT_CLK_INDEX                       */ {CLOCK_IP_SEL10_DFT_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL10_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_10_CSC_SELCTL_SHIFT,      MC_CGM_SLC_10_DC_0_DIV_SHIFT,        MC_CGM_SLC_10_CSC_SELCTL_MASK,       MC_CGM_SLC_10_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x404b8580U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   DFT_CLK clock                   */
    /* CLOCK_IP_SEL5_DIV0_DSPI_CLK_INDEX                       */ {CLOCK_IP_SEL5_DSPI_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL5_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_5_CSC_SELCTL_SHIFT,       MC_CGM_SLC_5_DC_0_DIV_SHIFT,         MC_CGM_SLC_5_CSC_SELCTL_MASK,        MC_CGM_SLC_5_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8440U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   DSPI_CLK clock                  */
    /* CLOCK_IP_SEL13_DIV0_ETH_TS_CLK_INDEX                    */ {CLOCK_IP_SEL13_ETH_TS_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL13_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_13_CSC_SELCTL_SHIFT,      MC_CGM_SLC_13_DC_0_DIV_SHIFT,        MC_CGM_SLC_13_CSC_SELCTL_MASK,       MC_CGM_SLC_13_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x404b8640U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   ETH_TS_CLK clock                */
    /* CLOCK_IP_SEL3_DIV0_ETH0_RX_CLK_INDEX                    */ {CLOCK_IP_SEL3_ETH0_RX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL3_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_3_CSC_SELCTL_SHIFT,       MC_CGM_SLC_3_DC_0_DIV_SHIFT,         MC_CGM_SLC_3_CSC_SELCTL_MASK,        MC_CGM_SLC_3_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x400943c0U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH0_RX_CLK clock               */
    /* CLOCK_IP_SEL4_DIV0_ETH0_TX_CLK_INDEX                    */ {CLOCK_IP_SEL4_ETH0_TX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL4_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_4_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_4_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094400U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH0_TX_CLK clock               */
    /* CLOCK_IP_SEL5_DIV0_ETH1_RX_CLK_INDEX                    */ {CLOCK_IP_SEL5_ETH1_RX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL5_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_5_CSC_SELCTL_SHIFT,       MC_CGM_SLC_5_DC_0_DIV_SHIFT,         MC_CGM_SLC_5_CSC_SELCTL_MASK,        MC_CGM_SLC_5_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094440U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH1_RX_CLK clock               */
    /* CLOCK_IP_SEL6_DIV0_ETH1_TX_CLK_INDEX                    */ {CLOCK_IP_SEL6_ETH1_TX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_6_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_6_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094480U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH1_TX_CLK clock               */
    /* CLOCK_IP_SEL7_DIV0_ETH2_RX_CLK_INDEX                    */ {CLOCK_IP_SEL7_ETH2_RX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL7_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_7_CSC_SELCTL_SHIFT,       MC_CGM_SLC_7_DC_0_DIV_SHIFT,         MC_CGM_SLC_7_CSC_SELCTL_MASK,        MC_CGM_SLC_7_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x400944c0U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH2_RX_CLK clock               */
    /* CLOCK_IP_SEL8_DIV0_ETH2_TX_CLK_INDEX                    */ {CLOCK_IP_SEL8_ETH2_TX_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL8_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_8_CSC_SELCTL_SHIFT,       MC_CGM_SLC_8_DC_0_DIV_SHIFT,         MC_CGM_SLC_8_CSC_SELCTL_MASK,        MC_CGM_SLC_8_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094500U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH2_TX_CLK clock               */
    /* CLOCK_IP_SEL11_DIV0_ETH3_RX_CLK_INDEX                   */ {CLOCK_IP_SEL11_ETH3_RX_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL11_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_11_CSC_SELCTL_SHIFT,      MC_CGM_SLC_11_DC_0_DIV_SHIFT,        MC_CGM_SLC_11_CSC_SELCTL_MASK,       MC_CGM_SLC_11_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x400945c0U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH3_RX_CLK clock               */
    /* CLOCK_IP_SEL12_DIV0_ETH3_TX_CLK_INDEX                   */ {CLOCK_IP_SEL12_ETH3_TX_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL12_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_12_CSC_SELCTL_SHIFT,      MC_CGM_SLC_12_DC_0_DIV_SHIFT,        MC_CGM_SLC_12_CSC_SELCTL_MASK,       MC_CGM_SLC_12_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x40094600U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH3_TX_CLK clock               */
    /* CLOCK_IP_SEL13_DIV0_ETH4_RX_CLK_INDEX                   */ {CLOCK_IP_SEL13_ETH4_RX_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL13_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_13_CSC_SELCTL_SHIFT,      MC_CGM_SLC_13_DC_0_DIV_SHIFT,        MC_CGM_SLC_13_CSC_SELCTL_MASK,       MC_CGM_SLC_13_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x40094640U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH4_RX_CLK clock               */
    /* CLOCK_IP_SEL14_DIV0_ETH4_TX_CLK_INDEX                   */ {CLOCK_IP_SEL14_ETH4_TX_CLK_INDEX,                   CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL14_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_14_CSC_SELCTL_SHIFT,      MC_CGM_SLC_14_DC_0_DIV_SHIFT,        MC_CGM_SLC_14_CSC_SELCTL_MASK,       MC_CGM_SLC_14_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x40094680U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   ETH4_TX_CLK clock               */
    /* CLOCK_IP_SEL2_DIV0_FLEXCAN_0to7_PE_CLK_INDEX            */ {CLOCK_IP_SEL2_FLEXCAN_0to7_PE_CLK_INDEX,            CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL2_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_2_CSC_SELCTL_SHIFT,       MC_CGM_SLC_2_DC_0_DIV_SHIFT,         MC_CGM_SLC_2_CSC_SELCTL_MASK,        MC_CGM_SLC_2_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8380U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   FLEXCAN_0to7_PE_CLK clock       */
    /* CLOCK_IP_SEL3_DIV0_FLEXCAN_8to10_PE_CLK_INDEX           */ {CLOCK_IP_SEL3_FLEXCAN_8to10_PE_CLK_INDEX,           CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL3_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_3_CSC_SELCTL_SHIFT,       MC_CGM_SLC_3_DC_0_DIV_SHIFT,         MC_CGM_SLC_3_CSC_SELCTL_MASK,        MC_CGM_SLC_3_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b83c0U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   FLEXCAN_8to10_PE_CLK clock      */
    /* CLOCK_IP_SEL4_DIV0_FLEXCAN_11to16_PE_CLK_INDEX          */ {CLOCK_IP_SEL4_FLEXCAN_11to16_PE_CLK_INDEX,          CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL4_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_4_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_4_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8400U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   FLEXCAN_11to16_PE_CLK clock     */
    /* CLOCK_IP_SEL1_DIV0_FLEXIO_CLK_INDEX                     */ {CLOCK_IP_SEL1_FLEXIO_CLK_INDEX,                     CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL1_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_1_CSC_SELCTL_SHIFT,       MC_CGM_SLC_1_DC_0_DIV_SHIFT,         MC_CGM_SLC_1_CSC_SELCTL_MASK,        MC_CGM_SLC_1_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8340U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   FLEXIO_CLK clock                */
    /* CLOCK_IP_SEL6_DIV0_LPE_CXPI_PE_CLK_INDEX                */ {CLOCK_IP_SEL6_LPE_CXPI_PE_CLK_INDEX,                CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_6_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_6_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_CXPI_PE_CLK clock           */
    /* CLOCK_IP_SEL6_DIV0_LPE_DIV1_UNGATED_CLK_INDEX           */ {CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX,                0U,                             CLOCK_IP_6_INSTANCE,  0U,                             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_DIV1_UNGATED_CLK clock      */
    /* CLOCK_IP_SEL6_DIV0_LPE_DIV2_UNGATED_CLK_INDEX           */ {CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX,                0U,                             CLOCK_IP_6_INSTANCE,  0U,                             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_DIV2_UNGATED_CLK clock      */
    /* CLOCK_IP_SEL6_DIV0_LPE_DIV3_UNGATED_CLK_INDEX           */ {CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX,                0U,                             CLOCK_IP_6_INSTANCE,  0U,                             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_DIV3_UNGATED_CLK clock      */
    /* CLOCK_IP_SEL6_DIV0_LPE_DIV4_UNGATED_CLK_INDEX           */ {CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX,                0U,                             CLOCK_IP_6_INSTANCE,  0U,                             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_DIV4_UNGATED_CLK clock      */
    /* CLOCK_IP_SEL4_DIV0_LPE_FLEXCAN_PE_CLK_INDEX             */ {CLOCK_IP_SEL4_LPE_FLEXCAN_PE_CLK_INDEX,             CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL4_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_4_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_4_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120400U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_FLEXCAN_PE_CLK clock        */
    /* CLOCK_IP_SEL3_DIV0_LPE_LPI2C_MOD_CLK_INDEX              */ {CLOCK_IP_SEL3_LPE_LPI2C_MOD_CLK_INDEX,              CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL3_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_3_CSC_SELCTL_SHIFT,       MC_CGM_SLC_3_DC_0_DIV_SHIFT,         MC_CGM_SLC_3_CSC_SELCTL_MASK,        MC_CGM_SLC_3_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x421203c0U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_LPI2C_MOD_CLK clock         */
    /* CLOCK_IP_SEL1_DIV0_LPE_LPSPI_MOD_CLK_INDEX              */ {CLOCK_IP_SEL1_LPE_LPSPI_MOD_CLK_INDEX,              CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL1_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_1_CSC_SELCTL_SHIFT,       MC_CGM_SLC_1_DC_0_DIV_SHIFT,         MC_CGM_SLC_1_CSC_SELCTL_MASK,        MC_CGM_SLC_1_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120340U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_LPSPI_MOD_CLK clock         */
    /* CLOCK_IP_SEL2_DIV0_LPE_LPUART_MOD_CLK_INDEX             */ {CLOCK_IP_SEL2_LPE_LPUART_MOD_CLK_INDEX,             CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL2_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_2_CSC_SELCTL_SHIFT,       MC_CGM_SLC_2_DC_0_DIV_SHIFT,         MC_CGM_SLC_2_CSC_SELCTL_MASK,        MC_CGM_SLC_2_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120380U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_LPUART_MOD_CLK clock        */
    /* CLOCK_IP_SEL5_DIV0_LPE_STM_CLK_INDEX                    */ {CLOCK_IP_SEL5_LPE_STM_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL5_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_5_CSC_SELCTL_SHIFT,       MC_CGM_SLC_5_DC_0_DIV_SHIFT,         MC_CGM_SLC_5_CSC_SELCTL_MASK,        MC_CGM_SLC_5_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x42120440U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_STM_CLK clock               */
    /* CLOCK_IP_SEL6_NODIV_LPE_UNGATED_CLK_INDEX               */ {CLOCK_IP_SEL6_LPE_UNGATED_CLK_INDEX,                CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_6_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL6_INDEX,  0U,                   MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       0U,                                  MC_CGM_SLC_6_CSC_SELCTL_MASK,        0U,                                  ((Clock_Ip_HwSelectorType*)0x42120480U),  ((Clock_Ip_HwPcfsType (*)[])0x42120004U)}, /*   LPE_UNGATED_CLK clock           */
    /* CLOCK_IP_SEL1_DIV0_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX */ {CLOCK_IP_SEL1_PERI_HIGH_SPEED_REST_USDHC_CLK_INDEX, CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_1_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL1_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_1_CSC_SELCTL_SHIFT,       MC_CGM_SLC_1_DC_0_DIV_SHIFT,         MC_CGM_SLC_1_CSC_SELCTL_MASK,        MC_CGM_SLC_1_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40098340U),  ((Clock_Ip_HwPcfsType (*)[])0x40098004U)}, /*   PERI_HIGH_SPEED_REST_USDHC_CLK  */
    /* CLOCK_IP_SEL2_DIV0_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX  */ {CLOCK_IP_SEL2_PERI_HIGH_SPEED_REST_XSPI_CLK_INDEX,  CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_1_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL2_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_2_CSC_SELCTL_SHIFT,       MC_CGM_SLC_2_DC_0_DIV_SHIFT,         MC_CGM_SLC_2_CSC_SELCTL_MASK,        MC_CGM_SLC_2_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40098380U),  ((Clock_Ip_HwPcfsType (*)[])0x40098004U)}, /*   PERI_HIGH_SPEED_REST_XSPI_CLK   */
    /* CLOCK_IP_SEL4_DIV0_PERI_HIGH_SPEED_TRACE_CLK_INDEX      */ {CLOCK_IP_SEL4_PERI_HIGH_SPEED_TRACE_CLK_INDEX,      CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_1_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL4_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_4_CSC_SELCTL_SHIFT,       MC_CGM_SLC_4_DC_0_DIV_SHIFT,         MC_CGM_SLC_4_CSC_SELCTL_MASK,        MC_CGM_SLC_4_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40098400U),  ((Clock_Ip_HwPcfsType (*)[])0x40098004U)}, /*   PERI_HIGH_SPEED_TRACE_CLK       */
    /* CLOCK_IP_SEL1_DIV0_PHY_ETH_CLK_INDEX                    */ {CLOCK_IP_SEL1_PHY_ETH_CLK_INDEX,                    CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL1_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_1_CSC_SELCTL_SHIFT,       MC_CGM_SLC_1_DC_0_DIV_SHIFT,         MC_CGM_SLC_1_CSC_SELCTL_MASK,        MC_CGM_SLC_1_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094340U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   PHY_ETH_CLK clock               */
    /* CLOCK_IP_SEL0_NODIV_RR_RTC_CLK_INDEX                    */ {CLOCK_IP_SEL0_RR_RTC_CLK_INDEX,                     CLOCK_IP_000_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_RR_RTC_INDEX,          CLOCK_IP_SEL0_INDEX,  0U,                   RTC_RTCC_CLKSEL_SHIFT,               0U,                                  RTC_RTCC_CLKSEL_MASK,                0U,                                  ((Clock_Ip_HwSelectorType*)0x42164004U),  ((Clock_Ip_HwPcfsType (*)[])0x42164004U)}, /*   RR_RTC_CLK clock                */
    /* CLOCK_IP_SEL0_DIV0_SAI0_MCLK_INDEX                      */ {CLOCK_IP_SEL0_SAI0_MCLK_INDEX,                      CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_2_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL0_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_0_CSC_SELCTL_SHIFT,       MC_CGM_SLC_0_DC_0_DIV_SHIFT,         MC_CGM_SLC_0_CSC_SELCTL_MASK,        MC_CGM_SLC_0_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x402fc300U),  ((Clock_Ip_HwPcfsType (*)[])0x402fc004U)}, /*   SAI0_MCLK clock                 */
    /* CLOCK_IP_SEL0_DIV0_SAI1_MCLK_INDEX                      */ {CLOCK_IP_SEL0_SAI1_MCLK_INDEX,                      CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_5_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL0_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_0_CSC_SELCTL_SHIFT,       MC_CGM_SLC_0_DC_0_DIV_SHIFT,         MC_CGM_SLC_0_CSC_SELCTL_MASK,        MC_CGM_SLC_0_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40b3c300U),  ((Clock_Ip_HwPcfsType (*)[])0x40b3c004U)}, /*   SAI1_MCLK clock                 */
    /* CLOCK_IP_SEL9_DIV0_SERDES_AUX_CLK_INDEX                 */ {CLOCK_IP_SEL9_SERDES_AUX_CLK_INDEX,                 CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL9_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_9_CSC_SELCTL_SHIFT,       MC_CGM_SLC_9_DC_0_DIV_SHIFT,         MC_CGM_SLC_9_CSC_SELCTL_MASK,        MC_CGM_SLC_9_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x40094540U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   SERDES_AUX_CLK clock            */
    /* CLOCK_IP_SEL10_DIV0_SERDES_REF_CLK_INDEX                */ {CLOCK_IP_SEL10_SERDES_REF_CLK_INDEX,                CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_0_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL10_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_10_CSC_SELCTL_SHIFT,      MC_CGM_SLC_10_DC_0_DIV_SHIFT,        MC_CGM_SLC_10_CSC_SELCTL_MASK,       MC_CGM_SLC_10_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x40094580U),  ((Clock_Ip_HwPcfsType (*)[])0x40094004U)}, /*   SERDES_REF_CLK clock            */
    /* CLOCK_IP_SEL6_DIV0_STM0_CLK_INDEX                       */ {CLOCK_IP_SEL6_STM0_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL6_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_6_CSC_SELCTL_SHIFT,       MC_CGM_SLC_6_DC_0_DIV_SHIFT,         MC_CGM_SLC_6_CSC_SELCTL_MASK,        MC_CGM_SLC_6_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8480U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   STM0_CLK clock                  */
    /* CLOCK_IP_SEL7_DIV0_STM1_CLK_INDEX                       */ {CLOCK_IP_SEL7_STM1_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL7_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_7_CSC_SELCTL_SHIFT,       MC_CGM_SLC_7_DC_0_DIV_SHIFT,         MC_CGM_SLC_7_CSC_SELCTL_MASK,        MC_CGM_SLC_7_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b84c0U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   STM1_CLK clock                  */
    /* CLOCK_IP_SEL8_DIV0_STM2_CLK_INDEX                       */ {CLOCK_IP_SEL8_STM2_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL8_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_8_CSC_SELCTL_SHIFT,       MC_CGM_SLC_8_DC_0_DIV_SHIFT,         MC_CGM_SLC_8_CSC_SELCTL_MASK,        MC_CGM_SLC_8_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8500U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   STM2_CLK clock                  */
    /* CLOCK_IP_SEL9_DIV0_STM3_CLK_INDEX                       */ {CLOCK_IP_SEL9_STM3_CLK_INDEX,                       CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL9_INDEX,  CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_9_CSC_SELCTL_SHIFT,       MC_CGM_SLC_9_DC_0_DIV_SHIFT,         MC_CGM_SLC_9_CSC_SELCTL_MASK,        MC_CGM_SLC_9_DC_0_DIV_MASK,          ((Clock_Ip_HwSelectorType*)0x404b8540U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   STM3_CLK clock                  */
    /* CLOCK_IP_SEL11_DIV0_TRACE_CLK_INDEX                     */ {CLOCK_IP_SEL11_TRACE_CLK_INDEX,                     CLOCK_IP_001_DIV_IDS_BITS,      CLOCK_IP_3_INSTANCE,  CLOCK_IP_ALL_INDEX,             CLOCK_IP_SEL11_INDEX, CLOCK_IP_DIV0_INDEX,  MC_CGM_SLC_11_CSC_SELCTL_SHIFT,      MC_CGM_SLC_11_DC_0_DIV_SHIFT,        MC_CGM_SLC_11_CSC_SELCTL_MASK,       MC_CGM_SLC_11_DC_0_DIV_MASK,         ((Clock_Ip_HwSelectorType*)0x404b85c0U),  ((Clock_Ip_HwPcfsType (*)[])0x404b8004U)}, /*   TRACE_CLK clock                 */
};




const Clock_Ip_NameType Clock_Ip_aeSelectorEntryNameTable[CLOCK_IP_CLOCK_PARTITIONS_NO][64U] =
{
   /* ALL    */
   {
    SAFE_CLK,                      /* clock name for 0  hardware value */
    FIRCDIV2_CLK,                  /* clock name for 1  hardware value */
    SIRC_CLK,                      /* clock name for 2  hardware value */
    FXOSC_CLK,                     /* clock name for 3  hardware value */
    SXOSC_CLK,                     /* clock name for 4  hardware value */
    gated_clk,                     /* clock name for 5  hardware value */
    gated_clk,                     /* clock name for 6  hardware value */
    PLL1_DIV0_CLK,                 /* clock name for 7  hardware value */
    PLL0_DIV0_CLK_DivBy4,          /* clock name for 8  hardware value */
    PLL0_DIV0_CLK,                 /* clock name for 9  hardware value */
    gated_clk,                     /* clock name for 10 hardware value */
#if defined(CLOCK_IP_HAS_LPE_DIV2_CLK)
    LPE_DIV2_CLK,                  /* clock name for 11 hardware value */
#else
    gated_clk,
#endif
    gated_clk,                     /* clock name for 12 hardware value */
    PLL0_DFS0_CLK,                 /* clock name for 13 hardware value */
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
    PLL0_DFS1_CLK,                 /* clock name for 14 hardware value */
#else
    gated_clk,
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
    PLL0_DFS2_CLK,                 /* clock name for 15 hardware value */
#else
    gated_clk,
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
    PLL0_DFS3_CLK,                 /* clock name for 16 hardware value */
#else
    gated_clk,
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
    PLTDIV1_CLK,                   /* clock name for 17 hardware value */
#else
    gated_clk,
#endif
#if defined(CLOCK_IP_HAS_PLTDIV2_CLK)
    PLTDIV2_CLK,                   /* clock name for 18 hardware value */
#else
    gated_clk,
#endif
    gated_clk,                     /* clock name for 19 hardware value */
    ts_1588_clk,                   /* clock name for 20 hardware value */
    eth0_rmii_ref_ext_clk,         /* clock name for 21 hardware value */
    eth0_mii_rx_ext_clk,           /* clock name for 22 hardware value */
    eth0_mii_tx_ext_clk,           /* clock name for 23 hardware value */
    eth0_rgmii_rx_ext_clk,         /* clock name for 24 hardware value */
    eth0_rgmii_tx_ext_clk,         /* clock name for 25 hardware value */
    eth1_rmii_ref_ext_clk,         /* clock name for 26 hardware value */
    eth1_mii_rx_ext_clk,           /* clock name for 27 hardware value */
    eth1_mii_tx_ext_clk,           /* clock name for 28 hardware value */
    eth1_rgmii_rx_ext_clk,         /* clock name for 29 hardware value */
    eth1_rgmii_tx_ext_clk,         /* clock name for 30 hardware value */
    eth2_rmii_ref_ext_clk,         /* clock name for 31 hardware value */
    eth2_mii_rx_ext_clk,           /* clock name for 32 hardware value */
    eth2_mii_tx_ext_clk,           /* clock name for 33 hardware value */
    eth2_rgmii_rx_ext_clk,         /* clock name for 34 hardware value */
    eth2_rgmii_tx_ext_clk,         /* clock name for 35 hardware value */
    gated_clk,                     /* clock name for 36 hardware value */
    gated_clk,                     /* clock name for 37 hardware value */
    gated_clk,                     /* clock name for 38 hardware value */
    dig_phy3_mii_tx_clk,           /* clock name for 39 hardware value */
    dig_phy2_mii_tx_clk,           /* clock name for 40 hardware value */
    dig_phy1_mii_tx_clk,           /* clock name for 41 hardware value */
    dig_phy0_mii_tx_clk,           /* clock name for 42 hardware value */
    dig_phy3_mii_rx_clk,           /* clock name for 43 hardware value */
    dig_phy2_mii_rx_clk,           /* clock name for 44 hardware value */
    dig_phy1_mii_rx_clk,           /* clock name for 45 hardware value */
    dig_phy0_mii_rx_clk,           /* clock name for 46 hardware value */
    gated_clk,                     /* clock name for 47 hardware value */
    gated_clk,                     /* clock name for 48 hardware value */
    gated_clk,                     /* clock name for 49 hardware value */
    gated_clk,                     /* clock name for 50 hardware value */
    gated_clk,                     /* clock name for 51 hardware value */
    gated_clk,                     /* clock name for 52 hardware value */
    gated_clk,                     /* clock name for 53 hardware value */
    gated_clk,                     /* clock name for 54 hardware value */
    gated_clk,                     /* clock name for 55 hardware value */
    gated_clk,                     /* clock name for 56 hardware value */
    gated_clk,                     /* clock name for 57 hardware value */
    gated_clk,                     /* clock name for 58 hardware value */
    gated_clk,                     /* clock name for 59 hardware value */
    gated_clk,                     /* clock name for 60 hardware value */
    gated_clk,                     /* clock name for 61 hardware value */
    gated_clk,                     /* clock name for 62 hardware value */
    gated_clk,                     /* clock name for 63 hardware value */
    },
   /* CPE_STM    */
   {
    SAFE_CLK,                      /* clock name for 0  hardware value */
    FIRCDIV2_CLK,                  /* clock name for 1  hardware value */
    CPEPLL_DIV0_CLK,               /* clock name for 2  hardware value */
    PLL0_DIV0_CLK,                 /* clock name for 3  hardware value */
    gated_clk,                     /* clock name for 4  hardware value */
    FXOSC_CLK,                     /* clock name for 5  hardware value */
    gated_clk,                     /* clock name for 6  hardware value */
    gated_clk,                     /* clock name for 7  hardware value */
#if defined(CLOCK_IP_HAS_CPE_DIV8_CLK)
    CPE_DIV8_CLK,                  /* clock name for 8  hardware value */
#else
    gated_clk,
#endif
    PLL0_DIV0_CLK,                 /* clock name for 9  hardware value */
    gated_clk,                     /* clock name for 10 hardware value */
    gated_clk,                     /* clock name for 11 hardware value */
    gated_clk,                     /* clock name for 12 hardware value */
    gated_clk,                     /* clock name for 13 hardware value */
    gated_clk,                     /* clock name for 14 hardware value */
    gated_clk,                     /* clock name for 15 hardware value */
    gated_clk,                     /* clock name for 16 hardware value */
    gated_clk,                     /* clock name for 17 hardware value */
    gated_clk,                     /* clock name for 18 hardware value */
    gated_clk,                     /* clock name for 19 hardware value */
    gated_clk,                     /* clock name for 20 hardware value */
    gated_clk,                     /* clock name for 21 hardware value */
    gated_clk,                     /* clock name for 22 hardware value */
    gated_clk,                     /* clock name for 23 hardware value */
    gated_clk,                     /* clock name for 24 hardware value */
    gated_clk,                     /* clock name for 25 hardware value */
    gated_clk,                     /* clock name for 26 hardware value */
    gated_clk,                     /* clock name for 27 hardware value */
    gated_clk,                     /* clock name for 28 hardware value */
    gated_clk,                     /* clock name for 29 hardware value */
    gated_clk,                     /* clock name for 30 hardware value */
    gated_clk,                     /* clock name for 31 hardware value */
    gated_clk,                     /* clock name for 32 hardware value */
    gated_clk,                     /* clock name for 33 hardware value */
    gated_clk,                     /* clock name for 34 hardware value */
    gated_clk,                     /* clock name for 35 hardware value */
    gated_clk,                     /* clock name for 36 hardware value */
    gated_clk,                     /* clock name for 37 hardware value */
    gated_clk,                     /* clock name for 38 hardware value */
    gated_clk,                     /* clock name for 39 hardware value */
    gated_clk,                     /* clock name for 40 hardware value */
    gated_clk,                     /* clock name for 41 hardware value */
    gated_clk,                     /* clock name for 42 hardware value */
    gated_clk,                     /* clock name for 43 hardware value */
    gated_clk,                     /* clock name for 44 hardware value */
    gated_clk,                     /* clock name for 45 hardware value */
    gated_clk,                     /* clock name for 46 hardware value */
    gated_clk,                     /* clock name for 47 hardware value */
    gated_clk,                     /* clock name for 48 hardware value */
    gated_clk,                     /* clock name for 49 hardware value */
    gated_clk,                     /* clock name for 50 hardware value */
    gated_clk,                     /* clock name for 51 hardware value */
    gated_clk,                     /* clock name for 52 hardware value */
    gated_clk,                     /* clock name for 53 hardware value */
    gated_clk,                     /* clock name for 54 hardware value */
    gated_clk,                     /* clock name for 55 hardware value */
    gated_clk,                     /* clock name for 56 hardware value */
    gated_clk,                     /* clock name for 57 hardware value */
    gated_clk,                     /* clock name for 58 hardware value */
    gated_clk,                     /* clock name for 59 hardware value */
    gated_clk,                     /* clock name for 60 hardware value */
    gated_clk,                     /* clock name for 61 hardware value */
    gated_clk,                     /* clock name for 62 hardware value */
    gated_clk,                     /* clock name for 63 hardware value */
    },
   /* RR_RTC    */
   {
    SXOSC_CLK,                     /* clock name for 0  hardware value */
    SIRC_CLK,                      /* clock name for 1  hardware value */
    SAFE_CLK,                      /* clock name for 2  hardware value */
    FXOSC_CLK,                     /* clock name for 3  hardware value */
    gated_clk,                     /* clock name for 4  hardware value */
    gated_clk,                     /* clock name for 5  hardware value */
    gated_clk,                     /* clock name for 6  hardware value */
    gated_clk,                     /* clock name for 7  hardware value */
    gated_clk,                     /* clock name for 8  hardware value */
    gated_clk,                     /* clock name for 9  hardware value */
    gated_clk,                     /* clock name for 10 hardware value */
    gated_clk,                     /* clock name for 11 hardware value */
    gated_clk,                     /* clock name for 12 hardware value */
    gated_clk,                     /* clock name for 13 hardware value */
    gated_clk,                     /* clock name for 14 hardware value */
    gated_clk,                     /* clock name for 15 hardware value */
    gated_clk,                     /* clock name for 16 hardware value */
    gated_clk,                     /* clock name for 17 hardware value */
    gated_clk,                     /* clock name for 18 hardware value */
    gated_clk,                     /* clock name for 19 hardware value */
    gated_clk,                     /* clock name for 20 hardware value */
    gated_clk,                     /* clock name for 21 hardware value */
    gated_clk,                     /* clock name for 22 hardware value */
    gated_clk,                     /* clock name for 23 hardware value */
    gated_clk,                     /* clock name for 24 hardware value */
    gated_clk,                     /* clock name for 25 hardware value */
    gated_clk,                     /* clock name for 26 hardware value */
    gated_clk,                     /* clock name for 27 hardware value */
    gated_clk,                     /* clock name for 28 hardware value */
    gated_clk,                     /* clock name for 29 hardware value */
    gated_clk,                     /* clock name for 30 hardware value */
    gated_clk,                     /* clock name for 31 hardware value */
    gated_clk,                     /* clock name for 32 hardware value */
    gated_clk,                     /* clock name for 33 hardware value */
    gated_clk,                     /* clock name for 34 hardware value */
    gated_clk,                     /* clock name for 35 hardware value */
    gated_clk,                     /* clock name for 36 hardware value */
    gated_clk,                     /* clock name for 37 hardware value */
    gated_clk,                     /* clock name for 38 hardware value */
    gated_clk,                     /* clock name for 39 hardware value */
    gated_clk,                     /* clock name for 40 hardware value */
    gated_clk,                     /* clock name for 41 hardware value */
    gated_clk,                     /* clock name for 42 hardware value */
    gated_clk,                     /* clock name for 43 hardware value */
    gated_clk,                     /* clock name for 44 hardware value */
    gated_clk,                     /* clock name for 45 hardware value */
    gated_clk,                     /* clock name for 46 hardware value */
    gated_clk,                     /* clock name for 47 hardware value */
    gated_clk,                     /* clock name for 48 hardware value */
    gated_clk,                     /* clock name for 49 hardware value */
    gated_clk,                     /* clock name for 50 hardware value */
    gated_clk,                     /* clock name for 51 hardware value */
    gated_clk,                     /* clock name for 52 hardware value */
    gated_clk,                     /* clock name for 53 hardware value */
    gated_clk,                     /* clock name for 54 hardware value */
    gated_clk,                     /* clock name for 55 hardware value */
    gated_clk,                     /* clock name for 56 hardware value */
    gated_clk,                     /* clock name for 57 hardware value */
    gated_clk,                     /* clock name for 58 hardware value */
    gated_clk,                     /* clock name for 59 hardware value */
    gated_clk,                     /* clock name for 60 hardware value */
    gated_clk,                     /* clock name for 61 hardware value */
    gated_clk,                     /* clock name for 62 hardware value */
    gated_clk,                     /* clock name for 63 hardware value */
    },
};

const Clock_Ip_NameType Clock_Ip_aeReconfiguredCmuNames[CLOCK_IP_RECONFIGURED_MONITORS_NO] =
{
    SRC_FIRCDIV2_CLK,
    SRC_FXOSC_CLK,
    SRC_CPE_DIV1_CLK,
    SRC_CPE_DIV2_CLK,
    SRC_LPE_DIV1_CLK,
    SRC_LPE_DIV2_CLK,
    SRC_PLTCORE_CLK,
    SRC_PLTDIV1_CLK,
    SRC_PLTDIV2_CLK,
    SRC_PLTDIV4_CLK,
    SRC_SAFE_CLK,
    SRC_SIRC_CLK
};


const Clock_Ip_NameType Clock_Ip_aeReconfiguredSelectorNames[CLOCK_IP_RECONFIGURED_SELECTORS_NO] =
{
    CPE_CLK,
    LPE_CLK,
    PLT_CLK,
    CAN_PE_CLK,
    CPE_STM0_CLK,
    CPE_STM1_CLK,
    DFT_CLK,
    DSPI_CLK,
    ETH_TS_CLK,
    ETH0_RX_CLK,
    ETH0_TX_CLK,
    ETH1_RX_CLK,
    ETH1_TX_CLK,
    ETH2_RX_CLK,
    ETH2_TX_CLK,
    ETH3_RX_CLK,
    ETH3_TX_CLK,
    ETH4_RX_CLK,
    ETH4_TX_CLK,
    FLEXCAN_0to7_PE_CLK,
    FLEXCAN_8to10_PE_CLK,
    FLEXCAN_11to16_PE_CLK,
    FLEXIO_CLK,
    LPE_CXPI_PE_CLK,
    LPE_FLEXCAN_PE_CLK,
    LPE_LPI2C_MOD_CLK,
    LPE_LPSPI_MOD_CLK,
    LPE_LPUART_MOD_CLK,
    LPE_STM_CLK,
    LPE_UNGATED_CLK,
    PERI_HIGH_SPEED_REST_USDHC_CLK,
    PERI_HIGH_SPEED_REST_XSPI_CLK,
    PERI_HIGH_SPEED_TRACE_CLK,
    PHY_ETH_CLK,
    RR_RTC_CLK,
    SAI0_MCLK,
    SAI1_MCLK,
    SERDES_AUX_CLK,
    SERDES_REF_CLK,
    STM0_CLK,
    STM1_CLK,
    STM2_CLK,
    STM3_CLK,
    TRACE_CLK
};

const Clock_Ip_NameType Clock_Ip_aeReconfiguredFracDivNames[CLOCK_IP_RECONFIGURED_FRAC_DIVS_NO] =
{
    PLL0_DFS0_CLK,
    PLL0_DFS1_CLK,
    PLL0_DFS2_CLK,
    PLL0_DFS3_CLK
};

const Clock_Ip_NameType Clock_Ip_aeReconfiguredPllNames[CLOCK_IP_RECONFIGURED_PLLS_NO] =
{
    PLL0_CLK,
    PLL1_CLK,
    CPEPLL_CLK
};


const Clock_Ip_NameType Clock_Ip_aeReconfiguredDividerNames[CLOCK_IP_RECONFIGURED_DIVIDERS_NO] =
{
    CPE_DIV1_CLK,
    CPE_DIV2_CLK,
    CPE_DIV4_CLK,
    CPE_DIV8_CLK,
    LPE_DIV1_CLK,
    LPE_DIV2_CLK,
    LPE_DIV4_CLK,
    LPE_DIV8_CLK,
    PLTCORE_CLK,
    PLTDIV1_CLK,
    PLTDIV2_CLK,
    PLTDIV4_CLK,
    PLL0_DIV0_CLK,
    PLL1_DIV0_CLK,
    CPEPLL_DIV0_CLK,
    CAN_PE_CLK,
    CPE_STM0_CLK,
    CPE_STM1_CLK,
    DFT_CLK,
    DSPI_CLK,
    ETH_TS_CLK,
    ETH0_RX_CLK,
    ETH0_TX_CLK,
    ETH1_RX_CLK,
    ETH1_TX_CLK,
    ETH2_RX_CLK,
    ETH2_TX_CLK,
    ETH3_RX_CLK,
    ETH3_TX_CLK,
    ETH4_RX_CLK,
    ETH4_TX_CLK,
    FLEXCAN_0to7_PE_CLK,
    FLEXCAN_8to10_PE_CLK,
    FLEXCAN_11to16_PE_CLK,
    FLEXIO_CLK,
    LPE_CXPI_PE_CLK,
    LPE_DIV1_UNGATED_CLK,
    LPE_DIV2_UNGATED_CLK,
    LPE_DIV3_UNGATED_CLK,
    LPE_DIV4_UNGATED_CLK,
    LPE_FLEXCAN_PE_CLK,
    LPE_LPI2C_MOD_CLK,
    LPE_LPSPI_MOD_CLK,
    LPE_LPUART_MOD_CLK,
    LPE_STM_CLK,
    PERI_HIGH_SPEED_REST_USDHC_CLK,
    PERI_HIGH_SPEED_REST_XSPI_CLK,
    PERI_HIGH_SPEED_TRACE_CLK,
    PHY_ETH_CLK,
    SAI0_MCLK,
    SAI1_MCLK,
    SERDES_AUX_CLK,
    SERDES_REF_CLK,
    STM0_CLK,
    STM1_CLK,
    STM2_CLK,
    STM3_CLK,
    TRACE_CLK
};

/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"

#ifdef MCAL_PLATFORM_ARM_M4
/* Clock start initialized section data */
#define MCU_START_SEC_VAR_NO_INIT_PERSISTENT_UNSPECIFIED
#include "Mcu_MemMap.h"
#else
#define MCU_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Mcu_MemMap.h"
#endif
boolean Clock_Ip_PllStateTable[3U];
Clock_Ip_NameType Clock_Ip_PllInputReferenceNameTable[3U];
uint32 Clock_Ip_PllPredividerValueTable[3U];
float32 Clock_Ip_PllMultiplierValueTable[3U];
uint32 Clock_Ip_PllPostdividerValueTable[3U];
boolean Clock_Ip_FracDivsStateTable[4U];
float32 Clock_Ip_FracDivsValueTable[4U];
boolean Clock_Ip_PllOutputDividersStateTable[3U];
uint8 Clock_Ip_PllOutputDividersValueTable[3U];
Clock_Ip_NameType Clock_Ip_SelectorsSourceTable[CLOCK_IP_SELECTOR_DIVIDER_TABLE_SIZE];
boolean Clock_Ip_DividersStateTable[CLOCK_IP_SELECTOR_DIVIDER_TABLE_SIZE];
uint8 Clock_Ip_DividersValueTable[CLOCK_IP_SELECTOR_DIVIDER_TABLE_SIZE];
boolean Clock_Ip_MonitorsStateTable[CLOCK_IP_CMU_INFO_SIZE];
uint8 Clock_Ip_DividersGroupBitsTable[CLOCK_IP_SELECTOR_TABLE_SIZE];

#ifdef MCAL_PLATFORM_ARM_M4
/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_NO_INIT_PERSISTENT_UNSPECIFIED
#include "Mcu_MemMap.h"
#else
#define MCU_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Mcu_MemMap.h"
#endif



/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/




#ifdef __cplusplus
}
#endif

/** @} */
