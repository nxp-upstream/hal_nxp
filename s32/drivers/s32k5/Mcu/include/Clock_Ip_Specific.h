/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef CLOCK_IP_SPECIFIC_H
#define CLOCK_IP_SPECIFIC_H

/**
*   @file    Clock_Ip_Specific.h
*   @version    1.0.0
*
*   @brief   CLOCK IP specific header file.
*   @details CLOCK IP specific header file.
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
#include "Clock_Ip_Cfg_Defines.h"
#include "Mcal.h"

#if defined(CLOCK_IP_DERIVATIVE_001)
    #include "Clock_Ip_Derivative_001.h"
#endif
#if defined(CLOCK_IP_DERIVATIVE_002)
    #include "Clock_Ip_Derivative_002.h"
#endif
#if defined(CLOCK_IP_DERIVATIVE_003)
    #include "Clock_Ip_Derivative_003.h"
#endif



/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP_SPECIFIC_VENDOR_ID                       43
#define CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION        4
#define CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION        9
#define CLOCK_IP_SPECIFIC_AR_RELEASE_REVISION_VERSION     0
#define CLOCK_IP_SPECIFIC_SW_MAJOR_VERSION                1
#define CLOCK_IP_SPECIFIC_SW_MINOR_VERSION                0
#define CLOCK_IP_SPECIFIC_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Specific.h file and Clock_Ip_Cfg_Defines.h file have same versions */
#if (CLOCK_IP_SPECIFIC_VENDOR_ID  != CLOCK_IP_CFG_DEFINES_VENDOR_ID)
    #error "Clock_Ip_Specific.h and Clock_Ip_Cfg_Defines.h have different vendor IDs"
#endif

/* Check if Clock_Ip_Specific.h file and Clock_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION    != CLOCK_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION    != CLOCK_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_AR_RELEASE_REVISION_VERSION != CLOCK_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Clock_Ip_Specific.h and Clock_Ip_Cfg_Defines.h are different"
#endif

/* Check if Clock_Ip_Specific.h file and Clock_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CLOCK_IP_SPECIFIC_SW_MAJOR_VERSION != CLOCK_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_SW_MINOR_VERSION != CLOCK_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_SW_PATCH_VERSION != CLOCK_IP_CFG_DEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Clock_Ip_Specific.h and Clock_Ip_Cfg_Defines.h are different"
#endif

#if defined(CLOCK_IP_DERIVATIVE_001)
    /* Check if Clock_Ip_Specific.h file and Clock_Ip_Derivative_001.h file have same versions */
    #if (CLOCK_IP_SPECIFIC_VENDOR_ID  != CLOCK_IP_DERIVATIVE_001_VENDOR_ID)
        #error "Clock_Ip_Specific.h and Clock_Ip_Derivative_001.h have different vendor IDs"
    #endif

    /* Check if Clock_Ip_Specific.h file and Clock_Ip_Derivative_001.h file are of the same Autosar version */
    #if ((CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION    != CLOCK_IP_DERIVATIVE_001_AR_RELEASE_MAJOR_VERSION) || \
         (CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION    != CLOCK_IP_DERIVATIVE_001_AR_RELEASE_MINOR_VERSION) || \
         (CLOCK_IP_SPECIFIC_AR_RELEASE_REVISION_VERSION != CLOCK_IP_DERIVATIVE_001_AR_RELEASE_REVISION_VERSION))
        #error "AutoSar Version Numbers of Clock_Ip_Specific.h and Clock_Ip_Derivative_001.h are different"
    #endif

    /* Check if Clock_Ip_Specific.h file and Clock_Ip_Derivative_001.h file are of the same Software version */
    #if ((CLOCK_IP_SPECIFIC_SW_MAJOR_VERSION != CLOCK_IP_DERIVATIVE_001_SW_MAJOR_VERSION) || \
         (CLOCK_IP_SPECIFIC_SW_MINOR_VERSION != CLOCK_IP_DERIVATIVE_001_SW_MINOR_VERSION) || \
         (CLOCK_IP_SPECIFIC_SW_PATCH_VERSION != CLOCK_IP_DERIVATIVE_001_SW_PATCH_VERSION))
        #error "Software Version Numbers of Clock_Ip_Specific.h and Clock_Ip_Derivative_001.h are different"
    #endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Clock_Ip_Specific.h file and Mcal.h file are of the same Autosar version */
#if ((CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION    != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION    != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Clock_Ip_Specific.h and Mcal.h are different"
#endif
#endif
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define CLOCK_IP_XOSC_INSTANCES_ARRAY_SIZE               2U
#define CLOCK_IP_PLL_INSTANCES_ARRAY_SIZE                3U

#define CLOCK_IP_MC_CGM_PCFS_DIVC_INIT_SHIFT             MC_CGM_PCFS_DIVC8_INIT_SHIFT
#define CLOCK_IP_MC_CGM_PCFS_DIVC_RATE_SHIFT             MC_CGM_PCFS_DIVC8_RATE_SHIFT
#define CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS         MC_CGM_SLC_0_CSS_SWIP_MASK
#define CLOCK_IP_MC_CGM_MUX_CSC_SAFE_SW_MASK             MC_CGM_SLC_0_CSC_SAFE_SW_MASK
#define CLOCK_IP_MC_CGM_MUX_CSS_SWIP_MASK                MC_CGM_SLC_0_CSS_SWIP_MASK
#define CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK              MC_CGM_SLC_0_CSC_CLK_SW_MASK
#define CLOCK_IP_MC_CGM_MUX_CSC_RMP_SW_MASK              MC_CGM_SLC_0_CSC_RMP_SW_MASK

#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_MASK                                MC_CGM_SLC_0_CSS_SWTRG_MASK
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SHIFT                               MC_CGM_SLC_0_CSS_SWTRG_SHIFT
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED                           1U
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_FAILED_INACTIVE_TARGET_CLOCK        2U
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_FAILED_INACTIVE_CURRENT_CLOCK       3U
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SAFE_CLOCK_SUCCEEDED                4U
#define CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SAFE_CLOCK_SUCCEEDED_PREV_INACTIVE  5U

#define CLOCK_IP_MC_CGM_MUX_CSS_CLK_SW_NOT_REQUESTED     0U
#define MC_CGM_MUX_DIV_UPD_STAT_DIV_STAT_MASK            MC_CGM_SLC_0_DIV_UPD_STAT_DIV_STAT_MASK
#define MC_CGM_MUX_DIV_UPD_STAT_DIV_STAT_PENDING         MC_CGM_SLC_0_DIV_UPD_STAT_DIV_STAT_MASK
#define MC_CGM_MUX_DC_DE_MASK                            MC_CGM_SLC_0_DC_0_DE_MASK
#define MC_CGM_PCFS_DIVC_INIT(x)                         MC_CGM_PCFS_DIVC8_INIT(x)
#define MC_CGM_PCFS_DIVC_INIT_MASK                       MC_CGM_PCFS_DIVC8_INIT_MASK
#define MC_CGM_PCFS_DIVC_RATE(x)                         MC_CGM_PCFS_DIVC8_RATE(x)
#define MC_CGM_PCFS_DIVC_RATE_MASK                       MC_CGM_PCFS_DIVC8_RATE_MASK
#define MC_CGM_PCFS_DIVE_DIVE(x)                         MC_CGM_PCFS_DIVE8_DIVE(x)
#define MC_CGM_PCFS_DIVE_DIVE_MASK                       MC_CGM_PCFS_DIVE8_DIVE_MASK
#define MC_CGM_PCFS_DIVS_DIVS(x)                         MC_CGM_PCFS_DIVS8_DIVS(x)
#define MC_CGM_PCFS_DIVS_DIVS_MASK                       MC_CGM_PCFS_DIVS8_DIVS_MASK
#define CLOCK_IP_CMU_FREQUENCY_CHECK_ENABLED             CMU_FC_GCR_FCE_MASK
#define CLOCK_IP_CMU_FREQUENCY_CHECK_STOPPED             0U
#define CLOCK_IP_CMU_ISR_MASK                            3U
#define CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE                4U
#define CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE            6U
#define CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE            2U


#define CLOCK_IP_ALL_CALLBACKS_COUNT                     5U

#define CLOCK_IP_NUMBER_OF_HARDWARE_DFS                  4U
#define CLOCK_IP_NUMBER_OF_HARDWARE_PLL                  3U

#define CLOCK_IP_ALL_INDEX                               0U
#define CLOCK_IP_CPE_STM_INDEX                           1U
#define CLOCK_IP_RR_RTC_INDEX                            2U
#define CLOCK_IP_CLOCK_PARTITIONS_NO                     3U
#define CLOCK_IP_SELECTORS_SIZE                          53U
#define CLOCK_IP_CMU_INFO_SIZE                           12U

#define CLOCK_IP_GATES_NO                                341U
#define CLOCK_IP_GATE_FEATURES_NO                        4U
#define CLOCK_IP_PERIPHERAL_CLOCK_GATES_MAX_NO           4U
#define CLOCK_IP_PERIPHERAL_CLOCK_GATES_INSTANCES_COUNT  5U
#define CLOCK_IP_MC_ME_INSTANCES_COUNT                   3U
#define CLOCK_IP_MAX_PARTITIONS_COUNT                    6U


#define CLOCK_IP_SAFE_FREQUENCY                          50000000U


#define CLOCK_IP_FIRC_FREQUENCY                          400000000U
#define CLOCK_IP_MUX_DIVS_NO                             11U

#define CLOCK_IP_PLL_POSTDIV_SUPPORT
#define CLOCK_IP_SEL0_CPE_CLK_INDEX                         0U
#define CLOCK_IP_SEL0_LPE_CLK_INDEX                         0U
#define CLOCK_IP_SEL0_PLT_CLK_INDEX                         0U
#define CLOCK_IP_FIRC_PLL_REFERENCE 1U
#define CLOCK_IP_FXOSC_PLL_REFERENCE 0U

#define CLOCK_IP_CLKOUT_DISABLED                            0U
#define CLOCK_IP_CLKOUT_ENABLED                             1U
#define CLOCK_IP_CLKOUT_SKIPPED                             2U

#define CLOCK_IP_CLKOUT_SAFE_CLK                            0U
#define CLOCK_IP_CLKOUT_FIRC_DIV2_CLK                       1U
#define CLOCK_IP_CLKOUT_SIRC_CLK                            2U
#define CLOCK_IP_CLKOUT_FXOSC_CLK                           3U
#define CLOCK_IP_CLKOUT_SXOSC_CLK                           4U
#define CLOCK_IP_CLKOUT_FIRC_CLK                            5U
#define CLOCK_IP_CLKOUT_LPE_DIV1_CLK                        6U
#define CLOCK_IP_CLKOUT_PLL1_CLK                            7U
#define CLOCK_IP_CLKOUT_PLL0_CLK                            9U
#define CLOCK_IP_CLKOUT_LPE_DIV2_CLK                        11U
#define CLOCK_IP_CLKOUT_LPE_DIV4_CLK                        12U
#define CLOCK_IP_CLKOUT_PLL0_DFS0_CLK                       13U
#define CLOCK_IP_CLKOUT_PLL0_DFS1_CLK                       14U
#define CLOCK_IP_CLKOUT_PLL0_DFS2_CLK                       15U
#define CLOCK_IP_CLKOUT_PLL0_DFS3_CLK                       16U
#define CLOCK_IP_CLKOUT_PLT_DIV1_CLK                        17U
#define CLOCK_IP_CLKOUT_PLT_DIV2_CLK                        18U
#define CLOCK_IP_CLKOUT_PLT_DIV4_CLK                        19U
#define CLOCK_IP_CLKOUT_PLT_CORE_CLK                        47U
#define CLOCK_IP_CLKOUT_LPE_CORE_CLK                        48U
#define CLOCK_IP_CLKOUT_LPE_RTC_RR_CLK                      49U
#define CLOCK_IP_CLKOUT_CLKOUT_RUN                          50U
#define CLOCK_IP_CLKOUT_CPE_CLKOUT_EXPOSE                   51U
#define CLOCK_IP_CLKOUT_CLKOUT_LPE_RUN                      52U
#define CLOCK_IP_CLKOUT_SHIFT_CLK                           63U

#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_2                       2U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_4                       4U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_6                       6U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_8                       8U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_10                      10U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_12                      12U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_14                      14U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_16                      16U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_18                      18U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_20                      20U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_22                      22U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_24                      24U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_26                      26U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_28                      28U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_30                      30U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_32                      32U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_34                      34U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_36                      36U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_38                      38U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_40                      40U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_42                      42U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_44                      44U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_46                      46U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_48                      48U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_50                      50U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_52                      52U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_54                      54U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_56                      56U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_58                      58U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_60                      60U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_62                      62U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_64                      64U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_66                      66U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_68                      68U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_70                      70U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_72                      72U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_74                      74U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_76                      76U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_78                      78U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_80                      80U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_82                      82U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_84                      84U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_86                      86U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_88                      88U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_90                      90U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_92                      92U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_94                      94U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_96                      96U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_98                      98U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_100                     100U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_102                     102U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_104                     104U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_106                     106U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_108                     108U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_110                     110U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_112                     112U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_114                     114U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_116                     116U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_118                     118U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_120                     120U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_122                     122U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_124                     124U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_126                     126U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_128                     128U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_130                     130U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_132                     132U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_134                     134U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_136                     136U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_138                     138U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_140                     140U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_142                     142U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_144                     144U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_146                     146U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_148                     148U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_150                     150U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_152                     152U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_154                     154U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_156                     156U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_158                     158U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_160                     160U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_162                     162U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_164                     164U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_166                     166U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_168                     168U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_170                     170U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_172                     172U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_174                     174U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_176                     176U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_178                     178U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_180                     180U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_182                     182U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_184                     184U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_186                     186U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_188                     188U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_190                     190U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_192                     192U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_194                     194U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_196                     196U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_198                     198U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_200                     200U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_202                     202U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_204                     204U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_206                     206U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_208                     208U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_210                     210U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_212                     212U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_214                     214U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_216                     216U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_218                     218U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_220                     220U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_222                     222U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_224                     224U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_226                     226U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_228                     228U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_230                     230U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_232                     232U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_234                     234U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_236                     236U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_238                     238U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_240                     240U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_242                     242U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_244                     244U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_246                     246U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_248                     248U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_250                     250U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_252                     252U
#define CLOCK_IP_CLOCKOUT_DIVIDE_BY_254                     254U
/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/** XOSC - Register Layout Typedef */
typedef struct {
  uint32 CTRL;                             /**< Control Register0, offset: 0x0 */
  const uint32 STAT;                       /**< Status Register, offset: 0x4 */
}volatile Clock_Ip_ExtOSCType;

/** CMU - Register Layout Typedef */
typedef struct {
    uint32 GCR;                               /**< Global Configuration Register, offset: 0x0 */
    uint32 RCCR;                              /**< Reference Count Configuration Register, offset: 0x4 */
    uint32 HTCR;                              /**< High Threshold Configuration Register, offset: 0x8 */
    uint32 LTCR;                              /**< Low Threshold Configuration Register, offset: 0xC */
    volatile uint32 SR;                                /**< Status Register, offset: 0x10 */
    uint32 IER;                               /**< Interrupt Enable Register, offset: 0x14 */

}Clock_Ip_ClockMonitorType;

typedef struct
{
    PLL_Type* PllInstance;
    uint8 DivsNo;
}Clock_Ip_PllType;

typedef struct {
  uint32 RESERVED_0;                              /* was: PCONF */
  uint32 PUPD;
  uint32 RESERVED_1[2U];                          /* was: STAT, CORE_LOCKSTEP */
  const uint32 GATE_STAT[CLOCK_IP_PERIPHERAL_CLOCK_GATES_MAX_NO];
  uint32 RESERVED_2[4U];
  uint32 GATE_CLKEN[CLOCK_IP_PERIPHERAL_CLOCK_GATES_MAX_NO];
}volatile Clock_Ip_PeripheralClockGatesType;



/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define MCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"
extern MC_ME_Type* Clock_Ip_McMeInstance[CLOCK_IP_MC_ME_INSTANCES_COUNT];
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

/* Clock start constant section data */
#define MCU_START_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"

extern Clock_Ip_ExtOSCType* const Clock_Ip_apxXosc[CLOCK_IP_XOSC_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_PllType const Clock_Ip_apxPll[CLOCK_IP_PLL_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_PeripheralClockGatesType* const Clock_Ip_PeripheralClockGates[CLOCK_IP_MC_ME_INSTANCES_COUNT][CLOCK_IP_MAX_PARTITIONS_COUNT];
extern Clock_Ip_ClockMonitorType * const Clock_Ip_apxCmu[CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_NameType const Clock_Ip_aeCmuNames[CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_ClockMonitorType * const Clock_Ip_apxLpeCmu[CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_NameType const Clock_Ip_aeLpeCmuNames[CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_ClockMonitorType * const Clock_Ip_apxCpeCmu[CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE];
extern Clock_Ip_NameType const Clock_Ip_aeCpeCmuNames[CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE];


/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"

/* Clock start constant section data */
#define MCU_START_SEC_CONST_8
#include "Mcu_MemMap.h"

/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_8
#include "Mcu_MemMap.h"

/* Clock start constant section data */
#define MCU_START_SEC_CONST_32
#include "Mcu_MemMap.h"

/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_32
#include "Mcu_MemMap.h"



/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#define MCU_START_SEC_CODE_AC
#include "Mcu_MemMap.h"

#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
void Clock_Ip_SRAMControllerSetRamIWS(uint32 IwsSetting, uint32 SramInsCount, SRAMCTL_Type* const SramBasePtr[]);
#endif

#define MCU_STOP_SEC_CODE_AC
#include "Mcu_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CLOCK_IP_SPECIFIC_H */

