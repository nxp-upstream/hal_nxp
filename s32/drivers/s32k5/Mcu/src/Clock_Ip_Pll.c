/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Pll.c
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
#define CLOCK_IP_PLL_VENDOR_ID_C                      43
#define CLOCK_IP_PLL_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_PLL_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_PLL_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_PLL_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_PLL_SW_MINOR_VERSION_C               0
#define CLOCK_IP_PLL_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Pll.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_PLL_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Pll.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Pll.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_PLL_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_PLL_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_PLL_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Pll.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Pll.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_PLL_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_PLL_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_PLL_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Pll.c and Clock_Ip_Private.h are different"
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

static Clock_Ip_NameType Clock_Ip_PllName = RESERVED_CLK;

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

/* Clock start cleared section data */
#define MCU_START_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"

static volatile uint8 Clock_Ip_PllEmptyCallbackState;

/* Clock stop cleared section data */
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

static void Clock_Ip_CallbackPllEmptyName(Clock_Ip_NameType PllName);
static void Clock_Ip_CallbackPllEmpty1(void);
static void Clock_Ip_CallbackPllEmpty2(ClockLLD_PllParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_CallbackPllEmpty3(Clock_Ip_NameType InputReferenceName,uint32 PredividerValue,float32 MultiplierValue,uint32 PostdividerValue);
static ClockLLD_StatusReturnType Clock_Ip_CallbackPllEmpty4(void);
static uint32 Clock_Ip_CallbackPllEmpty5(Clock_Ip_NameType *InputReferenceName, uint32 *PredividerValue, float32 *MultiplierValue, uint32 *PostdividerValue, uint32 (*OptionalParameters)[]);
static uint32 Clock_Ip_CallbackPllEmpty6(Clock_Ip_NameType (*InputReferences)[]);
static uint32 Clock_Ip_CallbackPllEmpty7(Clock_Ip_NameType (*DividerChildren)[]);
static uint32 Clock_Ip_CallbackPllEmpty8(void);
static boolean Clock_Ip_CallbackPllEmpty9(void);

#ifdef CLOCK_IP_PLL_POWERUP_RDIV_MFI_ENABLE_SPREADCTL_STEP_STOP_MFN
static void Clock_Ip_SetNamePllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType Name);
static void Clock_Ip_ResetPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static void Clock_Ip_SetOptionalParameterPllPowerupRdivMfiMfnEnableSpreadctlStepStop(ClockLLD_PllParameterIdentifierType ParamId, uint32 Value);
static void Clock_Ip_SetPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType InputReferenceName,uint32 PredividerValue,float32 MultiplierValue,uint32 PostdividerValue);
static void Clock_Ip_EnablePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static void Clock_Ip_WaitPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static void Clock_Ip_LockPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType InputReferenceName,uint32 PredividerValue,float32 MultiplierValue,uint32 PostdividerValue);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static boolean Clock_Ip_GetStatePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static uint32 Clock_Ip_GetPllValuesPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType *InputReferenceName, uint32 *PredividerValue, float32 *MultiplierValue, uint32 *PostdividerValue, uint32 (*OptionalParameters)[]);
static uint32 Clock_Ip_GetInputReferencesPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType (*InputReferences)[]);
static uint32 Clock_Ip_GetDividerChildrenPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType (*DividerChildren)[]);
static uint32 Clock_Ip_GetMaximumPredividerValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
static uint32 Clock_Ip_GetMaximumDenominatorValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void);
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


static void Clock_Ip_CallbackPllEmptyName(Clock_Ip_NameType PllName)
{
    (void)PllName;
    /* No implementation */
}
static void Clock_Ip_CallbackPllEmpty1(void)
{
    /* No implementation */
    Clock_Ip_PllEmptyCallbackState = 0U;
    (void)Clock_Ip_PllName;
}
static void Clock_Ip_CallbackPllEmpty2(ClockLLD_PllParameterIdentifierType ParamId, uint32 Value)
{
    (void)ParamId;
    (void)Value;
    /* No implementation */
}
static void Clock_Ip_CallbackPllEmpty3(Clock_Ip_NameType InputReferenceName,uint32 PredividerValue,float32 MultiplierValue,uint32 PostdividerValue)
{
    (void)InputReferenceName;
    (void)PredividerValue;
    (void)MultiplierValue;
    (void)PostdividerValue;
    /* No implementation */
}
static ClockLLD_StatusReturnType Clock_Ip_CallbackPllEmpty4(void)
{
    /* No implementation */
    return CLOCK_LLD_PLL_LOCKED_STATUS;
}
static uint32 Clock_Ip_CallbackPllEmpty5(Clock_Ip_NameType *InputReferenceName, uint32 *PredividerValue, float32 *MultiplierValue, uint32 *PostdividerValue, uint32 (*OptionalParameters)[])
{
    (void)InputReferenceName;
    (void)PredividerValue;
    (void)MultiplierValue;
    (void)PostdividerValue;
    (void)OptionalParameters;
    /* No implementation */
    return 0U;
}
static uint32 Clock_Ip_CallbackPllEmpty6(Clock_Ip_NameType (*InputReferences)[])
{
    (void)InputReferences;
    /* No implementation */
    return 0U;
}
static uint32 Clock_Ip_CallbackPllEmpty7(Clock_Ip_NameType (*DividerChildren)[])
{
    (void)DividerChildren;
    /* No implementation */
    return 0U;
}
static uint32 Clock_Ip_CallbackPllEmpty8(void)
{
    /* No implementation */
    return 0U;
}
static boolean Clock_Ip_CallbackPllEmpty9(void)
{
    /* No implementation */
    return FALSE;
}

#ifdef CLOCK_IP_PLL_POWERUP_RDIV_MFI_ENABLE_SPREADCTL_STEP_STOP_MFN
#ifndef CLOCK_IP_DENOMINATOR_VALUE
    #define CLOCK_IP_DENOMINATOR_VALUE 18432U
#endif
static void Clock_Ip_SetNamePllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType Name)
{
    /*Set PLL clock name*/
    Clock_Ip_PllName = Name;
}

static void Clock_Ip_ResetPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    uint32 Instance = 0U;
    uint32 RegValue;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }

    /* Power down PLL */
    RegValue = Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW;
    RegValue &= ~PLL_CTRL_CLKMUX_EN_MASK;   /* Disable Clk Mux */
    RegValue &= ~PLL_CTRL_POWERUP_MASK;     /* Disable PLL */
    Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW = RegValue;
}

static void Clock_Ip_SetOptionalParameterPllPowerupRdivMfiMfnEnableSpreadctlStepStop(ClockLLD_PllParameterIdentifierType ParamId, uint32 Value)
{
    uint32 RegValue;
    uint32 Instance = 0U;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }



    switch(ParamId)
    {
        case CLOCK_LLD_PLL_MODULATION_TYPE_ID:
        {
            RegValue = Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW;
            RegValue &= ~PLL_SPREAD_SPECTRUM_ENABLE_MASK;
            RegValue |= PLL_SPREAD_SPECTRUM_ENABLE(Value);
            Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW = RegValue;

        }
        break;
        case CLOCK_LLD_PLL_MODULATION_TYPE_SELECTION_ID:
        {
            RegValue = Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW;
            RegValue &= ~PLL_CTRL_SPREADCTL_MASK;
            RegValue |= PLL_CTRL_SPREADCTL(Value);
            Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW = RegValue;
        }
        break;
        case CLOCK_LLD_PLL_MODULATION_STEP_SIZE_ID:
        {
            RegValue = Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW;
            RegValue &= ~PLL_SPREAD_SPECTRUM_STEP_MASK;
            RegValue |= PLL_SPREAD_SPECTRUM_STEP(Value);
            Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW = RegValue;

        }
        break;
        case CLOCK_LLD_PLL_MODULATION_STEP_NO_ID:
        {
            RegValue = Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW;
            RegValue &= ~PLL_SPREAD_SPECTRUM_STOP_MASK;
            RegValue |= PLL_SPREAD_SPECTRUM_STOP(Value);
            Clock_Ip_apxPll[Instance].PllInstance->SPREAD_SPECTRUM.RW = RegValue;

        }
        break;
        case CLOCK_LLD_PLL_MULTIPHASE_SDM_ID:
        {
            RegValue = Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW;
            RegValue &= ~PLL_CTRL_MULTIPHASE_SDM_DISABLE_MASK;
            RegValue |= PLL_CTRL_MULTIPHASE_SDM_DISABLE(Value);
            Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW = RegValue;

        }
        break;
        default:
        {
            /* Invalid parameter type */
        }
        break;
    }
}

static void Clock_Ip_SetPllPowerupRdivMfiMfnEnableSpreadctlStepStop(
    Clock_Ip_NameType InputReferenceName,
    uint32 PredividerValue,
    float32 MultiplierValue,
    uint32 PostdividerValue
    )
{
    uint32 RegValue;
    uint32 Instance = 0U;
    float32 MultiplierScaled;
    uint32 MultiplierScaledU32;
    (void)InputReferenceName;

    (void)InputReferenceName;;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }

    /* Store float composite result in intermediate variable to avoid Misra violation */
    MultiplierScaled = MultiplierValue * (float32)CLOCK_IP_DENOMINATOR_VALUE;

    /* Ensure MultiplierScaled is within the representable range of uint32 before conversion */
    if ((MultiplierScaled >= 0.0f) && (MultiplierScaled < 4294967296.0f))
    {
        MultiplierScaledU32 = (uint32)MultiplierScaled;
    }
    else
    {
        MultiplierScaledU32 = 0U;
    }

    /* Configure PLL: predivider and multiplier */
    RegValue = Clock_Ip_apxPll[Instance].PllInstance->DIV.RW;
    RegValue &= ~(PLL_DIV_RDIV_MASK | PLL_DIV_MFI_MASK);
    RegValue |= (uint32) (PLL_DIV_RDIV(PredividerValue)   |
                       PLL_DIV_MFI(MultiplierScaledU32 / CLOCK_IP_DENOMINATOR_VALUE));
    Clock_Ip_apxPll[Instance].PllInstance->DIV.RW = RegValue;
#ifdef CLOCK_IP_PLL_POSTDIV_SUPPORT
    Clock_Ip_apxPll[Instance].PllInstance->PLL_CLK_ODIV.RW = PLL_PLL_CLK_ODIV_ODIV(PostdividerValue);
#else
    (void)PostdividerValue;
#endif

    Clock_Ip_apxPll[Instance].PllInstance->DENOMINATOR.RW = PLL_DENOMINATOR_MFD(CLOCK_IP_DENOMINATOR_VALUE);

    Clock_Ip_apxPll[Instance].PllInstance->NUMERATOR.RW = PLL_NUMERATOR_MFN(MultiplierScaledU32 % CLOCK_IP_DENOMINATOR_VALUE);
}

static void Clock_Ip_EnablePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    uint32 RegValue;
    uint32 Instance = 0U;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }



    /* Generate LOL signal */
    Clock_Ip_apxPll[Instance].PllInstance->PLL_STATUS |= PLL_PLL_STATUS_PLL_LOL_MASK;

    /* Send command to enable PLL device. */
    RegValue = Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW;
    RegValue |= PLL_CTRL_CLKMUX_EN_MASK;
    RegValue |= PLL_CTRL_POWERUP_MASK;
    Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW = RegValue;
}

static void Clock_Ip_WaitPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    boolean TimeoutOccurred = FALSE;
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    uint32 PllLockStatus;
    uint32 Instance = 0U;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }



    if (0U != (Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW & PLL_CTRL_POWERUP_MASK))
    {
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        /* Wait until this pll is locked */
        do
        {
            PllLockStatus = ((Clock_Ip_apxPll[Instance].PllInstance->PLL_STATUS & PLL_PLL_STATUS_PLL_LOCK_MASK) >> PLL_PLL_STATUS_PLL_LOCK_SHIFT);
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == PllLockStatus) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, Clock_Ip_PllName);
        }
    }
}

static void Clock_Ip_LockPllPowerupRdivMfiMfnEnableSpreadctlStepStop(
    Clock_Ip_NameType InputReferenceName,
    uint32 PredividerValue,
    float32 MultiplierValue,
    uint32 PostdividerValue
    )
{
    /*Set PLL Rdiv Mfi MFn Odiv*/
    Clock_Ip_SetPllPowerupRdivMfiMfnEnableSpreadctlStepStop(
        InputReferenceName,
        PredividerValue,
        MultiplierValue,
        PostdividerValue
    );
    /*Enable PLL*/
    Clock_Ip_EnablePllPowerupRdivMfiMfnEnableSpreadctlStepStop();
    /*wait PLL Power Up*/
    Clock_Ip_WaitPllPowerupRdivMfiMfnEnableSpreadctlStepStop();
}

static ClockLLD_StatusReturnType Clock_Ip_GetStatusPllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    ClockLLD_StatusReturnType PllStatus = CLOCK_LLD_PLL_LOCKED_STATUS;
    uint32 PllLockStatus;
    uint32 Instance = 0U;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }



    /* Check whether pll was enabled */
    if (0U == (Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW & PLL_CTRL_POWERUP_MASK))
    {
        PllStatus = CLOCK_LLD_PLL_NOT_ENABLED_STATUS;
    }
    else
    {
        PllLockStatus = ((Clock_Ip_apxPll[Instance].PllInstance->PLL_STATUS & PLL_PLL_STATUS_PLL_LOCK_MASK) >> PLL_PLL_STATUS_PLL_LOCK_SHIFT);

        if (0U == PllLockStatus)
        {
            PllStatus = CLOCK_LLD_PLL_UNLOCKED_STATUS;
        }
    }

    return PllStatus;
}
static boolean Clock_Ip_GetStatePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    boolean ReturnStatus;
    uint32 Instance = 0U;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }

    if ((Clock_Ip_apxPll[Instance].PllInstance->CTRL.RW & PLL_CTRL_POWERUP_MASK) == 0U)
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

static uint32 Clock_Ip_GetPllValuesPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType *InputReferenceName, uint32 *PredividerValue, float32 *MultiplierValue, uint32 *PostdividerValue, uint32 (*OptionalParameters)[])
{
    (void)OptionalParameters;
    uint32 Mfi;
    uint32 Mfn;
    uint32 Instance = 0U;
    uint32 DivValue;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_COREPLL_CLK)
        case COREPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
#endif
        {
            Instance = 0U;
        }
        break;
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
#endif
        {
            Instance = 1U;
        }
        break;
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_CLK)
        case PERIPHPLL_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
#endif
        {
            Instance = 2U;
        }
        break;

        default:
        {
            /* Invalid pll name */
            Instance = 0U;
        }
        break;
    }

    DivValue = Clock_Ip_apxPll[Instance].PllInstance->DIV.RW;
    Mfi = (Clock_Ip_apxPll[Instance].PllInstance->DIV.RW & PLL_DIV_MFI_MASK) >> PLL_DIV_MFI_SHIFT;
    Mfn = (Clock_Ip_apxPll[Instance].PllInstance->NUMERATOR.RW  & PLL_NUMERATOR_MFN_MASK) >> PLL_NUMERATOR_MFN_SHIFT;

    *PredividerValue = (DivValue & PLL_DIV_RDIV_MASK) >> PLL_DIV_RDIV_SHIFT;

    *MultiplierValue = (float32)Mfi + ((float32)Mfn / ((float32)(CLOCK_IP_DENOMINATOR_VALUE)));


    *PostdividerValue = 2U;

    *InputReferenceName = FXOSC_CLK;

    /* Number of optional parameters */
    return 0U;
}

static uint32 Clock_Ip_GetInputReferencesPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType (*InputReferences)[])
{
    /* FXOSC is the only supported input reference clock */
    (*InputReferences)[0] = FXOSC_CLK;
    return 1U;
}

static uint32 Clock_Ip_GetDividerChildrenPllPowerupRdivMfiMfnEnableSpreadctlStepStop(Clock_Ip_NameType (*DividerChildren)[])
{
    uint32 DividerChildrenNo = 0U;
    (void)DividerChildren;

    switch (Clock_Ip_PllName)
    {
#if defined(CLOCK_IP_HAS_COREPLL_VCO_CLK)
        case COREPLL_VCO_CLK:
        break;
#endif
#if defined(CLOCK_IP_HAS_PERIPHPLL_VCO_CLK)
        case PERIPHPLL_VCO_CLK:
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_VCO_CLK)
        case PLL0_VCO_CLK:
        {
            (*DividerChildren)[0] = PLL0_DIV0_CLK;
            (*DividerChildren)[1] = PLL0_DFS0_CLK;
            (*DividerChildren)[2] = PLL0_DFS1_CLK;
            (*DividerChildren)[3] = PLL0_DFS2_CLK;
            (*DividerChildren)[4] = PLL0_DFS3_CLK;
            DividerChildrenNo = 5U;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_CLK)
        case PLL0_CLK:
        {
            (*DividerChildren)[0] = PLL0_DIV0_CLK;
            (*DividerChildren)[1] = PLL0_DFS0_CLK;
            (*DividerChildren)[2] = PLL0_DFS1_CLK;
            (*DividerChildren)[3] = PLL0_DFS2_CLK;
            (*DividerChildren)[4] = PLL0_DFS3_CLK;
            DividerChildrenNo = 5U;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_VCO_CLK)
        case PLL1_VCO_CLK:
        {
            (*DividerChildren)[0] = PLL1_DIV0_CLK;
            DividerChildrenNo = 1U;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_CLK)
        case PLL1_CLK:
        {
            (*DividerChildren)[0] = PLL1_DIV0_CLK;
            DividerChildrenNo = 1U;
        }
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_VCO_CLK)
        case CPEPLL_VCO_CLK:
        break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_CLK)
        case CPEPLL_CLK:
        break;
#endif
#if defined(CLOCK_IP_HAS_LJPLL_VCO_CLK)
        case LJPLL_VCO_CLK:
        break;
#endif
#if defined(CLOCK_IP_HAS_LJPLL_CLK)
        case LJPLL_CLK:
        break;
#endif
        default:
        {
            /* Invalid pll name */
        }
        break;
    }
    return DividerChildrenNo;
}

static uint32 Clock_Ip_GetMaximumPredividerValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    /* Maximum predivider value supported by PLL hardware */
    return 7U;
}

static uint32 Clock_Ip_GetMaximumDenominatorValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop(void)
{
    /* Maximum denominator value for PLL fractional divider */
    return 65535U;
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
const Clock_Ip_PllCallbackType Clock_Ip_axPllCallbacks[CLOCK_IP_PLL_CALLBACKS_COUNT] =
{
    {
        &Clock_Ip_CallbackPllEmptyName,              /* Name */
        &Clock_Ip_CallbackPllEmpty1,                /* Reset */
        &Clock_Ip_CallbackPllEmpty1,                /* Disable */
        &Clock_Ip_CallbackPllEmpty2, /* SetOptionalParameter */
        &Clock_Ip_CallbackPllEmpty3,                  /* Set */
        &Clock_Ip_CallbackPllEmpty1,               /* Start */
        &Clock_Ip_CallbackPllEmpty1,               /* Enable */
        &Clock_Ip_CallbackPllEmpty1,                 /* Wait */
        &Clock_Ip_CallbackPllEmpty3,                 /* Lock */
        &Clock_Ip_CallbackPllEmpty4,            /* GetStatus */
        &Clock_Ip_CallbackPllEmpty9,             /* GetState */
        &Clock_Ip_CallbackPllEmpty5,         /* GetPllValues */
        &Clock_Ip_CallbackPllEmpty6,   /* GetInputReferences */
        &Clock_Ip_CallbackPllEmpty7,   /* GetDividerChildren */
        &Clock_Ip_CallbackPllEmpty8,   /* GetMaximumPredividerValue */
        &Clock_Ip_CallbackPllEmpty8,   /* GetMaximumDenominatorValue */
    },
#ifdef CLOCK_IP_PLL_POWERUP_RDIV_MFI_ENABLE_SPREADCTL_STEP_STOP_MFN
    {
        &Clock_Ip_SetNamePllPowerupRdivMfiMfnEnableSpreadctlStepStop,              /* Name */
        &Clock_Ip_ResetPllPowerupRdivMfiMfnEnableSpreadctlStepStop,                /* Reset */
        &Clock_Ip_ResetPllPowerupRdivMfiMfnEnableSpreadctlStepStop,                /* Disable */
        &Clock_Ip_SetOptionalParameterPllPowerupRdivMfiMfnEnableSpreadctlStepStop, /* SetOptionalParameter */
        &Clock_Ip_SetPllPowerupRdivMfiMfnEnableSpreadctlStepStop,                  /* Set */
        &Clock_Ip_EnablePllPowerupRdivMfiMfnEnableSpreadctlStepStop,               /* Start */
        &Clock_Ip_EnablePllPowerupRdivMfiMfnEnableSpreadctlStepStop,               /* Enable */
        &Clock_Ip_WaitPllPowerupRdivMfiMfnEnableSpreadctlStepStop,                 /* Wait */
        &Clock_Ip_LockPllPowerupRdivMfiMfnEnableSpreadctlStepStop,                 /* Lock */
        &Clock_Ip_GetStatusPllPowerupRdivMfiMfnEnableSpreadctlStepStop,            /* GetStatus */
        &Clock_Ip_GetStatePllPowerupRdivMfiMfnEnableSpreadctlStepStop,             /* GetState */
        &Clock_Ip_GetPllValuesPllPowerupRdivMfiMfnEnableSpreadctlStepStop,         /* GetPllValues */
        &Clock_Ip_GetInputReferencesPllPowerupRdivMfiMfnEnableSpreadctlStepStop,   /* GetInputReferences */
        &Clock_Ip_GetDividerChildrenPllPowerupRdivMfiMfnEnableSpreadctlStepStop,   /* GetDividerChildren */
        &Clock_Ip_GetMaximumPredividerValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop,   /* GetMaximumPredividerValue */
        &Clock_Ip_GetMaximumDenominatorValuePllPowerupRdivMfiMfnEnableSpreadctlStepStop,   /* GetMaximumDenominatorValue */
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

