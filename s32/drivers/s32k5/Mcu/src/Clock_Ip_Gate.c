/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Gate.c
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
#define CLOCK_IP_GATE_VENDOR_ID_C                      43
#define CLOCK_IP_GATE_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_GATE_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_GATE_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_GATE_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_GATE_SW_MINOR_VERSION_C               0
#define CLOCK_IP_GATE_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Gate.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_GATE_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Gate.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Gate.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_GATE_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_GATE_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_GATE_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Gate.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Gate.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_GATE_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_GATE_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_GATE_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Gate.c and Clock_Ip_Private.h are different"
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

static Clock_Ip_NameType Clock_Ip_GateName = RESERVED_CLK;

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

#define MCU_START_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"

static volatile uint8 Clock_Ip_GateEmptyCallbackState;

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

static void Clock_Ip_CallbackGateEmptyName(Clock_Ip_NameType GateName);
static void Clock_Ip_CallbackGateEmpty1(void);
static void Clock_Ip_CallbackGateEmpty2(uint32 value);
static ClockLLD_StatusReturnType Clock_Ip_CallbackGateEmpty3(void);
static uint32 Clock_Ip_CallbackGateEmpty4(void);

#ifdef CLOCK_IP_MC_ME_PARTITION_COFB_ENABLE_REQUEST_K5
static void Clock_Ip_ResetMcMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_EnableMcMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_DisableMcMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_WaitMcMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_SetStateMcMePartitionCofbEnableRequest_K5(uint32 value);
static uint32 Clock_Ip_GetStateMcMePartitionCofbEnableRequest_K5(void);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusMcMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_Disable_Optimized_McMePartitionCofbEnableRequest_K5(void);
static void Clock_Ip_Wait_Optimized_McMePartitionCofbEnableRequest_K5(void);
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

static void Clock_Ip_CallbackGateEmptyName(Clock_Ip_NameType GateName)
{
    (void)GateName;
    /* No implementation */
}
static void Clock_Ip_CallbackGateEmpty1(void)
{
    /* No implementation */
    Clock_Ip_GateEmptyCallbackState = 0U;
    (void)Clock_Ip_GateName;
}
static void Clock_Ip_CallbackGateEmpty2(uint32 value)
{
    /* No implementation */
    (void)value;
}
static ClockLLD_StatusReturnType Clock_Ip_CallbackGateEmpty3(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static uint32 Clock_Ip_CallbackGateEmpty4(void)
{
    /* No implementation */
    return 0U;
}

#ifdef CLOCK_IP_MC_ME_PARTITION_COFB_ENABLE_REQUEST_K5
static void Clock_Ip_SetNameMcMePartitionCofbEnableRequest_K5(Clock_Ip_NameType Name)
{
    /*Set clock name for clock gate*/
    Clock_Ip_GateName = Name;
}
static void Clock_Ip_ResetMcMePartitionCofbEnableRequest_K5(void)
{
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];

    /* Clear CLKEN bit and trigger partition update. Polling is done in Wait. */
    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] &= ~(1UL << BitId);
    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->PUPD |= MC_ME_PRTN0_PUPD_PCUD_MASK;

    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0x5AF0U;
    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0xA50FU;
}
static void Clock_Ip_EnableMcMePartitionCofbEnableRequest_K5(void)
{
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];

    /* Set CLKEN bit and trigger partition update. Polling is done in Wait. */
    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] |= (1UL << BitId);
    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->PUPD |= MC_ME_PRTN0_PUPD_PCUD_MASK;

    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0x5AF0U;
    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0xA50FU;
}
static void Clock_Ip_DisableMcMePartitionCofbEnableRequest_K5(void)
{
    /* Disabling the gate is identical to resetting it: clear the enable bit. */
    Clock_Ip_ResetMcMePartitionCofbEnableRequest_K5();
}
static void Clock_Ip_WaitMcMePartitionCofbEnableRequest_K5(void)
{
    /* Poll GATE_STAT until it reflects the CLKEN value written by Reset/Enable. */
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];
    uint32 StartTime = 0U;
    uint32 ElapsedTime = 0U;
    uint32 TimeoutTicks = 0U;
    boolean TimeoutOccurred = FALSE;
    uint32 ActualStat;
    uint32 ExpectedStat = (Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] >> BitId) & 1UL;

    Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
    do
    {
        ActualStat = (Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_STAT[RegisterId] >> BitId) & 1UL;
        TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
    }
    while ((FALSE == TimeoutOccurred)&&(ActualStat != ExpectedStat));
}
static void Clock_Ip_SetStateMcMePartitionCofbEnableRequest_K5(uint32 value)
{
    /* No implementation */
    (void)value;
}
static uint32 Clock_Ip_GetStateMcMePartitionCofbEnableRequest_K5(void)
{
    /* get Gate index */
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];

    uint32 InstanceId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];

    /* get status from BitId  */
    uint32 Status = Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_STAT[RegisterId] & (1UL << BitId);

    return Status;
}
static ClockLLD_StatusReturnType Clock_Ip_GetStatusMcMePartitionCofbEnableRequest_K5(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static void Clock_Ip_Enable_Optimized_McMePartitionCofbEnableRequest_K5(void)
{
    /* Set CLKEN bit only. PUPD/CTL_KEY trigger is deferred to Wait_Optimized
     * so multiple gates in the same partition can be batched into one update. */
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];

    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] |= (1UL << BitId);
}
static void Clock_Ip_Disable_Optimized_McMePartitionCofbEnableRequest_K5(void)
{
    /* Clear CLKEN bit only. PUPD/CTL_KEY trigger is deferred to Wait_Optimized. */
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];

    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] &= ~(1UL << BitId);
}
static void Clock_Ip_Wait_Optimized_McMePartitionCofbEnableRequest_K5(void)
{
    /* Trigger partition update then poll GATE_STAT. Called once per gate after
     * all Enable/Disable_Optimized writes for a partition have been issued. */
    uint32 ClockGateIndex = Clock_Ip_au16ClockFeatures[Clock_Ip_GateName][CLOCK_LLD_GATE_INDEX];
    uint32 InstanceId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_INSTANCE_INDEX];
    uint32 PartitionId = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_PARTITION_INDEX];
    uint32 RegisterId  = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_COFB_INDEX];
    uint32 BitId       = Clock_Ip_au32GateFeatures[ClockGateIndex][CLOCK_IP_REQUEST_INDEX];
    uint32 StartTime = 0U;
    uint32 ElapsedTime = 0U;
    uint32 TimeoutTicks = 0U;
    boolean TimeoutOccurred = FALSE;
    uint32 ActualStat;
    uint32 ExpectedStat;

    Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->PUPD |= MC_ME_PRTN0_PUPD_PCUD_MASK;

    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0x5AF0U;
    Clock_Ip_McMeInstance[InstanceId]->CTL_KEY = 0xA50FU;

    ExpectedStat = (Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_CLKEN[RegisterId] >> BitId) & 1UL;

    Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
    do
    {
        ActualStat = (Clock_Ip_PeripheralClockGates[InstanceId][PartitionId]->GATE_STAT[RegisterId] >> BitId) & 1UL;

        TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
    }
    while ((FALSE == TimeoutOccurred)&&(ActualStat != ExpectedStat));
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

const Clock_Ip_GateCallbackType Clock_Ip_axGateCallbacks[CLOCK_IP_GATE_CALLBACKS_COUNT] =
{
    {
        &Clock_Ip_CallbackGateEmptyName,                     /* SetName */
        &Clock_Ip_CallbackGateEmpty1,                        /* Reset */
        &Clock_Ip_CallbackGateEmpty1,                        /* Enable */
        &Clock_Ip_CallbackGateEmpty1,                        /* Disable */
        &Clock_Ip_CallbackGateEmpty1,                        /* Wait */
        &Clock_Ip_CallbackGateEmpty2,                        /* SetState */
        &Clock_Ip_CallbackGateEmpty4,                        /* GetState */
        &Clock_Ip_CallbackGateEmpty3,                        /* GetStatus */
        &Clock_Ip_CallbackGateEmpty1,                        /* Enable_Optimized */
        &Clock_Ip_CallbackGateEmpty1,                        /* Disable_Optimized */
        &Clock_Ip_CallbackGateEmpty1,                        /* Wait_Optimized */
    },
#ifdef CLOCK_IP_MC_ME_PARTITION_COFB_ENABLE_REQUEST_K5
    {
        &Clock_Ip_SetNameMcMePartitionCofbEnableRequest_K5,                            /* SetName */
        &Clock_Ip_ResetMcMePartitionCofbEnableRequest_K5,                              /* Reset */
        &Clock_Ip_EnableMcMePartitionCofbEnableRequest_K5,                             /* Enable */
        &Clock_Ip_DisableMcMePartitionCofbEnableRequest_K5,                            /* Disable */
        &Clock_Ip_WaitMcMePartitionCofbEnableRequest_K5,                               /* Wait */
        &Clock_Ip_SetStateMcMePartitionCofbEnableRequest_K5,                           /* SetState */
        &Clock_Ip_GetStateMcMePartitionCofbEnableRequest_K5,                           /* GetState */
        &Clock_Ip_GetStatusMcMePartitionCofbEnableRequest_K5,                          /* GetStatus */
        &Clock_Ip_Enable_Optimized_McMePartitionCofbEnableRequest_K5,                  /* Enable_Optimized */
        &Clock_Ip_Disable_Optimized_McMePartitionCofbEnableRequest_K5,                 /* Disable_Optimized */
        &Clock_Ip_Wait_Optimized_McMePartitionCofbEnableRequest_K5,                    /* Wait_Optimized */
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

