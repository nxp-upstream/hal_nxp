/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Specific.c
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
#define CLOCK_IP_SPECIFIC_VENDOR_ID_C                      43
#define CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_SPECIFIC_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_SPECIFIC_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_SPECIFIC_SW_MINOR_VERSION_C               0
#define CLOCK_IP_SPECIFIC_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Specific.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_SPECIFIC_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Specific.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Specific.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Specific.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Specific.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_SPECIFIC_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_SPECIFIC_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Specific.c and Clock_Ip_Private.h are different"
#endif

#if (defined(CLOCK_IP_ENABLE_USER_MODE_SUPPORT))
  #if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)
    #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if Clock_Ip_Specific.c file and RegLockMacros.h file are of the same Autosar version */
    #if ((CLOCK_IP_SPECIFIC_AR_RELEASE_MAJOR_VERSION    != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
        (CLOCK_IP_SPECIFIC_AR_RELEASE_MINOR_VERSION    != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Clock_Ip_Specific.c and RegLockMacros.h are different"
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

#define MC_ME_PRTN0_COFB1_CLKEN_REQ38_MASK       (0x40U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ38_SHIFT      (6U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ38_WIDTH      (1U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ38(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN0_COFB1_CLKEN_REQ38_SHIFT)) & MC_ME_PRTN0_COFB1_CLKEN_REQ38_MASK)

#define MC_ME_PRTN1_COFB1_CLKEN_REQ63_MASK       (0x80000000U)
#define MC_ME_PRTN1_COFB1_CLKEN_REQ63_SHIFT      (31U)
#define MC_ME_PRTN1_COFB1_CLKEN_REQ63_WIDTH      (1U)
#define MC_ME_PRTN1_COFB1_CLKEN_REQ63(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN1_COFB1_CLKEN_REQ63_SHIFT)) & MC_ME_PRTN1_COFB1_CLKEN_REQ63_MASK)

#define MC_ME_PRTN2_COFB1_CLKEN_REQ46_MASK       (0x4000U)
#define MC_ME_PRTN2_COFB1_CLKEN_REQ46_SHIFT      (14U)
#define MC_ME_PRTN2_COFB1_CLKEN_REQ46_WIDTH      (1U)
#define MC_ME_PRTN2_COFB1_CLKEN_REQ46(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN2_COFB1_CLKEN_REQ46_SHIFT)) & MC_ME_PRTN2_COFB1_CLKEN_REQ46_MASK)

#define MC_ME_PRTN5_COFB2_CLKEN_REQ79_MASK       (0x8000U)
#define MC_ME_PRTN5_COFB2_CLKEN_REQ79_SHIFT      (15U)
#define MC_ME_PRTN5_COFB2_CLKEN_REQ79_WIDTH      (1U)
#define MC_ME_PRTN5_COFB2_CLKEN_REQ79(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN5_COFB2_CLKEN_REQ79_SHIFT)) & MC_ME_PRTN5_COFB2_CLKEN_REQ79_MASK)

#define MC_ME_PRTN0_COFB0_CLKEN_REQ29_MASK       (0x20000000U)
#define MC_ME_PRTN0_COFB0_CLKEN_REQ29_SHIFT      (29U)
#define MC_ME_PRTN0_COFB0_CLKEN_REQ29_WIDTH      (1U)
#define MC_ME_PRTN0_COFB0_CLKEN_REQ29(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN0_COFB0_CLKEN_REQ29_SHIFT)) & MC_ME_PRTN0_COFB0_CLKEN_REQ29_MASK)

#define MC_ME_PRTN0_COFB2_CLKEN_REQ72_MASK       (0x100U)
#define MC_ME_PRTN0_COFB2_CLKEN_REQ72_SHIFT      (8U)
#define MC_ME_PRTN0_COFB2_CLKEN_REQ72_WIDTH      (1U)
#define MC_ME_PRTN0_COFB2_CLKEN_REQ72(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN0_COFB2_CLKEN_REQ72_SHIFT)) & MC_ME_PRTN0_COFB2_CLKEN_REQ72_MASK)

#define MC_ME_PRTN0_COFB1_CLKEN_REQ44_MASK       (0x1000U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ44_SHIFT      (12U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ44_WIDTH      (1U)
#define MC_ME_PRTN0_COFB1_CLKEN_REQ44(x)         (((uint32_t)(((uint32_t)(x)) << MC_ME_PRTN0_COFB1_CLKEN_REQ44_SHIFT)) & MC_ME_PRTN0_COFB1_CLKEN_REQ44_MASK)



#ifdef CLOCK_IP_ENABLE_USER_MODE_SUPPORT
#if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)

#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
#define Call_Clock_Ip_SRAMControllerSetRamIWS(IwsSetting, SramInsCount, SramBasePtr) OsIf_Trusted_Call3params(Clock_Ip_SRAMControllerSetRamIWS,(IwsSetting), (SramInsCount), (SramBasePtr))
#endif

#else/* (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT) */

#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
#define Call_Clock_Ip_SRAMControllerSetRamIWS(IwsSetting, SramInsCount, SramBasePtr) Clock_Ip_SRAMControllerSetRamIWS(IwsSetting, SramInsCount, SramBasePtr)
#endif

#endif  /* (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* #ifdef CLOCK_IP_ENABLE_USER_MODE_SUPPORT */

#define DFS_DVPORT      (DFS_DVPORT_MFN(0u) | DFS_DVPORT_MFI(1U))
#define DFS_PORT_RESET  (DFS_PORTRESET_RESET0_MASK | DFS_PORTRESET_RESET1_MASK | DFS_PORTRESET_RESET2_MASK | DFS_PORTRESET_RESET3_MASK | DFS_PORTRESET_RESET4_MASK | DFS_PORTRESET_RESET5_MASK)

#define CLOCK_IP_M7_CORE_CLK_MAX_FREQUENCY 800000000U
#define CLOCK_IP_M7_CORE_CLK_THRESHOLD0_FREQUENCY (CLOCK_IP_M7_CORE_CLK_MAX_FREQUENCY>>2U)
#define CLOCK_IP_M7_CORE_CLK_THRESHOLD1_FREQUENCY (CLOCK_IP_M7_CORE_CLK_THRESHOLD0_FREQUENCY*(2U))
#define CLOCK_IP_M7_CORE_CLK_THRESHOLD2_FREQUENCY (CLOCK_IP_M7_CORE_CLK_THRESHOLD0_FREQUENCY*(3U))

#define CLOCK_IP_CPE_CORE_CLK_MAX_FREQUENCY 800000000U
#define CLOCK_IP_CPE_CORE_CLK_THRESHOLD0_FREQUENCY (CLOCK_IP_CPE_CORE_CLK_MAX_FREQUENCY>>2U)
#define CLOCK_IP_CPE_CORE_CLK_THRESHOLD1_FREQUENCY (CLOCK_IP_CPE_CORE_CLK_THRESHOLD0_FREQUENCY*(2U))
#define CLOCK_IP_CPE_CORE_CLK_THRESHOLD2_FREQUENCY (CLOCK_IP_CPE_CORE_CLK_THRESHOLD0_FREQUENCY*(3U))

#define CLOCK_IP_DSPV_CORE_CLK_MAX_FREQUENCY 800000000U
#define CLOCK_IP_DSPV_CORE_CLK_THRESHOLD0_FREQUENCY (CLOCK_IP_DSPV_CORE_CLK_MAX_FREQUENCY>>2U)
#define CLOCK_IP_DSPV_CORE_CLK_THRESHOLD1_FREQUENCY (CLOCK_IP_DSPV_CORE_CLK_THRESHOLD0_FREQUENCY*(2U))
#define CLOCK_IP_DSPV_CORE_CLK_THRESHOLD2_FREQUENCY (CLOCK_IP_DSPV_CORE_CLK_THRESHOLD0_FREQUENCY*(3U))

/** Peripheral SRAMCTL_0 base pointer */
#define IP_SRAMCTL_0_M7                             ((SRAMCTL_Type *)IP_SRAMCTL_0_BASE)
#define IP_SRAMCTL_1_M7                             ((SRAMCTL_Type *)IP_SRAMCTL_1_BASE)
#define IP_SRAMCTL_2_M7                             ((SRAMCTL_Type *)IP_SRAMCTL_2_BASE)

/** Number of instances of the SRAMCTL_0 module. */
#define SRAMCTL_M7_INSTANCE_COUNT                 (3u)
#define IP_SRAMCTL_M7_BASE_PTRS                     { IP_SRAMCTL_0_M7, IP_SRAMCTL_1_M7, IP_SRAMCTL_2_M7 }

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/
#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
#define MCU_START_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"

static SRAMCTL_Type* const Clock_Ip_SramCtlM7BasePtrs[SRAMCTL_M7_INSTANCE_COUNT] = IP_SRAMCTL_M7_BASE_PTRS;
static SRAMCTL_CPE_Type* const Clock_Ip_SramCtlCpeBasePtrs[SRAMCTL_CPE_INSTANCE_COUNT] = IP_SRAMCTL_CPE_BASE_PTRS;
static SRAMCTL_Type* const Clock_Ip_SramCtlBasePtrs[SRAMCTL_INSTANCE_COUNT] = IP_SRAMCTL_BASE_PTRS;

#define MCU_STOP_SEC_CONST_UNSPECIFIED
#include "Mcu_MemMap.h"
#endif




/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
/* Clock start section code */
#define MCU_START_SEC_CODE
#include "Mcu_MemMap.h"

static void CheckPartition_0_From_IP_MC_ME_Module(void);
static void CheckPartition_1_From_IP_MC_ME_Module(void);
static void CheckPartition_2_From_IP_MC_ME_Module(void);
static void CheckPartition_5_From_IP_MC_ME_Module(void);
static void CheckPartition_0_From_IP_CPE_MC_ME_Module(void);
static void CheckPartition_0_From_IP_LPE_MC_ME_Module(void);
static void Clock_Ip_Pll0PowerClockIp(void);
static void Clock_Ip_Pll1PowerClockIp(void);
static void Clock_Ip_CpePllPowerClockIp(void);
static void Clock_Ip_McCgm0PowerClockIp(void);
static void Clock_Ip_McCgm1PowerClockIp(void);
static void Clock_Ip_McCgm2PowerClockIp(void);
static void Clock_Ip_McCgm3PowerClockIp(void);
static void Clock_Ip_McCgm5PowerClockIp(void);
static void Clock_Ip_CpeMcCgmPowerClockIp(void);
static void Clock_Ip_LpeMcCgmPowerClockIp(void);
static void Clock_Ip_LpeFxoscPowerClockIp(void);
static void Clock_Ip_LpeSxoscPowerClockIp(void);
static void Clock_Ip_CmuFc1PowerClockIp(void);
static void Clock_Ip_CmuFc0PowerClockIp(void);
static void Clock_Ip_CpeCmuFcPowerClockIp(void);
static void Clock_Ip_LpeCmuFcPowerClockIp(void);
static void Clock_Ip_PowerClockIpModules(void);
static void Clock_Ip_PowerClockIpPllModules(void);
static void Clock_Ip_PowerClockIpCgmModules(void);
static void Clock_Ip_PowerClockIpCmuModules(void);


#ifdef CLOCK_IP_POWER_NOTIFICATIONS
#if (CLOCK_IP_POWER_NOTIFICATIONS == STD_ON)
static void Clock_Ip_ClockInitializeObjects(Clock_Ip_ClockConfigType const * Config);
static void Clock_Ip_RampDown_SaveMonitorsAndSelectors(void);
static void Clock_Ip_RampDown_SaveFracDivsPllsAndDividers(void);
static void Clock_Ip_RampDown_ForPowerModeChange(void);
static void Clock_Ip_RampUp_RestoreClocks(void);
static void Clock_Ip_RampUp_WaitAndEnable(void);
static void Clock_Ip_RampUp_ForPowerModeChange(void);

static uint32 Clock_Ip_GetPllInstance(Clock_Ip_NameType PllName);
static uint32 Clock_Ip_GetDfsInstance(Clock_Ip_NameType FracDivName);
static uint32 Clock_Ip_GetPllOutputDividerInstance(Clock_Ip_NameType Clock_Ip_OutputDivName);

#endif
#endif

uint32 Clock_Ip_GetRegisterValue(volatile const uint32 * RegAddr);
void Clock_Ip_ClearBit(volatile uint32 * RegAddr, uint32 BitPosition);
static uint32 Clock_Ip_GetRegisterValue_PriviledgeMode(volatile const uint32 * RegAddr);
static void Clock_Ip_ClearBit_PriviledgeMode(volatile uint32 * RegAddr, uint32 BitPosition);

#define MCU_STOP_SEC_CODE
#include "Mcu_MemMap.h"

#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES

/* Clock start rom section code */
#define MCU_START_SEC_CODE_AC
#include "Mcu_MemMap.h"

static uint32 Clock_Ip_GetIwsSetting(uint64 ConfiguredCoreClockFrequnecy,
                                     uint64 Threshold0,
                                     uint64 Threshold1,
                                     uint64 Threshold2);
/* Clock stop rom section code */
#define MCU_STOP_SEC_CODE_AC
#include "Mcu_MemMap.h"

#endif /* CLOCK_IP_HAS_RAM_WAIT_STATES */


/* Clock start section code */
#define MCU_START_SEC_CODE
#include "Mcu_MemMap.h"


uint32 Clock_Ip_GetRegisterValue(volatile const uint32 * RegAddr)
{
    /* read register value */
    return *RegAddr;
}

void Clock_Ip_ClearBit(volatile uint32 * RegAddr, uint32 BitPosition)
{
    /* clear bit at BitPosition*/
    *RegAddr &= ~(1UL << BitPosition);
}

static uint32 Clock_Ip_GetRegisterValue_PriviledgeMode(volatile const uint32 * RegAddr)
{
#ifdef CLOCK_IP_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)
    return OsIf_Trusted_Call_Return1param(Clock_Ip_GetRegisterValue,RegAddr);
    #else /* (STD_OFF == CLOCK_IP_ENABLE_USER_MODE_SUPPORT) */
    return Clock_Ip_GetRegisterValue(RegAddr);
    #endif
#endif
}

static void Clock_Ip_ClearBit_PriviledgeMode(volatile uint32 * RegAddr, uint32 BitPosition)
{
#ifdef CLOCK_IP_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == CLOCK_IP_ENABLE_USER_MODE_SUPPORT)
    OsIf_Trusted_Call2params(Clock_Ip_ClearBit,(RegAddr),(BitPosition));
    #else /* (STD_OFF == CLOCK_IP_ENABLE_USER_MODE_SUPPORT) */
    Clock_Ip_ClearBit(RegAddr,BitPosition);
    #endif
#endif
}


static uint32 Clock_Ip_GetPllInstance(Clock_Ip_NameType PllName)
{
    uint32 Instance = 0U;

    switch (PllName)
    {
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

    return Instance;
}

static uint32 Clock_Ip_GetDfsInstance(Clock_Ip_NameType FracDivName)
{
    uint32 Instance = 0U;

    switch (FracDivName)
    {
        /*----- PLL_0 DFS0..3 -----*/
#if defined(CLOCK_IP_HAS_PLL0_DFS0_CLK)
        case PLL0_DFS0_CLK:
            Instance = 0U;
            break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS1_CLK)
        case PLL0_DFS1_CLK:
            Instance = 1U;
            break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS2_CLK)
        case PLL0_DFS2_CLK:
            Instance = 2U;
            break;
#endif
#if defined(CLOCK_IP_HAS_PLL0_DFS3_CLK)
        case PLL0_DFS3_CLK:
            Instance = 3U;
            break;
#endif
        default:
            /* Not supported */
            Instance = 0U;
            break;
    }

    return Instance;
}

static uint32 Clock_Ip_GetPllOutputDividerInstance(Clock_Ip_NameType Clock_Ip_OutputDivName)
{
    uint32 Instance = 0U;

    switch (Clock_Ip_OutputDivName)
    {
#if defined(CLOCK_IP_HAS_PLL0_DIV0_CLK)
        case PLL0_DIV0_CLK:
            Instance = 0U;
            break;
#endif
#if defined(CLOCK_IP_HAS_PLL1_DIV0_CLK)
        case PLL1_DIV0_CLK:
            Instance = 1U;
            break;
#endif
#if defined(CLOCK_IP_HAS_CPEPLL_DIV0_CLK)
        case CPEPLL_DIV0_CLK:
            Instance = 2U;
            break;
#endif
        default:
            /* Not supported */
            Instance = 0U;
            break;
    }

    return Instance;
}



/***************************************************
 ***************************************************
 ***************************************************
 ****** RAMP DOWN   POWER MODE CHANGE  *************
 ***************************************************
 ***************************************************
 ***************************************************/
static void Clock_Ip_RampDown_SaveMonitorsAndSelectors(void)
{
    uint32 Entry;
    uint32 Index;

    Clock_Ip_NameType MonitorClkName;  /* Clock name of the monitor. */
    Clock_Ip_NameType SelectorClkName;  /* Clock name of the selector. */

    /* Save the state of monitors and disable monitors */
    for (Index = CLOCK_IP_RECONFIGURED_MONITORS_NO; Index > 0U; Index--)    /* Disable monitors. */
    {
        MonitorClkName = Clock_Ip_aeReconfiguredCmuNames[Index-1U];
        Entry = Clock_Ip_au16ClockFeatures[MonitorClkName][CLOCK_LLD_CMU_INDEX];

        /* Save the state of divider. Disable dividers. */
        Clock_Ip_MonitorsStateTable[Entry] = ClockLLD_Monitors(MonitorClkName)->GetState();
        ClockLLD_Monitors(MonitorClkName)->Disable();
    }

    /* Save the value of selectors and reset selectors */
    for (Index = CLOCK_IP_RECONFIGURED_SELECTORS_NO; Index > 0U; Index--)    /* Reset selectors. */
    {
        SelectorClkName = Clock_Ip_aeReconfiguredSelectorNames[Index-1U];
        Entry = Clock_Ip_au16ClockFeatures[SelectorClkName][CLOCK_LLD_SELECTOR_ENTRY];

        /* Save the state of divider. Disable dividers. */
        Clock_Ip_SelectorsSourceTable[Entry] = ClockLLD_Selectors(SelectorClkName)->GetSource();
        ClockLLD_Selectors(SelectorClkName)->Reset();
    }

}


static void Clock_Ip_RampDown_SaveFracDivsPllsAndDividers(void)
{
    uint32 Entry;
    uint32 Index;

    Clock_Ip_NameType FracDivClkName;  /* Clock name of the fractional divider. */
    Clock_Ip_NameType PllClkName;  /* Clock name of the pll. */
    Clock_Ip_NameType DividerClkName;  /* Clock name of the divider. */

    Clock_Ip_NameType InputReferenceName = RESERVED_CLK;
    uint32 PredividerValue = 0;
    float32 MultiplierValue = 0.0f;
    uint32 PostdividerValue = 0;
    /* Save the state of fractional dividers and disable fractional dividers */
    for (Index = CLOCK_IP_RECONFIGURED_FRAC_DIVS_NO; Index > 0U; Index--)    /* Disable monitors. */
    {
        FracDivClkName = Clock_Ip_aeReconfiguredFracDivNames[Index-1U];
        Entry = Clock_Ip_GetDfsInstance(FracDivClkName);

        /* Save the state of fractional divider. Disable fractional dividers. */
        Clock_Ip_FracDivsStateTable[Entry] = ClockLLD_FracDividers(FracDivClkName)->GetState();
        Clock_Ip_FracDivsValueTable[Entry] = ClockLLD_FracDividers(FracDivClkName)->GetDividerValue();
        ClockLLD_FracDividers(FracDivClkName)->Disable();
    }

    /* Save the state of fractional dividers and disable fractional dividers */
    for (Index = CLOCK_IP_RECONFIGURED_PLLS_NO; Index > 0U; Index--)    /* Disable monitors. */
    {
        PllClkName = Clock_Ip_aeReconfiguredPllNames[Index-1U];
        Entry = Clock_Ip_GetPllInstance(PllClkName);

        /* Save the state of pll. Disable plls. */
        Clock_Ip_PllStateTable[Entry] = ClockLLD_Plls(PllClkName)->GetState();
        (void)ClockLLD_Plls(PllClkName)->GetValues(&InputReferenceName, &PredividerValue, &MultiplierValue, &PostdividerValue, NULL_PTR);
        Clock_Ip_PllInputReferenceNameTable[Entry] = InputReferenceName;
        Clock_Ip_PllPredividerValueTable[Entry] = PredividerValue;
        Clock_Ip_PllMultiplierValueTable[Entry] = MultiplierValue;
        Clock_Ip_PllPostdividerValueTable[Entry] = PostdividerValue;

        ClockLLD_Plls(PllClkName)->Disable();
    }


    /* Save the state of dividers and disable dividers */
    for (Index = CLOCK_IP_RECONFIGURED_DIVIDERS_NO; Index > 0U; Index--)    /* Divider software reset. */
    {
        DividerClkName = Clock_Ip_aeReconfiguredDividerNames[Index-1U];

        /* Save the state of divider. Disable dividers. */
        if (DividerClkName < THE_LAST_PRODUCER_CLK)
        {
            Entry = Clock_Ip_GetPllOutputDividerInstance(DividerClkName);
            Clock_Ip_PllOutputDividersStateTable[Entry] = ClockLLD_Dividers(DividerClkName)->GetState();
            Clock_Ip_PllOutputDividersValueTable[Entry] = (uint8)ClockLLD_Dividers(DividerClkName)->GetDividerValue();
        }
        else
        {
            Entry = Clock_Ip_au16ClockFeatures[DividerClkName][CLOCK_LLD_DIVIDER_ENTRY];
            Clock_Ip_DividersStateTable[Entry] = ClockLLD_Dividers(DividerClkName)->GetState();
            Clock_Ip_DividersValueTable[Entry] = (uint8)ClockLLD_Dividers(DividerClkName)->GetDividerValue();
        }

        /* Disable dividers. */
        ClockLLD_Dividers(DividerClkName)->Disable();
    }


}


static void Clock_Ip_RampDown_ForPowerModeChange(void)
{
    /* Save and disable monitors and selectors. */
    Clock_Ip_RampDown_SaveMonitorsAndSelectors();

    /* Save and disable fractional dividers, plls and dividers. */
    Clock_Ip_RampDown_SaveFracDivsPllsAndDividers();
}


/***************************************************
 ***************************************************
 ***************************************************
 ******   RAMP UP   POWER MODE CHANGE  *************
 ***************************************************
 ***************************************************
 ***************************************************/
static void Clock_Ip_RampUp_RestoreClocks(void)
{
    uint32 Entry;
    uint32 Index;

    Clock_Ip_NameType SelectorClkName;  /* Clock name of the selector. */
    Clock_Ip_NameType FracDivClkName;  /* Clock name of the fractional divider. */
    Clock_Ip_NameType PllClkName;  /* Clock name of the pll. */
    Clock_Ip_NameType DividerClkName;  /* Clock name of the divider. */


    /* Save the state of dividers and disable dividers */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_DIVIDERS_NO; Index++)     /* Divider software reset. */
    {
        DividerClkName = Clock_Ip_aeReconfiguredDividerNames[Index];

        /* Save the state of divider. Disable dividers. */
        if (DividerClkName < THE_LAST_PRODUCER_CLK)
        {
            Entry = Clock_Ip_GetPllOutputDividerInstance(DividerClkName);

            /* Restore divider if it was already enabled before */
            if( Clock_Ip_PllOutputDividersStateTable[Entry] == TRUE)
            {
                ClockLLD_Dividers(DividerClkName)->Set(Clock_Ip_DividersValueTable[Entry]);
            }
        }
        else
        {
            Entry = Clock_Ip_au16ClockFeatures[DividerClkName][CLOCK_LLD_DIVIDER_ENTRY];

            /* Restore divider if it was already enabled before */
            if (Clock_Ip_DividersStateTable[Entry] == TRUE)
            {
                ClockLLD_Dividers(DividerClkName)->Set(Clock_Ip_DividersValueTable[Entry]);
            }
        }
    }

    /* Restore plls */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_PLLS_NO; Index++)
    {
        PllClkName = Clock_Ip_aeReconfiguredPllNames[Index];
        Entry = Clock_Ip_GetPllInstance(PllClkName);

        /* Restore pll if it was already enabled before */
        if (Clock_Ip_PllStateTable[Entry] == TRUE)
        {
            ClockLLD_Plls(PllClkName)->Set(Clock_Ip_PllInputReferenceNameTable[Entry],Clock_Ip_PllPredividerValueTable[Entry],Clock_Ip_PllMultiplierValueTable[Entry],Clock_Ip_PllPostdividerValueTable[Entry]);
            ClockLLD_Plls(PllClkName)->Enable();
        }
    }

    /* Restore fractional dividers. */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_FRAC_DIVS_NO; Index++)
    {
        FracDivClkName = Clock_Ip_aeReconfiguredFracDivNames[Index];
        Entry = Clock_Ip_GetDfsInstance(FracDivClkName);

        /* Restore frac div if it was already enabled before */
        if (Clock_Ip_FracDivsStateTable[Entry] == TRUE)
        {
            ClockLLD_FracDividers(FracDivClkName)->Set(Clock_Ip_FracDivsValueTable[Entry]);
            ClockLLD_FracDividers(FracDivClkName)->Enable();
        }
    }

    /* Clock monitors must be set here immediately after plls and fractional dividers are configured. Cmus must be enabled at the end. */

    /* Restore the value of selectors. */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_SELECTORS_NO; Index++)
    {
        SelectorClkName = Clock_Ip_aeReconfiguredSelectorNames[Index];
        Entry = Clock_Ip_au16ClockFeatures[SelectorClkName][CLOCK_LLD_SELECTOR_ENTRY];

        /* Restore selector if it was already configured before */
        if ((Clock_Ip_SelectorsSourceTable[Entry] != SAFE_CLK) && (Clock_Ip_SelectorsSourceTable[Entry] != gated_clk))
        {
            ClockLLD_Selectors(SelectorClkName)->Set(Clock_Ip_SelectorsSourceTable[Entry]);
        }
    }

}


static void Clock_Ip_RampUp_WaitAndEnable(void)
{
    uint32 Entry;
    uint32 Index;

    Clock_Ip_NameType MonitorClkName;  /* Clock name of the monitor. */
    Clock_Ip_NameType SelectorClkName;  /* Clock name of the selector. */
    Clock_Ip_NameType FracDivClkName;  /* Clock name of the fractional divider. */
    Clock_Ip_NameType PllClkName;  /* Clock name of the pll. */
    /* Wait for plls to lock. */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_PLLS_NO; Index++)
    {
        PllClkName = Clock_Ip_aeReconfiguredPllNames[Index];
        Entry = Clock_Ip_GetPllInstance(PllClkName);

        /* Restore pll if it was already enabled before */
        if (Clock_Ip_PllStateTable[Entry] == TRUE)
        {
            ClockLLD_Plls(PllClkName)->Wait();
        }
    }

    /* Wait for fractional dividers to lock. */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_FRAC_DIVS_NO; Index++)
    {
        FracDivClkName = Clock_Ip_aeReconfiguredFracDivNames[Index];
        Entry = Clock_Ip_GetDfsInstance(FracDivClkName);

        /* Restore frac div if it was already enabled before */
        if (Clock_Ip_FracDivsStateTable[Entry] == TRUE)
        {
            ClockLLD_FracDividers(FracDivClkName)->Wait();
        }
    }

    /* Wait for selector to complete transition. */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_SELECTORS_NO; Index++)     /* Reset selectors. */
    {
        SelectorClkName = Clock_Ip_aeReconfiguredSelectorNames[Index];
        Entry = Clock_Ip_au16ClockFeatures[SelectorClkName][CLOCK_LLD_SELECTOR_ENTRY];

        /* Restore selector if it was already configured before */
        if ((Clock_Ip_SelectorsSourceTable[Entry] != SAFE_CLK) && (Clock_Ip_SelectorsSourceTable[Entry] != gated_clk))
        {
            ClockLLD_Selectors(SelectorClkName)->Wait();
        }
    }

    /* Save the state of monitors and disable monitors */
    for (Index = 0U; Index < CLOCK_IP_RECONFIGURED_MONITORS_NO; Index++)    /* Enable monitors. */
    {
        MonitorClkName = Clock_Ip_aeReconfiguredCmuNames[Index];
        Entry = Clock_Ip_au16ClockFeatures[MonitorClkName][CLOCK_LLD_CMU_INDEX];

        /* Restore frac div if it was already enabled before */
        if (Clock_Ip_MonitorsStateTable[Entry] == TRUE)
        {
            ClockLLD_Monitors(MonitorClkName)->Enable();
        }
    }
}


static void Clock_Ip_RampUp_ForPowerModeChange(void)
{
    /* Power on from MC_ME hw ip modules related to clock: plls, cgm, xosc ... */
    Clock_Ip_PowerClockIpModules();

    /* Restore dividers, plls, fractional dividers and selectors. */
    Clock_Ip_RampUp_RestoreClocks();

    /* Wait for plls and fractional dividers to lock, wait for selectors to
       complete transition and re-enable monitors. */
    Clock_Ip_RampUp_WaitAndEnable();
}



#ifdef CLOCK_IP_POWER_NOTIFICATIONS
#if (CLOCK_IP_POWER_NOTIFICATIONS == STD_ON)
/* Notifies the clock driver of a power mode change request.
 * Called from Power_Ip_Specific_RequestPowerModeChange() before and after
 * the mode transition so the clock driver can take any required action. */
void Clock_Ip_ClockPowerNotifications(Clock_Ip_PowerModesType PowerMode, Clock_Ip_PowerNotificationType Notification)
{
    switch (PowerMode)
    {
        case LPRUN_MODE:
        case STANDBY_MODE:
        {
            if (BEFORE_POWER_MODE_CHANGE == Notification)
            {
                Clock_Ip_RampDown_ForPowerModeChange();
            }
        }
        break;

        case RUN_MODE:
        {
            if (POWER_MODE_CHANGED == Notification)
            {
                Clock_Ip_RampUp_ForPowerModeChange();
            }
        }
        break;

        default:
        {
            /* Invalid power mode */
        }
        break;
    }
}


static void CheckPartition_0_From_IP_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    if  ((IP_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK) == 0U)
    {
        /* Enable partitions */
        IP_MC_ME->PRTN0_PCONF |= MC_ME_PRTN0_PCONF_PCE_MASK;

        /* Prepare partition update */
        IP_MC_ME->PRTN0_PUPD  |= MC_ME_PRTN0_PUPD_PCUD_MASK;

        /* Trigger partition update by writing CTL_KEYs */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /* Poll partition update status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }

        /* Check partition clocks' status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }
    }
}

static void CheckPartition_1_From_IP_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    if  ((IP_MC_ME->PRTN1_STAT & MC_ME_PRTN1_STAT_PCS_MASK) == 0U)
    {
        /* Enable partitions */
        IP_MC_ME->PRTN1_PCONF |= MC_ME_PRTN1_PCONF_PCE_MASK;

        /* Prepare partition update */
        IP_MC_ME->PRTN1_PUPD  |= MC_ME_PRTN1_PUPD_PCUD_MASK;

        /* Trigger partition update by writing CTL_KEYs */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /* Poll partition update status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN1_PUPD & MC_ME_PRTN1_PUPD_PCUD_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        /* Check partition clocks' status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN1_STAT & MC_ME_PRTN1_STAT_PCS_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }
    }
}

static void CheckPartition_2_From_IP_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    if  ((IP_MC_ME->PRTN2_STAT & MC_ME_PRTN2_STAT_PCS_MASK) == 0U)
    {
        /* Enable partitions */
        IP_MC_ME->PRTN2_PCONF |= MC_ME_PRTN2_PCONF_PCE_MASK;

        /* Prepare partition update */
        IP_MC_ME->PRTN2_PUPD  |= MC_ME_PRTN2_PUPD_PCUD_MASK;

        /* Trigger partition update by writing CTL_KEYs */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /* Poll partition update status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }

        /* Check partition clocks' status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN2_STAT & MC_ME_PRTN2_STAT_PCS_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }
    }
}

static void CheckPartition_5_From_IP_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    if  ((IP_MC_ME->PRTN5_STAT & MC_ME_PRTN5_STAT_PCS_MASK) == 0U)
    {
        /* Enable partitions */
        IP_MC_ME->PRTN5_PCONF |= MC_ME_PRTN5_PCONF_PCE_MASK;

        /* Prepare partition update */
        IP_MC_ME->PRTN5_PUPD  |= MC_ME_PRTN5_PUPD_PCUD_MASK;

        /* Trigger partition update by writing CTL_KEYs */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /* Poll partition update status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN5_PUPD & MC_ME_PRTN5_PUPD_PCUD_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }

        /* Check partition clocks' status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_MC_ME->PRTN5_STAT & MC_ME_PRTN5_STAT_PCS_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }
    }
}

static void CheckPartition_0_From_IP_CPE_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    /* Check if partition is in reset */
    if ((Clock_Ip_GetRegisterValue_PriviledgeMode((const volatile uint32 *)(&IP_LPE_MC_RGM->PSTAT4_0)) & MC_RGM_PSTAT0_0_PERIPH_0_STAT_MASK) != 0U)
    {
        /* Get partition out of reset */
        Clock_Ip_ClearBit_PriviledgeMode((volatile uint32 *)(&IP_LPE_MC_RGM->PRST4_0), MC_RGM_PRST0_0_PERIPH_0_RST_SHIFT);

        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = Clock_Ip_GetRegisterValue_PriviledgeMode((const volatile uint32 *)(&IP_LPE_MC_RGM->PSTAT4_0)) & MC_RGM_PRST0_0_PERIPH_0_RST_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }

        if  ((IP_CPE_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK) == 0U)
        {
            /* Enable partitions */
            IP_CPE_MC_ME->PRTN0_PCONF |= MC_ME_PRTN0_PCONF_PCE_MASK;

            /* Prepare partition update */
            IP_CPE_MC_ME->PRTN0_PUPD  |= MC_ME_PRTN0_PUPD_PCUD_MASK;

            /* Trigger partition update by writing CTL_KEYs */
            IP_CPE_MC_ME->CTL_KEY = 0x5AF0;
            IP_CPE_MC_ME->CTL_KEY = 0xA50F;

            /* Poll partition update status */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                Status = IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK;
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
            }
            while ((0U != Status) && (FALSE == TimeoutOccurred));

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }

            /* Check partition clocks' status */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                Status = IP_CPE_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK;
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
            }
            while ((0U == Status) && (FALSE == TimeoutOccurred));

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void CheckPartition_0_From_IP_LPE_MC_ME_Module(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;
    uint32 Status;

    if  ((IP_LPE_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK) == 0U)
    {
        /* Enable partitions */
        IP_LPE_MC_ME->PRTN0_PCONF |= MC_ME_PRTN0_PCONF_PCE_MASK;

        /* Prepare partition update */
        IP_LPE_MC_ME->PRTN0_PUPD  |= MC_ME_PRTN0_PUPD_PCUD_MASK;

        /* Trigger partition update by writing CTL_KEYs */
        IP_LPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_LPE_MC_ME->CTL_KEY = 0xA50F;

        /* Poll partition update status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U != Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }

        /* Check partition clocks' status */
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        do
        {
            Status = IP_LPE_MC_ME->PRTN0_STAT & MC_ME_PRTN0_STAT_PCS_MASK;
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((0U == Status) && (FALSE == TimeoutOccurred));

        if (TRUE == TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
        }
    }
}

static void Clock_Ip_Pll0PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_2_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK47_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN2_COFB1_CLKEN |= MC_ME_PRTN2_COFB1_CLKEN_REQ47(1U);   /* REQ47: Hardware ip module */
        IP_MC_ME->PRTN2_PCONF       |= MC_ME_PRTN2_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN2_PUPD        |= MC_ME_PRTN2_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK47_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK47_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, PLL0_CLK);
            }
        }
    }
}

static void Clock_Ip_Pll1PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_5_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK80_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN5_COFB2_CLKEN |= MC_ME_PRTN5_COFB2_CLKEN_REQ80(1U);   /* REQ80: Hardware ip module */
        IP_MC_ME->PRTN5_PCONF       |= MC_ME_PRTN5_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN5_PUPD        |= MC_ME_PRTN5_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN5_PUPD & MC_ME_PRTN5_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK80_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN5_PUPD & MC_ME_PRTN5_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK80_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, PLL1_CLK);
            }
        }
    }
}

static void Clock_Ip_CpePllPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_CPE_MC_ME_Module();

    if (0U == (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK30_MASK))
    {
        /* Power PLL device */
        IP_CPE_MC_ME->PRTN0_COFB0_CLKEN |= MC_ME_PRTN0_COFB0_CLKEN_REQ30(1U);   /* REQ30: Hardware ip module */
        IP_CPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_CPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_CPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_CPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK30_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK30_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, CPEPLL_CLK);
            }
        }
    }
}

static void Clock_Ip_McCgm0PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK37_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN0_COFB1_CLKEN |= MC_ME_PRTN0_COFB1_CLKEN_REQ37(1U);   /* REQ37: Hardware ip module */
        IP_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK37_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK37_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_McCgm1PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK38_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN0_COFB1_CLKEN |= MC_ME_PRTN0_COFB1_CLKEN_REQ38(1U);   /* REQ38: Hardware ip module */
        IP_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK38_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK38_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_McCgm2PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_1_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN1_COFB1_STAT & MC_ME_PRTN1_COFB1_STAT_BLOCK63_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN1_COFB1_CLKEN |= MC_ME_PRTN1_COFB1_CLKEN_REQ63(1U);   /* REQ63: Hardware ip module */
        IP_MC_ME->PRTN1_PCONF       |= MC_ME_PRTN1_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN1_PUPD        |= MC_ME_PRTN1_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN1_PUPD & MC_ME_PRTN1_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN1_COFB1_STAT & MC_ME_PRTN1_COFB1_STAT_BLOCK63_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN1_PUPD & MC_ME_PRTN1_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN1_COFB1_STAT & MC_ME_PRTN1_COFB1_STAT_BLOCK63_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_McCgm3PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_2_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK46_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN2_COFB1_CLKEN |= MC_ME_PRTN2_COFB1_CLKEN_REQ46(1U);   /* REQ46: Hardware ip module */
        IP_MC_ME->PRTN2_PCONF       |= MC_ME_PRTN2_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN2_PUPD        |= MC_ME_PRTN2_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK46_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK46_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_McCgm5PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_5_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK79_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN5_COFB2_CLKEN |= MC_ME_PRTN5_COFB2_CLKEN_REQ79(1U);   /* REQ79: Hardware ip module */
        IP_MC_ME->PRTN5_PCONF       |= MC_ME_PRTN5_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN5_PUPD        |= MC_ME_PRTN5_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN5_PUPD & MC_ME_PRTN5_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK79_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN5_PUPD & MC_ME_PRTN5_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN5_COFB2_STAT & MC_ME_PRTN5_COFB2_STAT_BLOCK79_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_CpeMcCgmPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_CPE_MC_ME_Module();

    if (0U == (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK29_MASK))
    {
        /* Power PLL device */
        IP_CPE_MC_ME->PRTN0_COFB0_CLKEN |= MC_ME_PRTN0_COFB0_CLKEN_REQ29(1U);   /* REQ29: Hardware ip module */
        IP_CPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_CPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_CPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_CPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK29_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_CPE_MC_ME->PRTN0_COFB0_STAT & MC_ME_PRTN0_COFB0_STAT_BLOCK29_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_LpeMcCgmPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_LPE_MC_ME_Module();

    if (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK72_MASK))
    {
        /* Power PLL device */
        IP_LPE_MC_ME->PRTN0_COFB2_CLKEN |= MC_ME_PRTN0_COFB2_CLKEN_REQ72(1U);   /* REQ72: Hardware ip module */
        IP_LPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_LPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_LPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_LPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK72_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK72_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_LpeFxoscPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_LPE_MC_ME_Module();

    if (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK68_MASK))
    {
        /* Power PLL device */
        IP_LPE_MC_ME->PRTN0_COFB2_CLKEN |= MC_ME_PRTN0_COFB2_CLKEN_REQ68(1U);   /* REQ68: Hardware ip module */
        IP_LPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_LPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_LPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_LPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK68_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK68_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_LpeSxoscPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_LPE_MC_ME_Module();

    if (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK70_MASK))
    {
        /* Power PLL device */
        IP_LPE_MC_ME->PRTN0_COFB2_CLKEN |= MC_ME_PRTN0_COFB2_CLKEN_REQ70(1U);   /* REQ70: Hardware ip module */
        IP_LPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_LPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_LPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_LPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK70_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK70_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_CmuFc1PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK44_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN0_COFB1_CLKEN |= MC_ME_PRTN0_COFB1_CLKEN_REQ44(1U);   /* REQ44: Hardware ip module */
        IP_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK44_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK44_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_CmuFc0PowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_2_From_IP_MC_ME_Module();

    if (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK49_MASK))
    {
        /* Power PLL device */
        IP_MC_ME->PRTN2_COFB1_CLKEN |= MC_ME_PRTN2_COFB1_CLKEN_REQ49(1U);   /* REQ49: Hardware ip module */
        IP_MC_ME->PRTN2_PCONF       |= MC_ME_PRTN2_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_MC_ME->PRTN2_PUPD        |= MC_ME_PRTN2_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_MC_ME->CTL_KEY = 0x5AF0;
        IP_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) ||
            (0U == (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK49_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_MC_ME->PRTN2_PUPD & MC_ME_PRTN2_PUPD_PCUD_MASK)) &&
                    (0U != (IP_MC_ME->PRTN2_COFB1_STAT & MC_ME_PRTN2_COFB1_STAT_BLOCK49_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_CpeCmuFcPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_CPE_MC_ME_Module();

    if (0U == (IP_CPE_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK33_MASK))
    {
        /* Power PLL device */
        IP_CPE_MC_ME->PRTN0_COFB1_CLKEN |= MC_ME_PRTN0_COFB1_CLKEN_REQ33(1U);   /* REQ33: Hardware ip module */
        IP_CPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_CPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_CPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_CPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_CPE_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK33_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_CPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_CPE_MC_ME->PRTN0_COFB1_STAT & MC_ME_PRTN0_COFB1_STAT_BLOCK33_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

static void Clock_Ip_LpeCmuFcPowerClockIp(void)
{
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    boolean TimeoutOccurred = FALSE;

    CheckPartition_0_From_IP_LPE_MC_ME_Module();

    if (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK73_MASK))
    {
        /* Power PLL device */
        IP_LPE_MC_ME->PRTN0_COFB2_CLKEN |= MC_ME_PRTN0_COFB2_CLKEN_REQ73(1U);   /* REQ73: Hardware ip module */
        IP_LPE_MC_ME->PRTN0_PCONF       |= MC_ME_PRTN0_PCONF_PCE_MASK;          /* PCE=1: Enable the clock to Partition #1 */
        IP_LPE_MC_ME->PRTN0_PUPD        |= MC_ME_PRTN0_PUPD_PCUD_MASK;          /* PCUD=1: Trigger the hardware process */
        IP_LPE_MC_ME->CTL_KEY = 0x5AF0;
        IP_LPE_MC_ME->CTL_KEY = 0xA50F;

        /*
            Check whether hardware update process finished (PCUD is zero in this case)
            and peripheral clock gate state (Gate State is 1U in this case).
            Otherwise wait for hardware status to update.
         */
        if ((0U != (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) ||
            (0U == (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK73_MASK)))

        {
            /* Wait for hardware to update */
            Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
            do
            {
                TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                /*
                    Check whether hardware update process finished (PCUD is zero in this case)
                    and peripheral clock gate state (Gate State is 1U in this case).
                 */
                if ((0U == (IP_LPE_MC_ME->PRTN0_PUPD & MC_ME_PRTN0_PUPD_PCUD_MASK)) &&
                    (0U != (IP_LPE_MC_ME->PRTN0_COFB2_STAT & MC_ME_PRTN0_COFB2_STAT_BLOCK73_MASK)))
                {
                    break;
                }
            }while (FALSE == TimeoutOccurred);

            if (TRUE == TimeoutOccurred)
            {
                /* Report timeout error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, RESERVED_CLK);
            }
        }
    }
}

/* Power clock ip pll modules */
static void Clock_Ip_PowerClockIpPllModules(void)
{
    Clock_Ip_Pll0PowerClockIp();
    Clock_Ip_Pll1PowerClockIp();
    Clock_Ip_CpePllPowerClockIp();
}

/* Power clock ip cgm modules */
static void Clock_Ip_PowerClockIpCgmModules(void)
{
    Clock_Ip_McCgm0PowerClockIp();
    Clock_Ip_McCgm1PowerClockIp();
    Clock_Ip_McCgm2PowerClockIp();
    Clock_Ip_McCgm3PowerClockIp();
    Clock_Ip_McCgm5PowerClockIp();
    Clock_Ip_CpeMcCgmPowerClockIp();
    Clock_Ip_LpeMcCgmPowerClockIp();
}

/* Power clock ip cmu modules */
static void Clock_Ip_PowerClockIpCmuModules(void)
{
    Clock_Ip_CmuFc1PowerClockIp();
    Clock_Ip_CmuFc0PowerClockIp();
    Clock_Ip_CpeCmuFcPowerClockIp();
    Clock_Ip_LpeCmuFcPowerClockIp();
}

/* Power clock ip modules */
static void Clock_Ip_PowerClockIpModules(void)
{
    Clock_Ip_PowerClockIpPllModules();
    Clock_Ip_PowerClockIpCgmModules();

    Clock_Ip_LpeFxoscPowerClockIp();
    Clock_Ip_LpeSxoscPowerClockIp();

    Clock_Ip_PowerClockIpCmuModules();
}

/* Initialize objects for clock */
static void Clock_Ip_ClockInitializeObjects(Clock_Ip_ClockConfigType const * Config)
{
    (void)Config;
}

#endif
#endif


/* Clock stop section code */
#define MCU_STOP_SEC_CODE
#include "Mcu_MemMap.h"



#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
/* Clock start section code */
#define MCU_START_SEC_CODE_AC
#include "Mcu_MemMap.h"





/* Calculate ram wait states value */
static uint32 Clock_Ip_GetIwsSetting(uint64 ConfiguredCoreClockFrequnecy, uint64 Threshold0, uint64 Threshold1, uint64 Threshold2)
{
    uint32 IwsSetting = 0U;

    if (ConfiguredCoreClockFrequnecy >= Threshold2)
    {
        IwsSetting = 3U;
    }
    else if (ConfiguredCoreClockFrequnecy >= Threshold1)
    {
        IwsSetting = 2U;
    }
    else if (ConfiguredCoreClockFrequnecy >= Threshold0)
    {
        IwsSetting = 1U;
    }
    else
    {
        /* Nothing else to be done. */
    }

    return IwsSetting;
}


/* Set Ram IWS */
void Clock_Ip_SRAMControllerSetRamIWS(uint32 IwsSetting, uint32 SramInsCount, SRAMCTL_Type* const SramBasePtr[])
{
    uint32 Index;
    boolean TimeoutOccurred = FALSE;
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;

    for (Index = 0; Index < SramInsCount; Index++)
    {
        /* Check the request for each initialization */
        if (0U == (SramBasePtr[Index]->RAMCR & SRAMCTL_RAMCR_INIT_MASK))
        {
            /* Write the value for IWS bits (Ram Wait States) */
            SramBasePtr[Index]->RAMCR = (SramBasePtr[Index]->RAMCR & ~SRAMCTL_RAMCR_IWS_MASK) | SRAMCTL_RAMCR_IWS(IwsSetting);
        }
        else
        {
            /* Check that the initialization process is complete */
            if (1U == (SramBasePtr[Index]->RAMSR & SRAMCTL_RAMSR_IDONE_MASK))
            {
                Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
                do
                {
                    /* clear IDONE bit */
                    SramBasePtr[Index]->RAMSR |= SRAMCTL_RAMSR_IDONE_MASK;
                    TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
                }
                while ((1U == (SramBasePtr[Index]->RAMCR & SRAMCTL_RAMCR_INIT_MASK)) && (FALSE == TimeoutOccurred));

                if (FALSE == TimeoutOccurred)
                {
                    /* Write the value for IWS bits (Ram Wait States) */
                    SramBasePtr[Index]->RAMCR = (SramBasePtr[Index]->RAMCR & ~SRAMCTL_RAMCR_IWS_MASK) | SRAMCTL_RAMCR_IWS(IwsSetting);
                }
                else
                {
                    /* Report timeout error */
                    Clock_Ip_ReportClockErrors(CLOCK_IP_SET_RAM_WAIT_STATES_ERROR, RESERVED_CLK);
                }
            }
            else
            {
                /* Not set Ram Waite State to avoid a new RAM initialization. */
                /* Report set ram wait states error */
                Clock_Ip_ReportClockErrors(CLOCK_IP_SET_RAM_WAIT_STATES_ERROR, RESERVED_CLK);
            }
        }
    }
}

/* Clock stop rom section code */
#define MCU_STOP_SEC_CODE_AC
#include "Mcu_MemMap.h"


#endif /*CLOCK_IP_HAS_RAM_WAIT_STATES*/

/* Clock start rom section code */
#define MCU_START_SEC_CODE
#include "Mcu_MemMap.h"

#ifdef CLOCK_IP_HAS_RAM_WAIT_STATES
/* Function set ram wait states */
void Clock_Ip_SetRamWaitStates(void)
{
   /* Process configured frequency values */
    uint32 IwsSetting = 0U;

    uint64 M7CoreClk_ConfiguredFrequency = 0U;
    uint64 CPECoreClk_ConfiguredFrequency = 0U;
    uint64 DSPVCoreClk_ConfiguredFrequency = 0U;

    SRAMCTL_Type* TranslateCpeBasePtrs[SRAMCTL_CPE_INSTANCE_COUNT];
    uint8 Index;

#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
    M7CoreClk_ConfiguredFrequency = (*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[PLTCORE_CLK]].ConfiguredFrequencyValue;
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
    CPECoreClk_ConfiguredFrequency = (*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[CPE_DIV1_CLK]].ConfiguredFrequencyValue;
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
    DSPVCoreClk_ConfiguredFrequency = (*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[PLTDIV1_CLK]].ConfiguredFrequencyValue;
#endif


#if (defined(CLOCK_IP_DEV_ERROR_DETECT) && (CLOCK_IP_DEV_ERROR_DETECT == STD_ON))
#if defined(CLOCK_IP_HAS_PLTCORE_CLK)
    CLOCK_IP_DEV_ASSERT(M7CoreClk_ConfiguredFrequency != 0U);
#endif
#if defined(CLOCK_IP_HAS_CPE_DIV1_CLK)
    CLOCK_IP_DEV_ASSERT(CPECoreClk_ConfiguredFrequency != 0U);
#endif
#if defined(CLOCK_IP_HAS_PLTDIV1_CLK)
    CLOCK_IP_DEV_ASSERT(DSPVCoreClk_ConfiguredFrequency != 0U);
#endif
#endif

    for (Index=0; Index<SRAMCTL_CPE_INSTANCE_COUNT ; Index++)
    {
        TranslateCpeBasePtrs[Index] = (SRAMCTL_Type*)Clock_Ip_SramCtlCpeBasePtrs[Index];
    }

    IwsSetting = Clock_Ip_GetIwsSetting(DSPVCoreClk_ConfiguredFrequency, CLOCK_IP_DSPV_CORE_CLK_THRESHOLD0_FREQUENCY, CLOCK_IP_DSPV_CORE_CLK_THRESHOLD1_FREQUENCY, CLOCK_IP_DSPV_CORE_CLK_THRESHOLD2_FREQUENCY);
    Call_Clock_Ip_SRAMControllerSetRamIWS(IwsSetting,SRAMCTL_INSTANCE_COUNT, (SRAMCTL_Type* const*)Clock_Ip_SramCtlBasePtrs);
    IwsSetting = Clock_Ip_GetIwsSetting(M7CoreClk_ConfiguredFrequency, CLOCK_IP_M7_CORE_CLK_THRESHOLD0_FREQUENCY, CLOCK_IP_M7_CORE_CLK_THRESHOLD1_FREQUENCY, CLOCK_IP_M7_CORE_CLK_THRESHOLD2_FREQUENCY);
    Call_Clock_Ip_SRAMControllerSetRamIWS(IwsSetting,SRAMCTL_M7_INSTANCE_COUNT, (SRAMCTL_Type* const*)Clock_Ip_SramCtlM7BasePtrs);
    IwsSetting = Clock_Ip_GetIwsSetting(CPECoreClk_ConfiguredFrequency, CLOCK_IP_CPE_CORE_CLK_THRESHOLD0_FREQUENCY, CLOCK_IP_CPE_CORE_CLK_THRESHOLD1_FREQUENCY, CLOCK_IP_CPE_CORE_CLK_THRESHOLD2_FREQUENCY);
    Call_Clock_Ip_SRAMControllerSetRamIWS(IwsSetting,SRAMCTL_CPE_INSTANCE_COUNT, (SRAMCTL_Type* const*)TranslateCpeBasePtrs);

}
#endif /*CLOCK_IP_HAS_RAM_WAIT_STATES*/

static void Clock_Ip_SpecificPlatformInitClock(Clock_Ip_ClockConfigType const * Config)
{
    (void)Config;

    /* Power clock ip modules.
     * On some platforms clock ip modules cannot be configured,
     * registers cannot be access until device is powered.
     * Check and power if it is required clock ip modules.
     */
    Clock_Ip_PowerClockIpModules();
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Clock_Ip_Configure_Clockouts
 * Description   : Configure all clockout outputs
 *
 *END**************************************************************************/
static void Clock_Ip_Configure_Clockouts(void)
{
    /********************************************* CLKOUT_RUN *********************************************/
    if (CLOCK_IP_CLKOUT_SKIPPED != (Clock_Ip_pxConfig->CLKOUT_RUN_GPR_CONTROL))
    {
        IP_GPR_1->GPR_RWD_3 = K566_GPR1_GPR_RWD_3_CLOCKOUT_RUN_CLK_EN(Clock_Ip_pxConfig->CLKOUT_RUN_GPR_CONTROL) | K566_GPR1_GPR_RWD_3_CLOCKOUT_RUN_MUX_SEL(Clock_Ip_pxConfig->CLKOUT_RUN_GPR_MUX_VALUE) | K566_GPR1_GPR_RWD_3_CLOCKOUT_RUN_DIV_VAL(Clock_Ip_pxConfig->CLKOUT_RUN_GPR_DIV_VALUE);
    }

   /********************************************* CLKOUT_LPE_RUN *********************************************/
    if (CLOCK_IP_CLKOUT_SKIPPED != (Clock_Ip_pxConfig->CLKOUT_LPE_RUN_GPR_CONTROL))
    {
        IP_LPE_GPR_0->GPR_RWD_1 = K566_LPE_GPR0_GPR_RWD_1_CLKOUT_LPE_CLK_EN(Clock_Ip_pxConfig->CLKOUT_LPE_RUN_GPR_CONTROL) | K566_LPE_GPR0_GPR_RWD_1_CLKOUT_LPE_MUX_SEL(Clock_Ip_pxConfig->CLKOUT_LPE_RUN_GPR_MUX_VALUE) | K566_LPE_GPR0_GPR_RWD_1_CLKOUT_LPE_DIV_VAL(Clock_Ip_pxConfig->CLKOUT_LPE_RUN_GPR_DIV_VALUE);
    }
   /********************************************* CLKOUT_STANDBY *********************************************/
    if (CLOCK_IP_CLKOUT_SKIPPED != (Clock_Ip_pxConfig->CLKOUT_STANDBY_GPR_CONTROL))
    {
        IP_LPE_GPR_0->GPR_RWP_4 &= ~(K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_CLK_EN_MASK | K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_DIV_VAL_MASK | K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_MUX_SEL_MASK);
        IP_LPE_GPR_0->GPR_RWP_4 |= K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_CLK_EN(Clock_Ip_pxConfig->CLKOUT_STANDBY_GPR_CONTROL) | K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_MUX_SEL(Clock_Ip_pxConfig->CLKOUT_STANDBY_GPR_MUX_VALUE) | K566_LPE_GPR0_GPR_RWP_4_CLKOUT_STANDBY_DIV_VAL(Clock_Ip_pxConfig->CLKOUT_STANDBY_GPR_DIV_VALUE);
    }
}

void Clock_Ip_Command(Clock_Ip_ClockConfigType const * Config, Clock_Ip_CommandType Command)
{
    switch (Command)
    {
        case CLOCK_IP_INITIALIZE_PLATFORM_COMMAND:
            Clock_Ip_SpecificPlatformInitClock(Config);
            break;
#ifdef CLOCK_IP_POWER_NOTIFICATIONS
#if (CLOCK_IP_POWER_NOTIFICATIONS == STD_ON)
        case CLOCK_IP_INITIALIZE_CLOCK_OBJECTS_COMMAND:
            Clock_Ip_ClockInitializeObjects(Config);
            break;
#endif
#endif
        case CLOCK_IP_CONFIGURE_CLOCKOUTS_COMMAND:
            Clock_Ip_Configure_Clockouts();
            break;
        default:
            /* Command is not implemented on this platform */
            break;
    }
}

/* Clock stop section code */
#define MCU_STOP_SEC_CODE
#include "Mcu_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

