/*==================================================================================================
*   Project              : M4_SRC_PROJECT_NAME
*   Platform             : M4_SRC_MCU_FAMILY
*   Peripheral           : M4_SRC_USED_PERIPHERAL
*   Dependencies         : M4_SRC_AR_MODULE_DEPENDENCY
*
*   Autosar Version      : M4_SRC_AR_SPEC_VERSION_MAJOR.M4_SRC_AR_SPEC_VERSION_MINOR.M4_SRC_AR_SPEC_VERSION_PATCH
*   Autosar Revision     : M4_SRC_AR_RELEASE_REVISION
*   Autosar Conf.Variant :
*   SW Version           : M4_SRC_SW_VERSION_MAJOR.M4_SRC_SW_VERSION_MINOR.M4_SRC_SW_VERSION_PATCH
*   Build Version        : M4_SRC_BUILD_ID
*
*   Copyright M4_SRC_YEAR_ID M4_SRC_COPYRIGHTED_TO
*
*   M4_SRC_LICENSE_INDICATOR
==================================================================================================*/
/**
*   @file       Clock_Ip_Cfg.c
*   @version    1.0.0
*
*   @brief   AUTOSAR Mcu - Post-Build(PB) configuration file code template.
*   @details Code template for Post-Build(PB) configuration file generation.
*
*   @addtogroup CLOCK_DRIVER_CONFIGURATION Clock Driver
*   @{
*/


#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "Clock_Ip_Private.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP_CFG_VENDOR_ID_C                      43
#define CLOCK_IP_CFG_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_CFG_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_CFG_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_CFG_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_CFG_SW_MINOR_VERSION_C               0
#define CLOCK_IP_CFG_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types.h file are of the same Autosar version */
#if ((CLOCK_IP_CFG_AR_RELEASE_MAJOR_VERSION_C != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_CFG_AR_RELEASE_MINOR_VERSION_C != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Cfg.c and Std_Types.h are different"
#endif
#endif    /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */
/* Check if source file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_CFG_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Cfg.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if source file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_CFG_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_CFG_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_CFG_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Cfg.c and Clock_Ip_Private.h are different"
#endif

/* Check if source file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_CFG_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_CFG_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_CFG_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Cfg.c and Clock_Ip_Private.h are different"
#endif

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                        LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/


#define MCU_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mcu_MemMap.h"



static const Clock_Ip_XoscConfigType Clock_Ip_XoscConfigurations_0[CLOCK_IP_CONFIGURED_XOSCS_0_NO] = {

    #if CLOCK_IP_XOSCS_COUNT > 0U
    {
        FXOSC_CLK,                      /* Clock name associated to xosc */
        1U,                             /* Enable xosc. */
        20000000U,                      /* External oscillator frequency. */ 
        CLOCK_LLD_XOSC_CRYSTAL_MODE,   /*  Xosc mode. */ 
        157U,                           /*  Startup stabilization time. */ 
        15U,                            /*  TransConductance. */ 
    },
    #endif
};


static const Clock_Ip_PllConfigType Clock_Ip_PllConfigurations_0[CLOCK_IP_CONFIGURED_PLLS_0_NO] = 
{

    #if CLOCK_IP_PLLS_COUNT > 0U
    {
        PLL0_CLK,                /* Clock pll name */
        1U,                     /* Power pll source */
        FXOSC_CLK,                     /* Name of the selected input source */
        1U,                      /* Pll predivier value */
        160.0f,                      /* Pll multiplier value */
        2U,                      /* Pll postdivider value */
        {
            0U,                      /* Pll Spread_Spectrum Enable */
            0U,                      /* Pll Modulation Type */
            0U,                      /* Pll Spread_Spectrum Step */
            0U,                      /* Pll Spread_Spectrum Stop */
            1U,                      /* Pll Multiphase SDM */
        },
    },
    #endif

    #if CLOCK_IP_PLLS_COUNT > 1U
    {
        PLL1_CLK,                /* Clock pll name */
        1U,                     /* Power pll source */
        FXOSC_CLK,                     /* Name of the selected input source */
        1U,                      /* Pll predivier value */
        140.08322482638889f,                      /* Pll multiplier value */
        2U,                      /* Pll postdivider value */
        {
            0U,                      /* Pll Spread_Spectrum Enable */
            0U,                      /* Pll Modulation Type */
            0U,                      /* Pll Spread_Spectrum Step */
            0U,                      /* Pll Spread_Spectrum Stop */
            0U,                      /* Pll Multiphase SDM */
        },
    },
    #endif

    #if CLOCK_IP_PLLS_COUNT > 2U
    {
        CPEPLL_CLK,                /* Clock pll name */
        1U,                     /* Power pll source */
        FXOSC_CLK,                     /* Name of the selected input source */
        1U,                      /* Pll predivier value */
        160.0f,                      /* Pll multiplier value */
        2U,                      /* Pll postdivider value */
        {
            0U,                      /* Pll Spread_Spectrum Enable */
            0U,                      /* Pll Modulation Type */
            0U,                      /* Pll Spread_Spectrum Step */
            0U,                      /* Pll Spread_Spectrum Stop */
            0U,                      /* Pll Multiphase SDM */
        },
    },
    #endif
};


static const Clock_Ip_FracDivConfigType Clock_Ip_DfsConfigurations_0[CLOCK_IP_CONFIGURED_FRACTIONAL_DIVIDERS_0_NO] = 
{

    #if CLOCK_IP_FRACTIONAL_DIVIDERS_COUNT > 0U
    {
        PLL0_DFS0_CLK,                /* Dfs channel name */
        6.4f,                      /* Fractional part of value by witch clock signal is divided. */
    },
    #endif

    #if CLOCK_IP_FRACTIONAL_DIVIDERS_COUNT > 1U
    {
        PLL0_DFS1_CLK,                /* Dfs channel name */
        4.0f,                      /* Fractional part of value by witch clock signal is divided. */
    },
    #endif

    #if CLOCK_IP_FRACTIONAL_DIVIDERS_COUNT > 2U
    {
        PLL0_DFS2_CLK,                /* Dfs channel name */
        4.0f,                      /* Fractional part of value by witch clock signal is divided. */
    },
    #endif

    #if CLOCK_IP_FRACTIONAL_DIVIDERS_COUNT > 3U
    {
        PLL0_DFS3_CLK,                /* Dfs channel name */
        20.0f,                      /* Fractional part of value by witch clock signal is divided. */
    },
    #endif
};


static const Clock_Ip_SelectorConfigType Clock_Ip_SelectorConfigurations_0[CLOCK_IP_CONFIGURED_SELECTORS_0_NO] = 
{

    #if CLOCK_IP_SELECTORS_COUNT > 0U
    {
        CPE_CLK,                /* Clock name associated to selector  */
        CPEPLL_DIV0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 1U
    {
        LPE_CLK,                /* Clock name associated to selector  */
        PLL0_DIV0_CLK_DivBy4,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 2U
    {
        PLT_CLK,                /* Clock name associated to selector  */
        PLL0_DIV0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 3U
    {
        CAN_PE_CLK,                /* Clock name associated to selector  */
        PLL0_DFS3_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 4U
    {
        CPE_STM0_CLK,                /* Clock name associated to selector  */
        CPE_DIV8_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 5U
    {
        CPE_STM1_CLK,                /* Clock name associated to selector  */
        CPE_DIV8_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 6U
    {
        DFT_CLK,                /* Clock name associated to selector  */
        PLL0_DIV0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 7U
    {
        ETH_TS_CLK,                /* Clock name associated to selector  */
        FXOSC_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 8U
    {
        ETH0_RX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 9U
    {
        ETH0_TX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 10U
    {
        ETH1_RX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 11U
    {
        ETH1_TX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 12U
    {
        ETH2_RX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 13U
    {
        ETH2_TX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 14U
    {
        ETH3_RX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 15U
    {
        ETH3_TX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 16U
    {
        ETH4_RX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 17U
    {
        ETH4_TX_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 18U
    {
        FLEXCAN_0to7_PE_CLK,                /* Clock name associated to selector  */
        PLL0_DFS3_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 19U
    {
        FLEXCAN_8to10_PE_CLK,                /* Clock name associated to selector  */
        PLL0_DFS3_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 20U
    {
        FLEXCAN_11to16_PE_CLK,                /* Clock name associated to selector  */
        PLL0_DFS3_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 21U
    {
        FLEXIO_CLK,                /* Clock name associated to selector  */
        PLTDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 22U
    {
        LPE_FLEXCAN_PE_CLK,                /* Clock name associated to selector  */
        LPE_DIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 23U
    {
        LPE_LPI2C_MOD_CLK,                /* Clock name associated to selector  */
        LPE_DIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 24U
    {
        LPE_LPSPI_MOD_CLK,                /* Clock name associated to selector  */
        LPE_DIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 25U
    {
        LPE_LPUART_MOD_CLK,                /* Clock name associated to selector  */
        LPE_DIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 26U
    {
        LPE_STM_CLK,                /* Clock name associated to selector  */
        LPE_DIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 27U
    {
        PERI_HIGH_SPEED_REST_USDHC_CLK,                /* Clock name associated to selector  */
        PLL0_DFS2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 28U
    {
        PERI_HIGH_SPEED_REST_XSPI_CLK,                /* Clock name associated to selector  */
        PLL0_DFS1_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 29U
    {
        PERI_HIGH_SPEED_TRACE_CLK,                /* Clock name associated to selector  */
        PLTDIV1_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 30U
    {
        PHY_ETH_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 31U
    {
        RR_RTC_CLK,                /* Clock name associated to selector  */
        SAFE_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 32U
    {
        SERDES_AUX_CLK,                /* Clock name associated to selector  */
        FIRCDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 33U
    {
        SERDES_REF_CLK,                /* Clock name associated to selector  */
        PLL0_DFS0_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 34U
    {
        STM0_CLK,                /* Clock name associated to selector  */
        PLTDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 35U
    {
        STM1_CLK,                /* Clock name associated to selector  */
        PLTDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 36U
    {
        STM2_CLK,                /* Clock name associated to selector  */
        PLTDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 37U
    {
        STM3_CLK,                /* Clock name associated to selector  */
        PLTDIV2_CLK,                     /* Name of the selected input source */
    },
    #endif

    #if CLOCK_IP_SELECTORS_COUNT > 38U
    {
        TRACE_CLK,                /* Clock name associated to selector  */
        PLTDIV1_CLK,                     /* Name of the selected input source */
    },
    #endif
};


static const Clock_Ip_DividerConfigType Clock_Ip_DividerConfigurations_0[CLOCK_IP_CONFIGURED_DIVIDERS_0_NO] = 
{

    #if CLOCK_IP_DIVIDERS_COUNT > 0U
    {
        CPE_DIV1_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 1U
    {
        LPE_DIV1_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 2U
    {
        PLTCORE_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 3U
    {
        PLL0_DIV0_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 4U
    {
        PLL1_DIV0_CLK,                /* Clock name associated to divider */
        57U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 5U
    {
        CPEPLL_DIV0_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 6U
    {
        CAN_PE_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 7U
    {
        CPE_STM0_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 8U
    {
        CPE_STM1_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 9U
    {
        DFT_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 10U
    {
        ETH_TS_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 11U
    {
        ETH0_RX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 12U
    {
        ETH0_TX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 13U
    {
        ETH1_RX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 14U
    {
        ETH1_TX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 15U
    {
        ETH2_RX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 16U
    {
        ETH2_TX_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 17U
    {
        ETH3_RX_CLK,                /* Clock name associated to divider */
        10U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 18U
    {
        ETH3_TX_CLK,                /* Clock name associated to divider */
        10U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 19U
    {
        ETH4_RX_CLK,                /* Clock name associated to divider */
        10U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 20U
    {
        ETH4_TX_CLK,                /* Clock name associated to divider */
        10U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 21U
    {
        FLEXCAN_0to7_PE_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 22U
    {
        FLEXCAN_8to10_PE_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 23U
    {
        FLEXCAN_11to16_PE_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 24U
    {
        FLEXIO_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 25U
    {
        LPE_FLEXCAN_PE_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 26U
    {
        LPE_LPI2C_MOD_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 27U
    {
        LPE_LPSPI_MOD_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 28U
    {
        LPE_LPUART_MOD_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 29U
    {
        LPE_STM_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 30U
    {
        PERI_HIGH_SPEED_REST_USDHC_CLK,                /* Clock name associated to divider */
        16U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 31U
    {
        PERI_HIGH_SPEED_REST_XSPI_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 32U
    {
        PERI_HIGH_SPEED_TRACE_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 33U
    {
        PHY_ETH_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 34U
    {
        SERDES_AUX_CLK,                /* Clock name associated to divider */
        2U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 35U
    {
        SERDES_REF_CLK,                /* Clock name associated to divider */
        4U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 36U
    {
        STM0_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 37U
    {
        STM1_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 38U
    {
        STM2_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 39U
    {
        STM3_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif

    #if CLOCK_IP_DIVIDERS_COUNT > 40U
    {
        TRACE_CLK,                /* Clock name associated to divider */
        1U,                     /* Value by clock signal is divided */
        {
            0U,
        }
    },
    #endif
};


static const Clock_Ip_GateConfigType Clock_Ip_GateConfigurations_0[CLOCK_IP_CONFIGURED_GATES_0_NO] = 
{

    #if CLOCK_IP_GATES_COUNT > 0U
    {
        ACP_DMA3_H_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 1U
    {
        ACP_DMA3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 2U
    {
        ADC0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 3U
    {
        ADC1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 4U
    {
        AES_ACCEL_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 5U
    {
        BCTU_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 6U
    {
        BCTU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 7U
    {
        BCTU_IPS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 8U
    {
        CAN_HUB_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 9U
    {
        CANEXCEL_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 10U
    {
        CANEXCEL_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 11U
    {
        CLKBIST_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 12U
    {
        CPE_CRC_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 13U
    {
        CPE_EIM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 14U
    {
        CPE_LLC_0_FSC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 15U
    {
        CPE_LLC_1_FSC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 16U
    {
        CPE_MRU_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 17U
    {
        CPE_MRU_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 18U
    {
        CPE_MRU_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 19U
    {
        CPE_OMU_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 20U
    {
        CPE_PIT_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 21U
    {
        CPE_PIT_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 22U
    {
        CPE_SEMA42_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 23U
    {
        CPE_STM_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 24U
    {
        CPE_STM_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 25U
    {
        CPE_SWT_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 26U
    {
        CPE_SWT_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 27U
    {
        CRC0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 28U
    {
        CRC1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 29U
    {
        CSTCU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 30U
    {
        DIG_PHY0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 31U
    {
        DIG_PHY1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 32U
    {
        DIG_PHY2_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 33U
    {
        DIG_PHY3_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 34U
    {
        DMA_CH_MUX0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 35U
    {
        DMA_CH_MUX1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 36U
    {
        DMA4_AXI_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 37U
    {
        DMA4_IPG_S_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 38U
    {
        DMA_CRC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 39U
    {
        DSP_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 40U
    {
        DSP_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 41U
    {
        DSP_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 42U
    {
        DSP_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 43U
    {
        EDMA5_TCD0_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 44U
    {
        EDMA5_TCD2_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 45U
    {
        EDMA5_TCD4_5_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 46U
    {
        EDMA5_TCD6_7_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 47U
    {
        EDMA5_TCD8_9_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 48U
    {
        EDMA5_TCD10_11_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 49U
    {
        EDMA5_TCD12_13_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 50U
    {
        EDMA5_TCD14_15_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 51U
    {
        EDMA5_TCD16_17_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 52U
    {
        EDMA5_TCD18_19_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 53U
    {
        EDMA5_TCD20_21_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 54U
    {
        EDMA5_TCD22_23_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 55U
    {
        EDMA5_TCD24_25_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 56U
    {
        EDMA5_TCD26_27_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 57U
    {
        EDMA5_TCD28_29_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 58U
    {
        EDMA5_TCD30_31_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 59U
    {
        EDMA_TCD_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 60U
    {
        EIM0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 61U
    {
        EIM1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 62U
    {
        EIM2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 63U
    {
        EIM3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 64U
    {
        EMIOS0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 65U
    {
        EMIOS1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 66U
    {
        EMIOS2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 67U
    {
        ENET_PHY_WRAPPER_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 68U
    {
        ERM0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 69U
    {
        ERM1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 70U
    {
        ERM2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 71U
    {
        ERM3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 72U
    {
        FLEXCAN0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 73U
    {
        FLEXCAN0_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 74U
    {
        FLEXCAN0_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 75U
    {
        FLEXCAN1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 76U
    {
        FLEXCAN1_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 77U
    {
        FLEXCAN1_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 78U
    {
        FLEXCAN2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 79U
    {
        FLEXCAN2_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 80U
    {
        FLEXCAN2_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 81U
    {
        FLEXCAN3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 82U
    {
        FLEXCAN3_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 83U
    {
        FLEXCAN3_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 84U
    {
        FLEXCAN4_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 85U
    {
        FLEXCAN4_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 86U
    {
        FLEXCAN4_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 87U
    {
        FLEXCAN5_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 88U
    {
        FLEXCAN5_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 89U
    {
        FLEXCAN5_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 90U
    {
        FLEXCAN6_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 91U
    {
        FLEXCAN6_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 92U
    {
        FLEXCAN6_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 93U
    {
        FLEXCAN7_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 94U
    {
        FLEXCAN7_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 95U
    {
        FLEXCAN7_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 96U
    {
        FLEXCAN8_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 97U
    {
        FLEXCAN8_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 98U
    {
        FLEXCAN8_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 99U
    {
        FLEXCAN9_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 100U
    {
        FLEXCAN9_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 101U
    {
        FLEXCAN9_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 102U
    {
        FLEXCAN10_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 103U
    {
        FLEXCAN10_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 104U
    {
        FLEXCAN10_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 105U
    {
        FLEXCAN11_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 106U
    {
        FLEXCAN11_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 107U
    {
        FLEXCAN11_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 108U
    {
        FLEXCAN12_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 109U
    {
        FLEXCAN12_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 110U
    {
        FLEXCAN12_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 111U
    {
        FLEXCAN13_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 112U
    {
        FLEXCAN13_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 113U
    {
        FLEXCAN13_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 114U
    {
        FLEXCAN14_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 115U
    {
        FLEXCAN14_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 116U
    {
        FLEXCAN14_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 117U
    {
        FLEXCAN15_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 118U
    {
        FLEXCAN15_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 119U
    {
        FLEXCAN15_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 120U
    {
        FLEXCAN16_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 121U
    {
        FLEXCAN16_PE_NOGATE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 122U
    {
        FLEXCAN16_TS_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 123U
    {
        FLEXIO0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

        #if CLOCK_IP_GATES_COUNT > 124U
    {
        FLEXIO0_PE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 125U
    {
        FLEXIO1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 126U
    {
        FLEXIO1_PE_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 127U
    {
        FLEXRAY_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 128U
    {
        LCU0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 129U
    {
        LCU1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 130U
    {
        LPE_ADC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 131U
    {
        LPE_BCTU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 132U
    {
        LPE_BCTU_IPG_CLK_S,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 133U
    {
        LPE_CMU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 134U
    {
        LPE_CRC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 135U
    {
        LPE_CXPI0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 136U
    {
        LPE_CXPI1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 137U
    {
        LPE_DEBUG_APB_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 138U
    {
        LPE_DMA_CH_MUX_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 139U
    {
        LPE_EDMA3_TCD4_5_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 140U
    {
        LPE_EDMA3_TCD6_7_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 141U
    {
        LPE_EDMA3_TCD8_9_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 142U
    {
        LPE_EIM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 143U
    {
        LPE_ERM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 144U
    {
        LPE_FIRC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 145U
    {
        LPE_FLEXCAN_MOD_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 146U
    {
        LPE_FTM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 147U
    {
        LPE_FXOSC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 148U
    {
        LPE_LCU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 149U
    {
        LPE_LPCMP0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 150U
    {
        LPE_LPCMP0_RR_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 151U
    {
        LPE_LPCMP0_SAMPLE_GATED_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 152U
    {
        LPE_LPCMP1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 153U
    {
        LPE_LPCMP1_RR_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 154U
    {
        LPE_LPCMP1_SAMPLE_GATED_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 155U
    {
        LPE_LPCMP2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 156U
    {
        LPE_LPCMP2_RR_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 157U
    {
        LPE_LPCMP2_SAMPLE_GATED_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 158U
    {
        LPE_LPI2C_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 159U
    {
        LPE_LPI2C_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 160U
    {
        LPE_LPSPI0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 161U
    {
        LPE_LPSPI0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 162U
    {
        LPE_LPSPI1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 163U
    {
        LPE_LPSPI1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 164U
    {
        LPE_LPUART0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 165U
    {
        LPE_LPUART0_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 166U
    {
        LPE_LPUART1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 167U
    {
        LPE_LPUART1_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 168U
    {
        LPE_LPUART2_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 169U
    {
        LPE_LPUART2_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 170U
    {
        LPE_LSTCU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 171U
    {
        LPE_MRU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 172U
    {
        LPE_PIT_RTI_IPG_CLK_OSC_RTI,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 173U
    {
        LPE_PIT_RTI_IPG_CLK_SYNC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 174U
    {
        LPE_RTC_API_FIRC_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 175U
    {
        LPE_RTC_API_FXOSC_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 176U
    {
        LPE_RTC_API_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 177U
    {
        LPE_RTC_API_SIRC_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 178U
    {
        LPE_RTC_API_SXOSC_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 179U
    {
        LPE_SEMA42_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 180U
    {
        LPE_STM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 181U
    {
        LPE_SWT_COUNTER_IP_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 182U
    {
        LPE_SWT_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 183U
    {
        LPE_SXOSC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 184U
    {
        LPE_TRGMUX_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 185U
    {
        LPE_TSU_NS_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 186U
    {
        LPE_VIRT_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 187U
    {
        LPE_WKPU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 188U
    {
        LPE_WKPU_IPG_CLK_S,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 189U
    {
        LPI2C0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 190U
    {
        LPI2C1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 191U
    {
        LPI2C2_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 192U
    {
        LPI2C3_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 193U
    {
        LPSPI0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 194U
    {
        LPSPI1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 195U
    {
        LPSPI2_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 196U
    {
        LPSPI3_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 197U
    {
        LPSPI4_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 198U
    {
        LPSPI5_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 199U
    {
        LPSPI6_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 200U
    {
        LPSPI7_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 201U
    {
        LPUART_MSC_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 202U
    {
        LPUART_MSC_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 203U
    {
        LPUART0_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 204U
    {
        LPUART0_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 205U
    {
        LPUART1_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 206U
    {
        LPUART1_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 207U
    {
        LPUART2_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 208U
    {
        LPUART2_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 209U
    {
        LPUART3_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 210U
    {
        LPUART3_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 211U
    {
        LPUART4_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 212U
    {
        LPUART4_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 213U
    {
        LPUART5_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 214U
    {
        LPUART5_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 215U
    {
        LPUART6_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 216U
    {
        LPUART6_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 217U
    {
        LPUART7_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 218U
    {
        LPUART7_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 219U
    {
        LPUART8_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 220U
    {
        LPUART8_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 221U
    {
        LPUART9_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 222U
    {
        LPUART9_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 223U
    {
        LPUART10_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 224U
    {
        LPUART10_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 225U
    {
        LPUART11_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 226U
    {
        LPUART11_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 227U
    {
        LPUART12_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 228U
    {
        LPUART12_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 229U
    {
        LPUART13_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 230U
    {
        LPUART13_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 231U
    {
        LPUART14_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 232U
    {
        LPUART14_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 233U
    {
        LPUART15_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 234U
    {
        LPUART15_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 235U
    {
        LPUART16_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 236U
    {
        LPUART16_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 237U
    {
        LPUART17_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 238U
    {
        LPUART17_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 239U
    {
        LPUART18_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 240U
    {
        LPUART18_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 241U
    {
        LPUART19_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 242U
    {
        LPUART19_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 243U
    {
        LPUART20_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 244U
    {
        LPUART20_pCLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 245U
    {
        LSTCU_ACCEL_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 246U
    {
        LSTCU_CORE0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 247U
    {
        LSTCU_CORE12_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 248U
    {
        LSTCU_CORE3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 249U
    {
        LSTCU_HSPI_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 250U
    {
        LSTCU_NETC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 251U
    {
        LSTCU_PBRIDGE1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 252U
    {
        LSTCU_PBRIDGE3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 253U
    {
        LSTCU_PBRIDGE4_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 254U
    {
        LSTCU_REST_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 255U
    {
        MRU_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 256U
    {
        MRU_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 257U
    {
        MRU_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 258U
    {
        MRU_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 259U
    {
        MRU_4_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 260U
    {
        MRU_5_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 261U
    {
        MRU_6_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 262U
    {
        MRU_7_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 263U
    {
        MSCM_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 264U
    {
        MSGINTR0_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 265U
    {
        MSGINTR1_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 266U
    {
        MSGINTR2_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 267U
    {
        MSGINTR3_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 268U
    {
        MSGINTR4_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 269U
    {
        MSGINTR5_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 270U
    {
        MSGINTR6_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 271U
    {
        MSGINTR7_APB_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 272U
    {
        OMU_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 273U
    {
        OMU_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 274U
    {
        OMU_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 275U
    {
        PIT0_IPG_CLK_OSC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 276U
    {
        PIT0_IPG_CLK_SYNC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 277U
    {
        PIT1_IPG_CLK_OSC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 278U
    {
        PIT1_IPG_CLK_SYNC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 279U
    {
        PIT2_IPG_CLK_OSC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 280U
    {
        PIT2_IPG_CLK_SYNC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 281U
    {
        PIT3_IPG_CLK_OSC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 282U
    {
        PIT3_IPG_CLK_SYNC,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 283U
    {
        PLL_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 284U
    {
        PLL_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 285U
    {
        POST_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 286U
    {
        RXLUT_ERM_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 287U
    {
        RXLUT_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 288U
    {
        SAI0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 289U
    {
        SAI1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 290U
    {
        SDHC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 291U
    {
        SDHC_PER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 292U
    {
        SEMA42_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 293U
    {
        SENT_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 294U
    {
        SENT_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 295U
    {
        SENT_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 296U
    {
        SENT_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 297U
    {
        SENTMU_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 298U
    {
        SENTMU_1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 299U
    {
        SENTMU_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 300U
    {
        SENTMU_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 301U
    {
        SENTMU_4_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 302U
    {
        SENTMU_5_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 303U
    {
        SENTMU_6_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 304U
    {
        SENTMU_7_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 305U
    {
        SERDES_ALT_REF_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 306U
    {
        SINC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 307U
    {
        SOG_REST_CMU_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 308U
    {
        STAM_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 309U
    {
        STM0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 310U
    {
        STM1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 311U
    {
        STM2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 312U
    {
        STM3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 313U
    {
        SWT_STARTUP_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 314U
    {
        SWT_STARTUP_IPG_COUNTER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 315U
    {
        SWT0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 316U
    {
        SWT0_IPG_COUNTER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 317U
    {
        SWT1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 318U
    {
        SWT1_IPG_COUNTER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 319U
    {
        SWT2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 320U
    {
        SWT2_IPG_COUNTER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 321U
    {
        SWT3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 322U
    {
        SWT3_IPG_COUNTER_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 323U
    {
        TRGMUX_IPG_CLK_S,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 324U
    {
        TRGMUX_MSC_IPG_CLK_S,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 325U
    {
        TS_0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 326U
    {
        TS_2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 327U
    {
        TS_3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 328U
    {
        VWRAP0_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 329U
    {
        VWRAP1_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 330U
    {
        VWRAP2_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 331U
    {
        VWRAP3_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 332U
    {
        VWRAP_3_REG_PDAC_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 333U
    {
        XSPI_IPG_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif

    #if CLOCK_IP_GATES_COUNT > 334U
    {
        XSPI_UNGATED_2XSFIF_CLK,                /* Clock name associated to gate */
        1U,                     /* Clock is gated for zero values */
    },
    #endif
};


static const Clock_Ip_ExtClkConfigType Clock_Ip_ExtClkConfigurations_0[CLOCK_IP_CONFIGURED_EXT_CLKS_0_NO] = {

    #if CLOCK_IP_EXT_CLKS_COUNT > 0U
    {
        gated_clk,                    /* name */
        0U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 1U
    {
        fast_crystal_oscillator,                    /* name */
        20000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 2U
    {
        slow_crystal_oscillator,                    /* name */
        32768U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 3U
    {
        dig_phy0_mii_rx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 4U
    {
        dig_phy1_mii_rx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 5U
    {
        dig_phy2_mii_rx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 6U
    {
        dig_phy3_mii_rx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 7U
    {
        dig_phy0_mii_tx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 8U
    {
        dig_phy1_mii_tx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 9U
    {
        dig_phy2_mii_tx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 10U
    {
        dig_phy3_mii_tx_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 11U
    {
        eth0_mii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 12U
    {
        eth0_mii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 13U
    {
        eth0_rgmii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 14U
    {
        eth0_rgmii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 15U
    {
        eth0_rmii_ref_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 16U
    {
        eth1_mii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 17U
    {
        eth1_mii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 18U
    {
        eth1_rgmii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 19U
    {
        eth1_rgmii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 20U
    {
        eth1_rmii_ref_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 21U
    {
        eth2_mii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 22U
    {
        eth2_mii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 23U
    {
        eth2_rgmii_rx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 24U
    {
        eth2_rgmii_tx_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 25U
    {
        eth2_rmii_ref_ext_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_EXT_CLKS_COUNT > 26U
    {
        ts_1588_clk,                    /* name */
        100000000U,                              /* value */
    },
    #endif
};


static const Clock_Ip_CmuConfigType Clock_Ip_CmuConfigurations_0[CLOCK_IP_CONFIGURED_CMUS_0_NO] = {


    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 0U
    {
        SRC_FIRCDIV2_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_FIRCDIV2_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        200000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 1U
    {
        SRC_FXOSC_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_FXOSC_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        20000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 2U
    {
        SRC_CPE_DIV1_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_CPE_DIV1_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        800000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 3U
    {
        SRC_CPE_DIV2_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_CPE_DIV2_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        400000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 4U
    {
        SRC_LPE_DIV1_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_LPE_DIV1_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        200000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 5U
    {
        SRC_LPE_DIV2_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_LPE_DIV2_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        100000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 6U
    {
        SRC_PLTCORE_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_PLTCORE_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        800000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 7U
    {
        SRC_PLTDIV1_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_PLTDIV1_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        400000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 8U
    {
        SRC_PLTDIV2_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_PLTDIV2_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        200000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 9U
    {
        SRC_PLTDIV4_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_PLTDIV4_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        100000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 10U
    {
        SRC_SAFE_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_SAFE_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        50000000,            /* Frequency of the monitored clock. */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_CMUS_0_NO > 11U
    {
        SRC_SIRC_CLK,            /* Clock name associated to clock monitor. */
        CLOCK_IP_DISABLE_MONITOR,                   /*Enable/disable clock monitor SRC_SIRC_CLK */
        CLOCK_LLD_MAXIMUM_5_PERCENTAGE_DEVIATION,            /* Monitor maximum variation. */
        CLOCK_LLD_LOWEST_LATENCY,            /* Monitor latency. */
        32000,            /* Frequency of the monitored clock. */
    },
    #endif
};


static const Clock_Ip_ConfiguredFrequencyType Clock_Ip_ConfiguredFrequencyConfigurations_0[CLOCK_IP_CONFIGURED_FREQUENCIES_0_NO] = {

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 0U
    {
        FIRC_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 1U
    {
        FIRCDIV2_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 2U
    {
        SAFE_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 3U
    {
        SIRC_CLK,                    /* Clock name associated */
        32000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 4U
    {
        FXOSC_CLK,                    /* Clock name associated */
        20000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 5U
    {
        SXOSC_CLK,                    /* Clock name associated */
        0U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 6U
    {
        gated_clk,                    /* Clock name associated */
        0U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 7U
    {
        fast_crystal_oscillator,                    /* Clock name associated */
        20000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 8U
    {
        slow_crystal_oscillator,                    /* Clock name associated */
        32768U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 9U
    {
        dig_phy0_mii_rx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 10U
    {
        dig_phy1_mii_rx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 11U
    {
        dig_phy2_mii_rx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 12U
    {
        dig_phy3_mii_rx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 13U
    {
        dig_phy0_mii_tx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 14U
    {
        dig_phy1_mii_tx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 15U
    {
        dig_phy2_mii_tx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 16U
    {
        dig_phy3_mii_tx_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 17U
    {
        eth0_mii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 18U
    {
        eth0_mii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 19U
    {
        eth0_rgmii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 20U
    {
        eth0_rgmii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 21U
    {
        eth0_rmii_ref_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 22U
    {
        eth1_mii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 23U
    {
        eth1_mii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 24U
    {
        eth1_rgmii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 25U
    {
        eth1_rgmii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 26U
    {
        eth1_rmii_ref_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 27U
    {
        eth2_mii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 28U
    {
        eth2_mii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 29U
    {
        eth2_rgmii_rx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 30U
    {
        eth2_rgmii_tx_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 31U
    {
        eth2_rmii_ref_ext_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 32U
    {
        ts_1588_clk,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 33U
    {
        PLL0_VCO_CLK,                    /* Clock name associated */
        3200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 34U
    {
        PLL0_CLK,                    /* Clock name associated */
        1600000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 35U
    {
        PLL0_DIV0_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 36U
    {
        PLL0_DIV0_CLK_DivBy4,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 37U
    {
        PLL0_DFS0_CLK,                    /* Clock name associated */
        500000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 38U
    {
        PLL0_DFS1_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 39U
    {
        PLL0_DFS2_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 40U
    {
        PLL0_DFS3_CLK,                    /* Clock name associated */
        160000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 41U
    {
        PLL1_VCO_CLK,                    /* Clock name associated */
        2801664000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 42U
    {
        PLL1_CLK,                    /* Clock name associated */
        1400832000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 43U
    {
        PLL1_DIV0_CLK,                    /* Clock name associated */
        24576000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 44U
    {
        CPEPLL_VCO_CLK,                    /* Clock name associated */
        3200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 45U
    {
        CPEPLL_CLK,                    /* Clock name associated */
        1600000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 46U
    {
        CPEPLL_DIV0_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 47U
    {
        CPE_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 48U
    {
        CPE_DIV1_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 49U
    {
        CPE_DIV2_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 50U
    {
        CPE_DIV4_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 51U
    {
        CPE_DIV8_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 52U
    {
        LPE_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 53U
    {
        LPE_DIV1_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 54U
    {
        LPE_DIV2_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 55U
    {
        LPE_DIV4_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 56U
    {
        LPE_DIV8_CLK,                    /* Clock name associated */
        25000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 57U
    {
        PLT_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 58U
    {
        PLTCORE_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 59U
    {
        PLTDIV1_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 60U
    {
        PLTDIV2_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 61U
    {
        PLTDIV4_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 62U
    {
        CAN_PE_CLK,                    /* Clock name associated */
        80000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 63U
    {
        CPE_STM0_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 64U
    {
        CPE_STM1_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 65U
    {
        DFT_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 66U
    {
        DSPI_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 67U
    {
        ETH_TS_CLK,                    /* Clock name associated */
        10000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 68U
    {
        ETH0_RX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 69U
    {
        ETH0_TX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 70U
    {
        ETH1_RX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 71U
    {
        ETH1_TX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 72U
    {
        ETH2_RX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 73U
    {
        ETH2_TX_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 74U
    {
        ETH3_RX_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 75U
    {
        ETH3_TX_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 76U
    {
        ETH4_RX_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 77U
    {
        ETH4_TX_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 78U
    {
        FLEXCAN_0to7_PE_CLK,                    /* Clock name associated */
        80000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 79U
    {
        FLEXCAN_8to10_PE_CLK,                    /* Clock name associated */
        80000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 80U
    {
        FLEXCAN_11to16_PE_CLK,                    /* Clock name associated */
        80000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 81U
    {
        FLEXIO_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 82U
    {
        LPE_CXPI_PE_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 83U
    {
        LPE_DIV1_UNGATED_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 84U
    {
        LPE_DIV2_UNGATED_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 85U
    {
        LPE_DIV3_UNGATED_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 86U
    {
        LPE_DIV4_UNGATED_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 87U
    {
        LPE_FLEXCAN_PE_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 88U
    {
        LPE_LPI2C_MOD_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 89U
    {
        LPE_LPSPI_MOD_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 90U
    {
        LPE_LPUART_MOD_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 91U
    {
        LPE_STM_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 92U
    {
        LPE_UNGATED_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 93U
    {
        PERI_HIGH_SPEED_REST_USDHC_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 94U
    {
        PERI_HIGH_SPEED_REST_XSPI_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 95U
    {
        PERI_HIGH_SPEED_TRACE_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 96U
    {
        PHY_ETH_CLK,                    /* Clock name associated */
        500000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 97U
    {
        RR_RTC_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 98U
    {
        SAI0_MCLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 99U
    {
        SAI1_MCLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 100U
    {
        SERDES_AUX_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 101U
    {
        SERDES_REF_CLK,                    /* Clock name associated */
        125000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 102U
    {
        SRC_FIRC_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 103U
    {
        SRC_FIRCDIV2_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 104U
    {
        SRC_FXOSC_CLK,                    /* Clock name associated */
        20000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 105U
    {
        SRC_CPE_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 106U
    {
        SRC_CPE_DIV1_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 107U
    {
        SRC_CPE_DIV2_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 108U
    {
        SRC_CPE_DIV4_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 109U
    {
        SRC_CPE_DIV8_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 110U
    {
        SRC_LPE_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 111U
    {
        SRC_LPE_DIV1_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 112U
    {
        SRC_LPE_DIV2_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 113U
    {
        SRC_LPE_DIV4_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 114U
    {
        SRC_LPE_DIV8_CLK,                    /* Clock name associated */
        25000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 115U
    {
        SRC_PLT_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 116U
    {
        SRC_PLTCORE_CLK,                    /* Clock name associated */
        800000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 117U
    {
        SRC_PLTDIV1_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 118U
    {
        SRC_PLTDIV2_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 119U
    {
        SRC_PLTDIV4_CLK,                    /* Clock name associated */
        100000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 120U
    {
        SRC_SAFE_CLK,                    /* Clock name associated */
        50000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 121U
    {
        SRC_SIRC_CLK,                    /* Clock name associated */
        32000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 122U
    {
        SRC_SXOSC_CLK,                    /* Clock name associated */
        0U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 123U
    {
        STM0_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 124U
    {
        STM1_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 125U
    {
        STM2_CLK,                    /* Clock name associated */
        20000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 126U
    {
        STM3_CLK,                    /* Clock name associated */
        200000000U,                              /* value */
    },
    #endif

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > 127U
    {
        TRACE_CLK,                    /* Clock name associated */
        400000000U,                              /* value */
    },
    #endif
};


static const Clock_Ip_RegisterType Clock_Ip_RegisterConfigurations_0[CLOCK_IP_CONFIGURED_REGISTERS_0_NO] = 
{
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_1_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x8)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT),                               /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074340,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_1_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x8)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_2_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x8)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT),                               /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074380,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_2_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x8)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_13_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0x3)<<MC_CGM_SLC_13_CSC_SELCTL_SHIFT),                              /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8640,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_13_CSC_SELCTL_MASK,                                        /* Masks */
        ((0x3)<<MC_CGM_SLC_13_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_1_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x12)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT),                              /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8340,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_1_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x12)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_4_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xb)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120400,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_4_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xb)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_3_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xb)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x421203c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_3_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xb)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_1_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xb)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120340,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_1_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xb)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_2_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xb)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120380,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_2_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xb)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_5_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xb)<<MC_CGM_SLC_5_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120440,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_5_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xb)<<MC_CGM_SLC_5_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_4_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x11)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT),                              /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40098400,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_4_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x11)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        RTC_RTCC_CLKSEL_MASK,                                                 /* Masks */
        (0),                                                                  /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x4009400c,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        RTC_RTCC_CLKSEL_MASK,                                                 /* Masks */
        (0)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),                            /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_9_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x1)<<MC_CGM_SLC_9_CSC_SELCTL_SHIFT),                               /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094540,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_9_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x1)<<MC_CGM_SLC_9_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_6_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x12)<<MC_CGM_SLC_6_CSC_SELCTL_SHIFT),                              /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8480,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_6_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x12)<<MC_CGM_SLC_6_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_7_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x12)<<MC_CGM_SLC_7_CSC_SELCTL_SHIFT),                              /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_8_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x12)<<MC_CGM_SLC_8_CSC_SELCTL_SHIFT),                              /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8500,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_8_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x12)<<MC_CGM_SLC_8_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b84c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_7_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x12)<<MC_CGM_SLC_7_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_9_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x12)<<MC_CGM_SLC_9_CSC_SELCTL_SHIFT),                              /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8540,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_9_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x12)<<MC_CGM_SLC_9_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_11_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0x11)<<MC_CGM_SLC_11_CSC_SELCTL_SHIFT),                             /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b85c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_11_CSC_SELCTL_MASK,                                        /* Masks */
        ((0x11)<<MC_CGM_SLC_11_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),            /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        CPE_STM0_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        CPE_STM1_CLK,                                                         /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH_TS_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        FLEXIO_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_FLEXCAN_PE_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x421203c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_LPI2C_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_LPSPI_MOD_CLK,                                                    /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_LPUART_MOD_CLK,                                                   /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_STM_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        PERI_HIGH_SPEED_TRACE_CLK,                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x4009400c,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        RR_RTC_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        SERDES_AUX_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        STM0_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b84c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        STM1_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        STM2_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8544,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        STM3_CLK,                                                             /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b85c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        TRACE_CLK,                                                            /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074000,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_SDUR_SDUR_MASK,                                           /* Masks */
        (0U),                                                                 /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_STEP_DURATION_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074010,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVC_RATE_MASK|MC_CGM_PCFS_DIVC_INIT_MASK,                /* Masks */
        ((336U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_INIT_SHIFT)|((48U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_RATE_SHIFT),/* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_CHANGE_RATE_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074018,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVE_DIVE_MASK,                                           /* Masks */
        (2343U),                                                              /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_START_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074014,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVS_DIVS_MASK,                                           /* Masks */
        (1999U),                                                              /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_END_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x2)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT),                               /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x41074300,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_0_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x2)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK)|(CLOCK_IP_MC_CGM_MUX_CSC_RMP_SW_MASK),/* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120000,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_SDUR_SDUR_MASK,                                           /* Masks */
        (0U),                                                                 /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_STEP_DURATION_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120058,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVC_RATE_MASK|MC_CGM_PCFS_DIVC_INIT_MASK,                /* Masks */
        ((48U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_INIT_SHIFT)|((48U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_RATE_SHIFT),/* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_CHANGE_RATE_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120060,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVE_DIVE_MASK,                                           /* Masks */
        (1047U),                                                              /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_START_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x4212005c,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVS_DIVS_MASK,                                           /* Masks */
        (499U),                                                               /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_END_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x8)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT),                               /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x42120300,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_0_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x8)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK)|(CLOCK_IP_MC_CGM_MUX_CSC_RMP_SW_MASK),/* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8000,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_SDUR_SDUR_MASK,                                           /* Masks */
        (0U),                                                                 /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_STEP_DURATION_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8064,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVC_RATE_MASK|MC_CGM_PCFS_DIVC_INIT_MASK,                /* Masks */
        ((336U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_INIT_SHIFT)|((48U)<<CLOCK_IP_MC_CGM_PCFS_DIVC_RATE_SHIFT),/* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_CHANGE_RATE_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b806c,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVE_DIVE_MASK,                                           /* Masks */
        (2343U),                                                              /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_START_VALUE,                     /* State Update */
    },
    {
        REGISTER_ACCESS__WRITE,                                               /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8068,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_PCFS_DIVS_DIVS_MASK,                                           /* Masks */
        (1999U),                                                              /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_PCFS_DIVIDER_END_VALUE,                       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x9)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT),                               /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8300,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_0_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x9)<<MC_CGM_SLC_0_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK)|(CLOCK_IP_MC_CGM_MUX_CSC_RMP_SW_MASK),/* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                      /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_3_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x10)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT),                              /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x400983c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_3_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x10)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_10_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0x9)<<MC_CGM_SLC_10_CSC_SELCTL_SHIFT),                              /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8580,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_10_CSC_SELCTL_MASK,                                        /* Masks */
        ((0x9)<<MC_CGM_SLC_10_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_3_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT),                               /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x400943c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_3_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_4_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT),                               /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094400,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_4_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_5_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_5_CSC_SELCTL_SHIFT),                               /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094440,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_5_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_5_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_6_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_6_CSC_SELCTL_SHIFT),                               /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094480,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_6_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_6_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_7_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_7_CSC_SELCTL_SHIFT),                               /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x400944c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_7_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_7_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_8_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_8_CSC_SELCTL_SHIFT),                               /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094500,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_8_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_8_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_11_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0xd)<<MC_CGM_SLC_11_CSC_SELCTL_SHIFT),                              /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x400945c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_11_CSC_SELCTL_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_11_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_12_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0xd)<<MC_CGM_SLC_12_CSC_SELCTL_SHIFT),                              /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094600,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_12_CSC_SELCTL_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_12_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_13_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0xd)<<MC_CGM_SLC_13_CSC_SELCTL_SHIFT),                              /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094640,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_13_CSC_SELCTL_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_13_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_14_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0xd)<<MC_CGM_SLC_14_CSC_SELCTL_SHIFT),                              /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094680,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_14_CSC_SELCTL_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_14_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_2_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x10)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT),                              /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8380,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_2_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x10)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_3_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x10)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT),                              /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b83c0,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_3_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x10)<<MC_CGM_SLC_3_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_4_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0x10)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT),                              /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x404b8400,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_4_CSC_SELCTL_MASK,                                         /* Masks */
        ((0x10)<<MC_CGM_SLC_4_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_1_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xf)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT),                               /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40098340,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_1_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xf)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_2_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xe)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT),                               /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40098380,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_2_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xe)<<MC_CGM_SLC_2_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_1_CSS_SELSTAT_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT),                               /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094340,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_1_CSC_SELCTL_MASK,                                         /* Masks */
        ((0xd)<<MC_CGM_SLC_1_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),              /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        4U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_10_CSS_SELSTAT_MASK,                                       /* Masks */
        ((0xd)<<MC_CGM_SLC_10_CSC_SELCTL_SHIFT),                              /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__READ_MODIFY_WRITE,                                   /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)0x40094580,                                        /* Register Addresses */
        (volatile const uint32 *)NULL_PTR,                                    /* Constant Register Addresses */
        MC_CGM_SLC_10_CSC_SELCTL_MASK,                                        /* Masks */
        ((0xd)<<MC_CGM_SLC_10_CSC_SELCTL_SHIFT)|(CLOCK_IP_MC_CGM_MUX_CSC_CLK_SW_MASK),             /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_SET_TYPE,                                                    /* Operation Type */
        CLOCK_IP_SetCgmXCscCssClkSwSwtrigSwip_TYPE,                           /* Function Name */
        CLOCK_IP_SELECTOR_WRITE_SELECTOR_VALUE,                               /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x41074304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        CPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x42120304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        LPE_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8304,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        PLT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwipRmpSw_TYPE,                     /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400983c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        CAN_PE_CLK,                                                           /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        DFT_CLK,                                                              /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400943c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH0_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH0_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094444,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH1_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094484,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH1_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400944c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH2_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094504,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH2_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x400945c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH3_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094604,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH3_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094644,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH4_RX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094684,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        ETH4_TX_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        FLEXCAN_0to7_PE_CLK,                                                  /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b83c4,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        FLEXCAN_8to10_PE_CLK,                                                 /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x404b8404,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        FLEXCAN_11to16_PE_CLK,                                                /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        PERI_HIGH_SPEED_REST_USDHC_CLK,                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40098384,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        PERI_HIGH_SPEED_REST_XSPI_CLK,                                        /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094344,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        PHY_ETH_CLK,                                                          /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE,                                /* Register Access Operation */
        REGISTER_ACCESS__NO_EVENT,                                            /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        2U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_IS_IN_PROGRESS,                  /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_REGISTER_VALUE__WITH_TIMEOUT,                  /* Register Access Operation */
        REGISTER_ACCESS__TIMEOUT_EVENT,                                       /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        2U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWIP_MASK,                                           /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWIP_IN_PROGRESS),                           /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_TIMEOUT_IF_CLOCK_SWITCH_IS_STILL_IN_PROGRESS,       /* State Update */
    },
    {
        REGISTER_ACCESS__CHECK_NOT_REGISTER_VALUE__WITH_EVENT,                /* Register Access Operation */
        REGISTER_ACCESS__MUX_SWITCH_ERROR_EVENT,                              /* Events To Be Reported */
        0U,                                                                   /* Buffer Index */
        0U,
        1U,                                                                   /* First Branch Offset */
        1U,                                                                   /* Second Branch Offset */
        (volatile uint32 *)NULL_PTR,                                          /* Register Addresses */
        (volatile const uint32 *)0x40094584,                                  /* Constant Register Addresses */
        MC_CGM_SLC_0_CSS_SWTRG_MASK,                                          /* Masks */
        (CLOCK_IP_MC_CGM_MUX_CSS_SWTRG_SUCCEEDED),                            /* Value */
        SERDES_REF_CLK,                                                       /* Clock Name */
        CLOCK_IP_SELECTOR_TYPE,                                               /* Resource Type */
        CLOCK_IP_WAIT_TYPE,                                                   /* Operation Type */
        CLOCK_IP_WaitCgmXCscCssClkSwSwtrigSwip_TYPE,                          /* Function Name */
        CLOCK_IP_SELECTOR_CHECK_CLOCK_SWITCH_STATUS,                          /* State Update */
    },
};



/* *************************************************************************
 * Configuration structure for Clock Configuration 
 * ************************************************************************* */
const Clock_Ip_ClockConfigType Clock_Ip_aClockConfig[1U] = {

    /*! @brief User Configuration structure clock_Cfg_0 */

    {
        0U,                          /* clkConfigId */
        0U,               /* Clock Partition ID */

        1U,                       /* xoscsCount */
        3U,                       /* pllsCount */
        4U,                       /* fracDivsCount */
        41U,                       /* dividersCount */
        39U,                       /* selectorsCount */
        27U,                       /* extClksCount */
        335U,                       /* gatesCount */
        12U,                       /* cmusCount */
        128U,                       /* configureFrequenciesCount */
        285U,                       /* Registers Count */


         (&Clock_Ip_XoscConfigurations_0),                  /* Pll configurations */
         (&Clock_Ip_PllConfigurations_0),                  /* Pll configurations */
         (&Clock_Ip_DfsConfigurations_0),                  /* Fractional dividers configurations */
         (&Clock_Ip_DividerConfigurations_0),                                 /* Dividers configurations */
         (&Clock_Ip_SelectorConfigurations_0),                                /* Selectors configurations */
         (&Clock_Ip_ExtClkConfigurations_0),                    /* extClks configurations */
         (&Clock_Ip_GateConfigurations_0),                                 /* Gates configurations */
         (&Clock_Ip_CmuConfigurations_0),                                 /* Cmus configurations */
         (&Clock_Ip_ConfiguredFrequencyConfigurations_0),       /* configureFrequencies configurations */
         (&Clock_Ip_RegisterConfigurations_0),       /* Register value configurations */
         CLOCK_IP_CLKOUT_SKIPPED,                        
         CLOCK_IP_CLKOUT_SAFE_CLK,                        
         CLOCK_IP_CLOCKOUT_DIVIDE_BY_2,                        
         CLOCK_IP_CLKOUT_SKIPPED,                        
         CLOCK_IP_CLKOUT_SAFE_CLK,                        
         CLOCK_IP_CLOCKOUT_DIVIDE_BY_2,                        
         CLOCK_IP_CLKOUT_SKIPPED,                        
         CLOCK_IP_CLKOUT_SAFE_CLK,                        
         CLOCK_IP_CLOCKOUT_DIVIDE_BY_2,                        
    },
};


#define MCU_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mcu_MemMap.h"


/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */


