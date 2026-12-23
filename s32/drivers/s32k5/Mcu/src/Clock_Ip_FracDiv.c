/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_FracDiv.c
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
#define CLOCK_IP_FRACDIV_VENDOR_ID_C                      43
#define CLOCK_IP_FRACDIV_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_FRACDIV_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_FRACDIV_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_FRACDIV_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_FRACDIV_SW_MINOR_VERSION_C               0
#define CLOCK_IP_FRACDIV_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_FracDiv.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_FRACDIV_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_FracDiv.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_FracDiv.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_FRACDIV_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_FRACDIV_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_FRACDIV_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_FracDiv.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_FracDiv.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_FRACDIV_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_FRACDIV_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_FRACDIV_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_FracDiv.c and Clock_Ip_Private.h are different"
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

static Clock_Ip_NameType Clock_Ip_FracDivName = RESERVED_CLK;

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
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

static void Clock_Ip_CallbackDfsEmptyName(Clock_Ip_NameType DfsName);
static void Clock_Ip_CallbackDfsEmpty1(void);
static void Clock_Ip_CallbackDfsEmpty2(ClockLLD_FracDivParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_CallbackDfsEmpty3(float32 DivisionValue);
static ClockLLD_StatusReturnType Clock_Ip_CallbackDfsEmpty4(void);
static float32 Clock_Ip_CallbackDfsEmpty5(void);
static boolean Clock_Ip_CallbackDfsEmpty6(void);

#ifdef CLOCK_IP_DFS_BYPASS_CLKOUT_ENABLE_MFI_MFN
static void Clock_Ip_SetNameDfsBypassClkoutEnableMfiMfn(Clock_Ip_NameType Name);
static void Clock_Ip_ResetDfsBypassClkoutEnableMfiMfn(void);
static void Clock_Ip_SetOptionalParameterDfsBypassClkoutEnableMfiMfn(ClockLLD_FracDivParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_SetDfsBypassClkoutEnableMfiMfn(float32 DivisionValue);
static void Clock_Ip_EnableDfsBypassClkoutEnableMfiMfn(void);
static void Clock_Ip_WaitDfsBypassClkoutEnableMfiMfn(void);
static uint32 Clock_Ip_Dfs_GetPortBitMask(void);
static void Clock_Ip_Dfs_GetStatusRegInfo(volatile const uint32_t **DfsStatusAddr,uint32 *DfsOkMask,uint32 *DfsOkShift);
static void Clock_Ip_LockDfsBypassClkoutEnableMfiMfn(float32 DivisionValue);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusDfsBypassClkoutEnableMfiMfn(void);
static float32 Clock_Ip_GetDividerValueDfsBypassClkoutEnableMfiMfn(void);
static boolean Clock_Ip_GetStateDfsBypassClkoutEnableMfiMfn(void);
#endif

/* Clock stop section code */
#define MCU_STOP_SEC_CODE

#include "Mcu_MemMap.h"
/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
/* Clock start section code */
#define MCU_START_SEC_CODE

#include "Mcu_MemMap.h"

static void Clock_Ip_CallbackDfsEmptyName(Clock_Ip_NameType DfsName)
{
    (void)DfsName;
    /* No implementation */
}
static void Clock_Ip_CallbackDfsEmpty1(void)
{
    /* No implementation */
    Clock_Ip_FracDivName = RESERVED_CLK;
}
static void Clock_Ip_CallbackDfsEmpty2(ClockLLD_FracDivParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}
static void Clock_Ip_CallbackDfsEmpty3(float32 DivisionValue)
{
    (void)DivisionValue;
    /* No implementation */
}
static ClockLLD_StatusReturnType Clock_Ip_CallbackDfsEmpty4(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static float32 Clock_Ip_CallbackDfsEmpty5(void)
{
    /* No implementation */
    return 0.0f;
}
static boolean Clock_Ip_CallbackDfsEmpty6(void)
{
    /* No implementation */
    return FALSE;
}

#ifdef CLOCK_IP_DFS_BYPASS_CLKOUT_ENABLE_MFI_MFN
static void Clock_Ip_SetNameDfsBypassClkoutEnableMfiMfn(Clock_Ip_NameType Name)
{
    /*Set clock Name for Frac Div*/
    Clock_Ip_FracDivName = Name;
}
static void Clock_Ip_ResetDfsBypassClkoutEnableMfiMfn(void)
{
    switch (Clock_Ip_FracDivName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_0.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_1.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_2.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_3.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_0.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_1.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_2.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_3.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
        {
            IP_PLL_0->DFS_CTRL_0.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
        {
            IP_PLL_0->DFS_CTRL_1.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
        {
            IP_PLL_0->DFS_CTRL_2.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
        {
            IP_PLL_0->DFS_CTRL_3.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
        {
            IP_PLL_1->DFS_CTRL_0.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
        {
            IP_PLL_1->DFS_CTRL_1.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
        {
            IP_PLL_1->DFS_CTRL_2.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
        {
            IP_PLL_1->DFS_CTRL_3.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_0.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_1.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_2.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_3.RW &= ~(PLL_DFS_CTRL_0_ENABLE_MASK | PLL_DFS_CTRL_0_CLKOUT_EN_MASK);
        }
        break;
#endif
        default:
        {
            /* Not supported */
        }
        break;
    }
}
static void Clock_Ip_SetOptionalParameterDfsBypassClkoutEnableMfiMfn(ClockLLD_FracDivParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}
static void Clock_Ip_SetDfsBypassClkoutEnableMfiMfn(float32 DivisionValue)
{
    uint32 IntegerValue = 0U;
    float64 FractionalPart = 0.0;
    float64 NumeratorFloat = 0.0;
    uint32 NumeratorValue = 0U;

    /* Ensure DivisionValue is within the representable range of uint32 before conversion */
    if ((DivisionValue >= 0.0f) && (DivisionValue < 4294967296.0f))
    {
        IntegerValue = (uint32)DivisionValue;
    }
    else
    {
        IntegerValue = 0U;
    }

    /* Use float64 intermediate to avoid precision loss in uint32-to-float32 conversion.
       float64 can exactly represent all uint32 values (53-bit mantissa vs. 32-bit integer). */
    FractionalPart = (float64)DivisionValue - (float64)IntegerValue;
    NumeratorFloat = ((float64)5.0 * FractionalPart) + (float64)0.5;

    /* Ensure NumeratorFloat is within the representable range of uint32 before conversion */
    if ((NumeratorFloat >= (float64)0.0) && (NumeratorFloat < (float64)4294967296.0))
    {
        NumeratorValue = (uint32)NumeratorFloat;
    }
    else
    {
        NumeratorValue = 0U;
    }

    switch (Clock_Ip_FracDivName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
        {
            IP_CORE_PLL->DFS_DIV_0.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
        {
            IP_CORE_PLL->DFS_DIV_1.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
        {
            IP_CORE_PLL->DFS_DIV_2.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
        {
            IP_CORE_PLL->DFS_DIV_3.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
        {
            IP_PERIPH_PLL->DFS_DIV_0.RW = PERIPH_PLL_DFS_DIV_0_MFI(IntegerValue) | PERIPH_PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
        {
            IP_PERIPH_PLL->DFS_DIV_1.RW = PERIPH_PLL_DFS_DIV_0_MFI(IntegerValue) | PERIPH_PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
        {
            IP_PERIPH_PLL->DFS_DIV_2.RW = PERIPH_PLL_DFS_DIV_0_MFI(IntegerValue) | PERIPH_PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
        {
            IP_PERIPH_PLL->DFS_DIV_3.RW = PERIPH_PLL_DFS_DIV_0_MFI(IntegerValue) | PERIPH_PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
        {
            IP_PLL_0->DFS_DIV_0.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
        {
            IP_PLL_0->DFS_DIV_1.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
        {
            IP_PLL_0->DFS_DIV_2.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
        {
            IP_PLL_0->DFS_DIV_3.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
        {
            IP_PLL_1->DFS_DIV_0.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
        {
            IP_PLL_1->DFS_DIV_1.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
        {
            IP_PLL_1->DFS_DIV_2.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
        {
            IP_PLL_1->DFS_DIV_3.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
        {
            IP_PLL_CPE->DFS_DIV_0.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
        {
            IP_PLL_CPE->DFS_DIV_1.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
        {
            IP_PLL_CPE->DFS_DIV_2.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
        {
            IP_PLL_CPE->DFS_DIV_3.RW = PLL_DFS_DIV_0_MFI(IntegerValue) | PLL_DFS_DIV_0_MFN(NumeratorValue);
        }
        break;
#endif
        default:
        {
            /* Not supported */
        }
        break;
    }
}
static void Clock_Ip_EnableDfsBypassClkoutEnableMfiMfn(void)
{
    switch (Clock_Ip_FracDivName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_0.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_1.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_2.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
        {
            IP_CORE_PLL->DFS_CTRL_3.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_0.RW = (PERIPH_PLL_DFS_CTRL_0_ENABLE(1U) | PERIPH_PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_1.RW = (PERIPH_PLL_DFS_CTRL_0_ENABLE(1U) | PERIPH_PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_2.RW = (PERIPH_PLL_DFS_CTRL_0_ENABLE(1U) | PERIPH_PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
        {
            IP_PERIPH_PLL->DFS_CTRL_3.RW = (PERIPH_PLL_DFS_CTRL_0_ENABLE(1U) | PERIPH_PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
        {
            IP_PLL_0->DFS_CTRL_0.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
        {
            IP_PLL_0->DFS_CTRL_1.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
        {
            IP_PLL_0->DFS_CTRL_2.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
        {
            IP_PLL_0->DFS_CTRL_3.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
        {
            IP_PLL_1->DFS_CTRL_0.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
        {
            IP_PLL_1->DFS_CTRL_1.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
        {
            IP_PLL_1->DFS_CTRL_2.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
        {
            IP_PLL_1->DFS_CTRL_3.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_0.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_1.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_2.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
        {
            IP_PLL_CPE->DFS_CTRL_3.RW = (PLL_DFS_CTRL_0_ENABLE(1U) | PLL_DFS_CTRL_0_CLKOUT_EN(1U));
        }
        break;
#endif
        default:
        {
            /* Not supported */
        }
        break;
    }
}
/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_Dfs_GetPortBitMask.
 * Description   : Get DFS port bit mask by grouping all DFS port 0/1/2/3
 *                 clocks together regardless of PLL instance.
 *
 * @return       Port bit mask (1 << port_index), 0 if not supported
 *
 *END**************************************************************************/
static uint32 Clock_Ip_Dfs_GetPortBitMask(void)
{
    uint32 PortBitMask = 0U;

    switch (Clock_Ip_FracDivName)
    {
        /*----- All DFS Port 0 -----*/
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
#endif
            PortBitMask = (1UL << 0U);
            break;

        /*----- All DFS Port 1 -----*/
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
#endif
            PortBitMask = (1UL << 1U);
            break;

        /*----- All DFS Port 2 -----*/
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
#endif
            PortBitMask = (1UL << 2U);
            break;

        /*----- All DFS Port 3 -----*/
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
#endif
            PortBitMask = (1UL << 3U);
            break;

        default:
            /* Not supported */
            break;
    }

    return PortBitMask;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_Dfs_GetStatusRegInfo.
 * Description   : Get DFS status register address and masks by grouping all
 *                 DFS ports of the same PLL instance together.
 *
 * @param[out]   DfsStatusAddr  Pointer to DFS_STATUS register address
 * @param[out]   DfsOkMask      DFS_OK field mask
 * @param[out]   DfsOkShift     DFS_OK field shift
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_Dfs_GetStatusRegInfo(volatile const uint32_t **DfsStatusAddr,
                                          uint32 *DfsOkMask,
                                          uint32 *DfsOkShift)
{
    *DfsStatusAddr = NULL_PTR;
    *DfsOkMask  = 0U;
    *DfsOkShift = 0U;

    switch (Clock_Ip_FracDivName)
    {
        /*----- CORE PLL DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
#endif
#if (defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK) || defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK) || defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK) || defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK))
            *DfsStatusAddr = &IP_CORE_PLL->DFS_STATUS;
            *DfsOkMask  = PLL_DFS_STATUS_DFS_OK_MASK;
            *DfsOkShift = PLL_DFS_STATUS_DFS_OK_SHIFT;
            break;
#endif
        /*----- PERIPH PLL DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
#endif
#if (defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK) || defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK) || defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK) || defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK))
            *DfsStatusAddr = &IP_PERIPH_PLL->DFS_STATUS;
            *DfsOkMask  = PERIPH_PLL_DFS_STATUS_DFS_OK_MASK;
            *DfsOkShift = PERIPH_PLL_DFS_STATUS_DFS_OK_SHIFT;
            break;
#endif
        /*----- PLL_0 DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
#endif
#if (defined(CLOCK_IP_HAS_PLL0_DFS0_CLK) || defined(CLOCK_IP_HAS_PLL0_DFS1_CLK) || defined(CLOCK_IP_HAS_PLL0_DFS2_CLK) || defined(CLOCK_IP_HAS_PLL0_DFS3_CLK))
            *DfsStatusAddr = &IP_PLL_0->DFS_STATUS;
            *DfsOkMask  = PLL_DFS_STATUS_DFS_OK_MASK;
            *DfsOkShift = PLL_DFS_STATUS_DFS_OK_SHIFT;
            break;
#endif
        /*----- PLL_1 DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
#endif
#if (defined(CLOCK_IP_HAS_PLL1_DFS0_CLK) || defined(CLOCK_IP_HAS_PLL1_DFS1_CLK) || defined(CLOCK_IP_HAS_PLL1_DFS2_CLK) || defined(CLOCK_IP_HAS_PLL1_DFS3_CLK))
            *DfsStatusAddr = &IP_PLL_1->DFS_STATUS;
            *DfsOkMask  = PLL_DFS_STATUS_DFS_OK_MASK;
            *DfsOkShift = PLL_DFS_STATUS_DFS_OK_SHIFT;
            break;
#endif
        /*----- CPE PLL DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
#endif
#if (defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK) || defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK) || defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK) || defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK))
            *DfsStatusAddr = &IP_PLL_CPE->DFS_STATUS;
            *DfsOkMask  = PLL_DFS_STATUS_DFS_OK_MASK;
            *DfsOkShift = PLL_DFS_STATUS_DFS_OK_SHIFT;
            break;
#endif
        default:
            /* Not supported */
            break;
    }
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_WaitDfsBypassClkoutEnableMfiMfn.
 * Description   : Wait for DFS port lock status with timeout.
 *
 * @return       void
 *
 *END**************************************************************************/
static void Clock_Ip_WaitDfsBypassClkoutEnableMfiMfn(void)
{
    boolean TimeoutOccurred = FALSE;
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    uint32 DfsPortStatus;
    volatile const uint32_t *DfsStatusAddr = NULL_PTR;
    uint32 DfsOkMask  = 0U;
    uint32 DfsOkShift = 0U;
    uint32 PortBitMask;

    PortBitMask = Clock_Ip_Dfs_GetPortBitMask();
    Clock_Ip_Dfs_GetStatusRegInfo(&DfsStatusAddr, &DfsOkMask, &DfsOkShift);

    if ((DfsStatusAddr != NULL_PTR) && (PortBitMask != 0U))
    {
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            DfsPortStatus = ((*DfsStatusAddr & DfsOkMask) >> DfsOkShift) & PortBitMask;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == DfsPortStatus) && (FALSE == TimeoutOccurred));
    }
}
static void Clock_Ip_LockDfsBypassClkoutEnableMfiMfn(float32 DivisionValue)
{
    /* Set division value */
    Clock_Ip_SetDfsBypassClkoutEnableMfiMfn(DivisionValue);

    /* Enable/start dfs channel */
    Clock_Ip_EnableDfsBypassClkoutEnableMfiMfn();

    /* Wait for dfs channel to lock */
    Clock_Ip_WaitDfsBypassClkoutEnableMfiMfn();
}
static ClockLLD_StatusReturnType Clock_Ip_GetStatusDfsBypassClkoutEnableMfiMfn(void)
{
     /* Return success */
    return CLOCK_LLD_STATUS_SUCCESS;
}

static float32 Clock_Ip_GetDividerValueDfsBypassClkoutEnableMfiMfn(void)
{
    uint32 Mfi;
    uint32 Mfn;
    float32 ReturnValue;

    /* Get the integer and fractional values from the DFS Divison register for each PLL clock. */
    switch (Clock_Ip_FracDivName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
        {
            Mfi = (IP_CORE_PLL->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_CORE_PLL->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
        {
            Mfi = (IP_CORE_PLL->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_CORE_PLL->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
        {
            Mfi = (IP_CORE_PLL->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_CORE_PLL->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
        {
            Mfi = (IP_CORE_PLL->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_CORE_PLL->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
        {
            Mfi = (IP_PERIPH_PLL->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PERIPH_PLL->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
        {
            Mfi = (IP_PERIPH_PLL->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PERIPH_PLL->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
        {
            Mfi = (IP_PERIPH_PLL->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PERIPH_PLL->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
        {
            Mfi = (IP_PERIPH_PLL->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PERIPH_PLL->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
        {
            Mfi = (IP_PLL_0->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_0->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
        {
            Mfi = (IP_PLL_0->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_0->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
        {
            Mfi = (IP_PLL_0->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_0->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
        {
            Mfi = (IP_PLL_0->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_0->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
        {
            Mfi = (IP_PLL_1->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_1->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
        {
            Mfi = (IP_PLL_1->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_1->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
        {
            Mfi = (IP_PLL_1->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_1->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
        {
            Mfi = (IP_PLL_1->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_1->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
        {
            Mfi = (IP_PLL_CPE->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_CPE->DFS_DIV_0.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
        {
            Mfi = (IP_PLL_CPE->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_CPE->DFS_DIV_1.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
        {
            Mfi = (IP_PLL_CPE->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_CPE->DFS_DIV_2.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
        {
            Mfi = (IP_PLL_CPE->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFI_MASK) >> PLL_DFS_DIV_0_MFI_SHIFT;
            Mfn = (IP_PLL_CPE->DFS_DIV_3.RW & PLL_DFS_DIV_0_MFN_MASK) >> PLL_DFS_DIV_0_MFN_SHIFT;
        }
        break;
#endif
        default:
        {
            /* not supported */
            Mfi = 0U;
            Mfn = 0U;
        }
        break;
    }

    /* Calculate the divider value */
    ReturnValue = (float32)Mfi + ((float32)Mfn / 5.0f);

    return ReturnValue;
}
static boolean Clock_Ip_GetStateDfsBypassClkoutEnableMfiMfn(void)
{
    uint32 regVal = 0U;

    switch (Clock_Ip_FracDivName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_DFS0_CLK)
        case COREPLL_DFS0_CLK:
        {
            regVal = IP_CORE_PLL->DFS_CTRL_0.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS1_CLK)
        case COREPLL_DFS1_CLK:
        {
            regVal = IP_CORE_PLL->DFS_CTRL_1.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS2_CLK)
        case COREPLL_DFS2_CLK:
        {
            regVal = IP_CORE_PLL->DFS_CTRL_2.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_COREPLL_DFS3_CLK)
        case COREPLL_DFS3_CLK:
        {
            regVal = IP_CORE_PLL->DFS_CTRL_3.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS0_CLK)
        case PERIPHPLL_DFS0_CLK:
        {
            regVal = IP_PERIPH_PLL->DFS_CTRL_0.RW & PERIPH_PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS1_CLK)
        case PERIPHPLL_DFS1_CLK:
        {
            regVal = IP_PERIPH_PLL->DFS_CTRL_1.RW & PERIPH_PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS2_CLK)
        case PERIPHPLL_DFS2_CLK:
        {
            regVal = IP_PERIPH_PLL->DFS_CTRL_2.RW & PERIPH_PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_DFS3_CLK)
        case PERIPHPLL_DFS3_CLK:
        {
            regVal = IP_PERIPH_PLL->DFS_CTRL_3.RW & PERIPH_PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
        {
            regVal = IP_PLL_0->DFS_CTRL_0.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
        {
            regVal = IP_PLL_0->DFS_CTRL_1.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
        {
            regVal = IP_PLL_0->DFS_CTRL_2.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
        {
            regVal = IP_PLL_0->DFS_CTRL_3.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS0_CLK)
        case PLL1_DFS0_CLK:
        {
            regVal = IP_PLL_1->DFS_CTRL_0.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS1_CLK)
        case PLL1_DFS1_CLK:
        {
            regVal = IP_PLL_1->DFS_CTRL_1.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS2_CLK)
        case PLL1_DFS2_CLK:
        {
            regVal = IP_PLL_1->DFS_CTRL_2.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DFS3_CLK)
        case PLL1_DFS3_CLK:
        {
            regVal = IP_PLL_1->DFS_CTRL_3.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS0_CLK)
        case CPEPLL_DFS0_CLK:
        {
            regVal = IP_PLL_CPE->DFS_CTRL_0.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS1_CLK)
        case CPEPLL_DFS1_CLK:
        {
            regVal = IP_PLL_CPE->DFS_CTRL_1.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS2_CLK)
        case CPEPLL_DFS2_CLK:
        {
            regVal = IP_PLL_CPE->DFS_CTRL_2.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DFS3_CLK)
        case CPEPLL_DFS3_CLK:
        {
            regVal = IP_PLL_CPE->DFS_CTRL_3.RW & PLL_DFS_CTRL_0_ENABLE(1U);
        }
        break;
#endif
        default:
        {
            /* Not supported */
            regVal = 0U;
        }
        break;
    }

    return (regVal == 0U) ? FALSE : TRUE;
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

const Clock_Ip_FracDivCallbackType Clock_Ip_axFracDivCallbacks[CLOCK_IP_FRACTIONAL_DIVIDER_CALLBACKS_COUNT] =
{
    {
        &Clock_Ip_CallbackDfsEmptyName,              /* Name */
        &Clock_Ip_CallbackDfsEmpty1,                /* Reset */
        &Clock_Ip_CallbackDfsEmpty1,                /* Disable */
        &Clock_Ip_CallbackDfsEmpty2, /* SetOptionalParameter */
        &Clock_Ip_CallbackDfsEmpty3,                  /* Set */
        &Clock_Ip_CallbackDfsEmpty1,               /* Start */
        &Clock_Ip_CallbackDfsEmpty1,               /* Enable */
        &Clock_Ip_CallbackDfsEmpty1,                 /* Wait */
        &Clock_Ip_CallbackDfsEmpty3,                 /* Lock */
        &Clock_Ip_CallbackDfsEmpty4,            /* GetStatus */
        &Clock_Ip_CallbackDfsEmpty5,             /* GetDividerValue */
        &Clock_Ip_CallbackDfsEmpty6,             /* GetState */
    },
#ifdef CLOCK_IP_DFS_BYPASS_CLKOUT_ENABLE_MFI_MFN
    {
        &Clock_Ip_SetNameDfsBypassClkoutEnableMfiMfn,              /* Name */
        &Clock_Ip_ResetDfsBypassClkoutEnableMfiMfn,                /* Reset */
        &Clock_Ip_ResetDfsBypassClkoutEnableMfiMfn,                /* Disable */
        &Clock_Ip_SetOptionalParameterDfsBypassClkoutEnableMfiMfn, /* SetOptionalParameter */
        &Clock_Ip_SetDfsBypassClkoutEnableMfiMfn,                  /* Set */
        &Clock_Ip_EnableDfsBypassClkoutEnableMfiMfn,               /* Start */
        &Clock_Ip_EnableDfsBypassClkoutEnableMfiMfn,               /* Enable */
        &Clock_Ip_WaitDfsBypassClkoutEnableMfiMfn,                 /* Wait */
        &Clock_Ip_LockDfsBypassClkoutEnableMfiMfn,                 /* Lock */
        &Clock_Ip_GetStatusDfsBypassClkoutEnableMfiMfn,            /* GetStatus */
        &Clock_Ip_GetDividerValueDfsBypassClkoutEnableMfiMfn,      /* GetDividerValue */
        &Clock_Ip_GetStateDfsBypassClkoutEnableMfiMfn,             /* GetState */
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

