/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Divider.c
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


/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP_DIVIDER_VENDOR_ID_C                      43
#define CLOCK_IP_DIVIDER_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_DIVIDER_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_DIVIDER_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_DIVIDER_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_DIVIDER_SW_MINOR_VERSION_C               0
#define CLOCK_IP_DIVIDER_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Divider.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_DIVIDER_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Divider.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Divider.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_DIVIDER_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_DIVIDER_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_DIVIDER_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Divider.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Divider.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_DIVIDER_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_DIVIDER_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_DIVIDER_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Divider.c and Clock_Ip_Private.h are different"
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/* Clock start initialized section data */
#define MCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

static Clock_Ip_NameType Clock_Ip_DividerName = gated_clk;

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

#define MCU_START_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"

static volatile uint8 Clock_Ip_DividerEmptyCallbackState;

#define MCU_STOP_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"
/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
/* Clock start section code */
#define MCU_START_SEC_CODE

#include "Mcu_MemMap.h"

static void Clock_Ip_CallbackDividerEmptyName(Clock_Ip_NameType DividerName);
static void Clock_Ip_CallbackDividerEmpty1(void);
static uint32 Clock_Ip_CallbackDividerEmpty2(void);
static ClockLLD_StatusReturnType Clock_Ip_CallbackDividerEmpty3(void);
static void Clock_Ip_CallbackDividerEmpty4(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_CallbackDividerEmpty5(uint32 DividerValue);
static boolean Clock_Ip_CallbackDividerEmpty6(void);

#ifdef CLOCK_IP_PLLDIV_OUTPUT_DIVIDER_DE_OUTPUT_DIV
static void Clock_Ip_SetNamePlldivOutputDividerDeOutputDiv(Clock_Ip_NameType DividerName);
static void Clock_Ip_ResetPlldivOutputDividerDeOutputDiv(void);
static void Clock_Ip_DisablePlldivOutputDividerDeOutputDiv(void);
static void Clock_Ip_EnablePlldivOutputDividerDeOutputDiv(void);
static void Clock_Ip_SetOptionalParameterPlldivOutputDividerDeOutputDiv(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_SetPlldivOutputDividerDeOutputDiv(uint32 DividerValue);
static void Clock_Ip_WritePllOutputDivReg(volatile uint32 *RegAddr,uint32 DividerValue,uint32 RegVal,uint32 EnabledVal,uint32 DisabledVal);
static void Clock_Ip_SetPlldiv_CorePeriphPll(uint32 DividerValue);
static void Clock_Ip_SetPlldiv_Pll0Pll1CpePll(uint32 DividerValue);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusPlldivOutputDividerDeOutputDiv(void);
static uint32 Clock_Ip_GetDividerValuePlldivOutputDividerDeOutputDiv(void);
static boolean Clock_Ip_GetStatePlldivOutputDividerDeOutputDiv(void);
static uint32 Clock_Ip_GetMinimumDividerValuePlldivOutputDividerDeOutputDiv(void);
#endif
#ifdef CLOCK_IP_CGM_X_SLC_Y_DC_DE_DIV_UPD_STAT
static void Clock_Ip_SetNameCgmXSlcYDcDeDivUpdStat(Clock_Ip_NameType DividerName);
static void Clock_Ip_ResetCgmXSlcYDcDeDivUpdStat(void);
static void Clock_Ip_DisableCgmXSlcYDcDeDivUpdStat(void);
static void Clock_Ip_EnableCgmXSlcYDcDeDivUpdStat(void);
static void Clock_Ip_SetOptionalParameterCgmXSlcYDcDeDivUpdStat(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_SetCgmXSlcYDcDeDivUpdStat(uint32 DividerValue);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusCgmXSlcYDcDeDivUpdStat(void);
static uint32 Clock_Ip_GetDividerValueCgmXSlcYDcDeDivUpdStat(void);
static boolean Clock_Ip_GetStateCgmXSlcYDcDeDivUpdStat(void);
static uint32 Clock_Ip_GetMinimumDividerValueCgmXSlcYDcDeDivUpdStat(void);
#endif

/* Clock stop section code */
#define MCU_STOP_SEC_CODE

#include "Mcu_MemMap.h"
/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
#define MCU_START_SEC_CODE
/* Clock start section code */

#include "Mcu_MemMap.h"

static void Clock_Ip_CallbackDividerEmptyName(Clock_Ip_NameType DividerName)
{
    (void)DividerName;
    /* No implementation */
}
static void Clock_Ip_CallbackDividerEmpty1(void)
{
    /* No implementation */
    Clock_Ip_DividerEmptyCallbackState = 0U;
    Clock_Ip_DividersGroupBitsTable[0U] = 0U;
    (void)Clock_Ip_DividerName;
}
static uint32 Clock_Ip_CallbackDividerEmpty2(void)
{
    /* No implementation */
    return 0U;
}
static ClockLLD_StatusReturnType Clock_Ip_CallbackDividerEmpty3(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static void Clock_Ip_CallbackDividerEmpty4(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}
static void Clock_Ip_CallbackDividerEmpty5(uint32 DividerValue)
{
    (void)DividerValue;
    /* No implementation*/
}
static boolean Clock_Ip_CallbackDividerEmpty6(void)
{
    /* No implementation */
    return FALSE;
}

#ifdef CLOCK_IP_PLLDIV_OUTPUT_DIVIDER_DE_OUTPUT_DIV
static void Clock_Ip_SetNamePlldivOutputDividerDeOutputDiv(Clock_Ip_NameType DividerName)
{
    /* Store divider name for hardware operations */
    Clock_Ip_DividerName = DividerName;
}
static void Clock_Ip_ResetPlldivOutputDividerDeOutputDiv(void)
{
    /* No implementation */
    Clock_Ip_DividerEmptyCallbackState = 0U;
    (void)Clock_Ip_DividerName;
}
/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_WritePllOutputDivReg.
 * Description   : Write a PLL output divider register. Enables the divider
 *                 with the given EnabledVal when DividerValue > 0, otherwise
 *                 disables it by writing DisabledVal.
 *
 * @param[in]    RegAddr       Pointer to PLL_OUTPUT_DIVIDER_x register.
 * @param[in]    DividerValue  Raw division value from configuration.
 * @param[in]    EnabledVal    Full register value when divider is enabled.
 * @param[in]    DisabledVal   Full register value when divider is disabled.
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_WritePllOutputDivReg(volatile uint32 *RegAddr,
                                          uint32 DividerValue,
                                          uint32 RegVal,
                                          uint32 EnabledVal,
                                          uint32 DisabledVal)
{
    if (DividerValue == 0xFFFFFFFFU)
    {
        *RegAddr |= EnabledVal;
    }
	else if (DividerValue > 0U)
    {
        *RegAddr = RegVal;
    }
    else
    {
        *RegAddr &= ~DisabledVal;
    }
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_SetPlldiv_CorePeriphPll.
 * Description   : Set output divider for CORE PLL and PERIPH PLL instances.
 *                 The entire switch is guarded so that when no PLL instance
 *                 is available the switch does not degenerate to default-only
 *                 (MISRA 2012 Rule 16.1).
 *
 * @param[in]    DividerValue  Division value. 0 = disable output.
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_SetPlldiv_CorePeriphPll(uint32 DividerValue)
{
#if defined(CLOCK_IP_HAS_COREPLL_CLKOUT0_CLK)  || \
    defined(CLOCK_IP_HAS_COREPLL_CLKOUT1_CLK)  || \
    defined(CLOCK_IP_HAS_COREPLL_CLKOUT2_CLK)  || \
    defined(CLOCK_IP_HAS_COREPLL_CLKOUT3_CLK)  || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT0_CLK) || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT1_CLK) || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT2_CLK) || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT3_CLK) || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT4_CLK) || \
    defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT5_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- CORE PLL: PLL_xxx macros -----*/
#if defined(CLOCK_IP_HAS_COREPLL_CLKOUT0_CLK)
        case COREPLL_CLKOUT0_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_CORE_PLL->PLL_OUTPUT_DIVIDER_0, DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLKOUT1_CLK)
        case COREPLL_CLKOUT1_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_CORE_PLL->PLL_OUTPUT_DIVIDER_1, DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLKOUT2_CLK)
        case COREPLL_CLKOUT2_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_CORE_PLL->PLL_OUTPUT_DIVIDER_2, DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLKOUT3_CLK)
        case COREPLL_CLKOUT3_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_CORE_PLL->PLL_OUTPUT_DIVIDER_3, DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif

        /*----- PERIPH PLL: PERIPH_PLL_xxx macros -----*/
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT0_CLK)
        case PERIPHPLL_CLKOUT0_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_0, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT1_CLK)
        case PERIPHPLL_CLKOUT1_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_1, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT2_CLK)
        case PERIPHPLL_CLKOUT2_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_2, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT3_CLK)
        case PERIPHPLL_CLKOUT3_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_3, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT4_CLK)
        case PERIPHPLL_CLKOUT4_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_4, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLKOUT5_CLK)
        case PERIPHPLL_CLKOUT5_CLK:
        {
            Clock_Ip_WritePllOutputDivReg(&IP_PERIPH_PLL->PLL_OUTPUT_DIVIDER_5, DividerValue,
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PERIPH_PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#else
    /* No CORE/PERIPH PLL instance available on this platform */
    (void)DividerValue;
#endif
}


/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_SetPlldiv_Pll0Pll1CpePll.
 * Description   : Set output divider for PLL_0, PLL_1 and CPE PLL instances.
 *                 All instances use PLL_xxx macros.
 *
 * @param[in]    DividerValue  Division value. 0 = disable output.
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_SetPlldiv_Pll0Pll1CpePll(uint32 DividerValue)
{
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- PLL_0 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_0->PLL_OUTPUT_DIVIDER_0), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)
        case PLL0_DIV1_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_0->PLL_OUTPUT_DIVIDER_1), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)
        case PLL0_DIV2_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_0->PLL_OUTPUT_DIVIDER_2), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)
        case PLL0_DIV3_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_0->PLL_OUTPUT_DIVIDER_3), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif

        /*----- PLL_1 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_1->PLL_OUTPUT_DIVIDER_0), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)
        case PLL1_DIV1_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_1->PLL_OUTPUT_DIVIDER_1), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)
        case PLL1_DIV2_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_1->PLL_OUTPUT_DIVIDER_2), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)
        case PLL1_DIV3_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_PLL_1->PLL_OUTPUT_DIVIDER_3), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif

        /*----- CPE PLL -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
        {
            Clock_Ip_WritePllOutputDivReg((volatile uint32 *)(&IP_CPE_PLL->PLL_OUTPUT_DIVIDER_0), DividerValue,
                PLL_PLL_OUTPUT_DIVIDER_0_DE(1U) | PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV(DividerValue - 1U),
				PLL_PLL_OUTPUT_DIVIDER_0_DE(1U),
                PLL_PLL_OUTPUT_DIVIDER_0_DE(0U));
            break;
        }
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#else
    /* No PLL_0 / PLL_1 / CPE PLL instance available on this platform */
    (void)DividerValue;
#endif
}
static void Clock_Ip_DisablePlldivOutputDividerDeOutputDiv(void)
{
    /* Configure CORE PLL or PERIPH PLL output dividers */
    Clock_Ip_SetPlldiv_CorePeriphPll(0U);

    /* Configure PLL_0, PLL_1 or CPE PLL output dividers */
    Clock_Ip_SetPlldiv_Pll0Pll1CpePll(0U);
}
static void Clock_Ip_EnablePlldivOutputDividerDeOutputDiv(void)
{
    /* Configure CORE PLL or PERIPH PLL output dividers */
    Clock_Ip_SetPlldiv_CorePeriphPll(0xFFFFFFFFU);

    /* Configure PLL_0, PLL_1 or CPE PLL output dividers */
    Clock_Ip_SetPlldiv_Pll0Pll1CpePll(0xFFFFFFFFU);
}
static void Clock_Ip_SetOptionalParameterPlldivOutputDividerDeOutputDiv(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}



/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_SetPlldivOutputDividerDeOutputDiv.
 * Description   : Set PLL output divider register. Dispatches to the
 *                 appropriate PLL group handler.
 *
 * @param[in]    DividerValue  Division value. 0 = disable output.
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_SetPlldivOutputDividerDeOutputDiv(uint32 DividerValue)
{
    /* Configure CORE PLL or PERIPH PLL output dividers */
    Clock_Ip_SetPlldiv_CorePeriphPll(DividerValue);

    /* Configure PLL_0, PLL_1 or CPE PLL output dividers */
    Clock_Ip_SetPlldiv_Pll0Pll1CpePll(DividerValue);
}
static ClockLLD_StatusReturnType Clock_Ip_GetStatusPlldivOutputDividerDeOutputDiv(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static uint32 Clock_Ip_GetDividerValuePlldivOutputDividerDeOutputDiv(void)
{
	uint32 regVal = 0U;

#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- PLL_0 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)
        case PLL0_DIV1_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)
        case PLL0_DIV2_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)
        case PLL0_DIV3_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- PLL_1 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)
        case PLL1_DIV1_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)
        case PLL1_DIV2_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)
        case PLL1_DIV3_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- CPE PLL -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
        {
			regVal = IP_CPE_PLL->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#elif defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- PLL_0 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)
        case PLL0_DIV1_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)
        case PLL0_DIV2_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)
        case PLL0_DIV3_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- PLL_1 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)
        case PLL1_DIV1_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)
        case PLL1_DIV2_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)
        case PLL1_DIV3_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- CPE PLL -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
        {
			regVal = IP_CPE_PLL->PLL_OUTPUT_DIVIDER_0;
            break;
		}
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#else
    /* No PLL_0 / PLL_1 / CPE PLL instance available on this platform */
    regVal = 0U;
#endif

    return ((regVal & PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV_MASK) >> PLL_PLL_OUTPUT_DIVIDER_0_OUTPUT_DIV_SHIFT);
}
static boolean Clock_Ip_GetStatePlldivOutputDividerDeOutputDiv(void)
{
    boolean ReturnStatus;
	uint32 regVal = 0U;

#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- PLL_0 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)
        case PLL0_DIV1_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)
        case PLL0_DIV2_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)
        case PLL0_DIV3_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- PLL_1 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)
        case PLL1_DIV1_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)
        case PLL1_DIV2_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)
        case PLL1_DIV3_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- CPE PLL -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
        {
			regVal = IP_CPE_PLL->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#elif defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)     || \
    defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)     || \
    defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)

    switch (Clock_Ip_DividerName)
    {
        /*----- PLL_0 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV1_CLK)
        case PLL0_DIV1_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV2_CLK)
        case PLL0_DIV2_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL0_DIV3_CLK)
        case PLL0_DIV3_CLK:
        {
			regVal = IP_PLL_0->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- PLL_1 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_0;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV1_CLK)
        case PLL1_DIV1_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_1;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV2_CLK)
        case PLL1_DIV2_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_2;
            break;
        }
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV3_CLK)
        case PLL1_DIV3_CLK:
        {
			regVal = IP_PLL_1->PLL_OUTPUT_DIVIDER_3;
            break;
        }
#endif

        /*----- CPE PLL -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
        {
			regVal = IP_CPE_PLL->PLL_OUTPUT_DIVIDER_0;
            break;
		}
#endif
        default:
        {
            /* Not handled by this function */
            break;
        }
    }

#else
    /* No PLL_0 / PLL_1 / CPE PLL instance available on this platform */
    regVal = 0U;
#endif

    if ((regVal & PLL_PLL_OUTPUT_DIVIDER_0_DE_MASK) == 0U)
	{
		/* Return FALSE */
		ReturnStatus = FALSE;
	}
	else
	{
		/* Return TRUE */
		ReturnStatus = TRUE;
	}
    return ReturnStatus;
}
static uint32 Clock_Ip_GetMinimumDividerValuePlldivOutputDividerDeOutputDiv(void)
{
    /* Return zero - output divider minimum not implemented */
    return 0U;
}
#endif
#ifdef CLOCK_IP_CGM_X_SLC_Y_DC_DE_DIV_UPD_STAT
static void Clock_Ip_SetNameCgmXSlcYDcDeDivUpdStat(Clock_Ip_NameType DividerName)
{
    /* Store divider name for hardware operations */
    Clock_Ip_DividerName = DividerName;
}
static void Clock_Ip_ResetCgmXSlcYDcDeDivUpdStat(void)
{
    /* No implementation */
    Clock_Ip_DividerEmptyCallbackState = 0U;
    (void)Clock_Ip_DividerName;
}
static void Clock_Ip_DisableCgmXSlcYDcDeDivUpdStat(void)
{
    uint32 DividerEntry;
    uint32 DividerIndex;
    Clock_Ip_HwSelectorType *HwAddr;

    DividerEntry      =  Clock_Ip_au16ClockFeatures[Clock_Ip_DividerName][CLOCK_LLD_DIVIDER_ENTRY];
    DividerIndex      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivIndex;
    HwAddr            =  Clock_Ip_axSelectorsDividersTable[DividerEntry].Address;

    /* Disable divider */
	HwAddr->Dividers[DividerIndex] &= ~MC_CGM_MUX_DC_DE_MASK;
}
static void Clock_Ip_EnableCgmXSlcYDcDeDivUpdStat(void)
{
    uint32 DividerEntry;
    uint32 DividerIndex;
    Clock_Ip_HwSelectorType *HwAddr;

    DividerEntry      =  Clock_Ip_au16ClockFeatures[Clock_Ip_DividerName][CLOCK_LLD_DIVIDER_ENTRY];
    DividerIndex      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivIndex;
    HwAddr            =  Clock_Ip_axSelectorsDividersTable[DividerEntry].Address;

	/* Enable divider */
	HwAddr->Dividers[DividerIndex] |= MC_CGM_MUX_DC_DE_MASK;
}
static void Clock_Ip_SetOptionalParameterCgmXSlcYDcDeDivUpdStat(ClockLLD_DividerParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}
static void Clock_Ip_SetCgmXSlcYDcDeDivUpdStat(uint32 DividerValue)
{
    uint32 DividerEntry;
    uint32 DividerIndex;
    uint32 DividerMask;
    uint32 DividerShift;

    uint32 RegValue;
    boolean TimeoutOccurred = FALSE;
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    uint32 DividerStatus;

    Clock_Ip_HwSelectorType *HwAddr;

    DividerEntry      =  Clock_Ip_au16ClockFeatures[Clock_Ip_DividerName][CLOCK_LLD_DIVIDER_ENTRY];

    DividerIndex      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivIndex;
    DividerMask       =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivMask;
    DividerShift      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivShift;

    HwAddr            =  Clock_Ip_axSelectorsDividersTable[DividerEntry].Address;

    RegValue = HwAddr->Dividers[DividerIndex];

    /* Program divider value */
    if (DividerValue != 0U)
    {
        RegValue &= ~DividerMask;
        RegValue |= (((DividerValue-1U) << DividerShift) & DividerMask);

        /* Enable divider */
        RegValue |= MC_CGM_MUX_DC_DE_MASK;
    }
    else
    {
        RegValue &= ~MC_CGM_MUX_DC_DE_MASK;
    }

    HwAddr->Dividers[DividerIndex] = RegValue;

    Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
    /* Wait for acknowledge to be cleared. */
    do
    {
        DividerStatus = (HwAddr->DividerStatus & MC_CGM_MUX_DIV_UPD_STAT_DIV_STAT_MASK);
        TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
    }
    while ((MC_CGM_MUX_DIV_UPD_STAT_DIV_STAT_PENDING == DividerStatus) && (FALSE == TimeoutOccurred));

    if (TRUE == TimeoutOccurred)
    {
        /* Report timeout error */
        Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, Clock_Ip_DividerName);
    }
}
static ClockLLD_StatusReturnType Clock_Ip_GetStatusCgmXSlcYDcDeDivUpdStat(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static uint32 Clock_Ip_GetDividerValueCgmXSlcYDcDeDivUpdStat(void)
{
    uint32 DividerEntry;
    uint32 DividerIndex;
    const Clock_Ip_HwSelectorType *HwAddr;

    /* get register address and index */
    DividerEntry      =  Clock_Ip_au16ClockFeatures[Clock_Ip_DividerName][CLOCK_LLD_DIVIDER_ENTRY];
    DividerIndex      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivIndex;
    HwAddr            =  Clock_Ip_axSelectorsDividersTable[DividerEntry].Address;

    /* return divider value from register at index */
    return (((HwAddr->Dividers[DividerIndex] & MC_CGM_SLC_0_DC_0_DIV_MASK) >> MC_CGM_SLC_0_DC_0_DIV_SHIFT) + 1U);
}

static boolean Clock_Ip_GetStateCgmXSlcYDcDeDivUpdStat(void)
{
    boolean ReturnStatus;
    uint32 DividerEntry;
    uint32 DividerIndex;
    const Clock_Ip_HwSelectorType *HwAddr;

    DividerEntry      =  Clock_Ip_au16ClockFeatures[Clock_Ip_DividerName][CLOCK_LLD_DIVIDER_ENTRY];
    DividerIndex      =  Clock_Ip_axSelectorsDividersTable[DividerEntry].DivIndex;
    HwAddr            =  Clock_Ip_axSelectorsDividersTable[DividerEntry].Address;

    if ((HwAddr->Dividers[DividerIndex] & MC_CGM_MUX_DC_DE_MASK) == 0U)
	{
		/* Return FALSE */
		ReturnStatus = FALSE;
	}
	else
	{
		/* Return TRUE */
		ReturnStatus = TRUE;
	}

	return ReturnStatus;
}
static uint32 Clock_Ip_GetMinimumDividerValueCgmXSlcYDcDeDivUpdStat(void)
{
    /* Return zero - CGM divider minimum not implemented */
    return 0U;
}
#endif

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

/* Clock stop section code */
#define MCU_STOP_SEC_CODE

#include "Mcu_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/* Clock start constant section data */
#define MCU_START_SEC_CONST_UNSPECIFIED

#include "Mcu_MemMap.h"

const Clock_Ip_DividerCallbackType Clock_Ip_axDividerCallbacks[CLOCK_IP_DIVIDER_CALLBACKS_COUNT] =
{
    {
        &Clock_Ip_CallbackDividerEmptyName,                     /* SetName */
        &Clock_Ip_CallbackDividerEmpty1,                        /* Reset */
		&Clock_Ip_CallbackDividerEmpty1,                        /* Disable */
		&Clock_Ip_CallbackDividerEmpty1,                        /* Enable */
        &Clock_Ip_CallbackDividerEmpty4,                        /* SetOptionalParameter */
        &Clock_Ip_CallbackDividerEmpty5,                        /* Set */
        &Clock_Ip_CallbackDividerEmpty3,                        /* GetStatus */
        &Clock_Ip_CallbackDividerEmpty2,                        /* GetDividerValue */
		&Clock_Ip_CallbackDividerEmpty6,                        /* GetState */
        &Clock_Ip_CallbackDividerEmpty2,                        /* GetMinimumDividerValue */
    },
#ifdef CLOCK_IP_PLLDIV_OUTPUT_DIVIDER_DE_OUTPUT_DIV
    {
        &Clock_Ip_SetNamePlldivOutputDividerDeOutputDiv,                            /* SetName */
        &Clock_Ip_ResetPlldivOutputDividerDeOutputDiv,                              /* Reset */
		&Clock_Ip_DisablePlldivOutputDividerDeOutputDiv,                            /* Disable */
		&Clock_Ip_EnablePlldivOutputDividerDeOutputDiv,                             /* Enable */
        &Clock_Ip_SetOptionalParameterPlldivOutputDividerDeOutputDiv,               /* SetOptionalParameter */
        &Clock_Ip_SetPlldivOutputDividerDeOutputDiv,                                /* Set */
        &Clock_Ip_GetStatusPlldivOutputDividerDeOutputDiv,                          /* GetStatus */
        &Clock_Ip_GetDividerValuePlldivOutputDividerDeOutputDiv,                    /* GetDividerValue */
		&Clock_Ip_GetStatePlldivOutputDividerDeOutputDiv,                           /* GetState */
        &Clock_Ip_GetMinimumDividerValuePlldivOutputDividerDeOutputDiv,             /* GetMinimumDividerValue */
    },
#endif
#ifdef CLOCK_IP_CGM_X_SLC_Y_DC_DE_DIV_UPD_STAT
    {
        &Clock_Ip_SetNameCgmXSlcYDcDeDivUpdStat,                            /* SetName */
        &Clock_Ip_ResetCgmXSlcYDcDeDivUpdStat,                              /* Reset */
		&Clock_Ip_DisableCgmXSlcYDcDeDivUpdStat,                            /* Disable */
		&Clock_Ip_EnableCgmXSlcYDcDeDivUpdStat,                             /* Enable */
        &Clock_Ip_SetOptionalParameterCgmXSlcYDcDeDivUpdStat,               /* SetOptionalParameter */
        &Clock_Ip_SetCgmXSlcYDcDeDivUpdStat,                                /* Set */
        &Clock_Ip_GetStatusCgmXSlcYDcDeDivUpdStat,                          /* GetStatus */
        &Clock_Ip_GetDividerValueCgmXSlcYDcDeDivUpdStat,                    /* GetDividerValue */
		&Clock_Ip_GetStateCgmXSlcYDcDeDivUpdStat,                           /* GetState */
        &Clock_Ip_GetMinimumDividerValueCgmXSlcYDcDeDivUpdStat,             /* GetMinimumDividerValue */
    },
#endif

};

/* Clock stop constant section data */
#define MCU_STOP_SEC_CONST_UNSPECIFIED

#include "Mcu_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */

