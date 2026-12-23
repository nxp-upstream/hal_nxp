/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file       Clock_Ip_Monitor.c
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
#include "SchM_Mcu.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP_MONITOR_VENDOR_ID_C                      43
#define CLOCK_IP_MONITOR_AR_RELEASE_MAJOR_VERSION_C       4
#define CLOCK_IP_MONITOR_AR_RELEASE_MINOR_VERSION_C       9
#define CLOCK_IP_MONITOR_AR_RELEASE_REVISION_VERSION_C    0
#define CLOCK_IP_MONITOR_SW_MAJOR_VERSION_C               1
#define CLOCK_IP_MONITOR_SW_MINOR_VERSION_C               0
#define CLOCK_IP_MONITOR_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Clock_Ip_Monitor.c file and Clock_Ip_Private.h file are of the same vendor */
#if (CLOCK_IP_MONITOR_VENDOR_ID_C != CLOCK_IP_PRIVATE_VENDOR_ID)
    #error "Clock_Ip_Monitor.c and Clock_Ip_Private.h have different vendor ids"
#endif

/* Check if Clock_Ip_Monitor.c file and Clock_Ip_Private.h file are of the same Autosar version */
#if ((CLOCK_IP_MONITOR_AR_RELEASE_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_MONITOR_AR_RELEASE_MINOR_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP_MONITOR_AR_RELEASE_REVISION_VERSION_C != CLOCK_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip_Monitor.c and Clock_Ip_Private.h are different"
#endif

/* Check if Clock_Ip_Monitor.c file and Clock_Ip_Private.h file are of the same Software version */
#if ((CLOCK_IP_MONITOR_SW_MAJOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MAJOR_VERSION) || \
     (CLOCK_IP_MONITOR_SW_MINOR_VERSION_C != CLOCK_IP_PRIVATE_SW_MINOR_VERSION) || \
     (CLOCK_IP_MONITOR_SW_PATCH_VERSION_C != CLOCK_IP_PRIVATE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip_Monitor.c and Clock_Ip_Private.h are different"
#endif
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Clock_Ip_Monitor.c file and SchM_Mcu.h file are of the same Autosar version */
#if ((CLOCK_IP_MONITOR_AR_RELEASE_MAJOR_VERSION_C != SCHM_MCU_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP_MONITOR_AR_RELEASE_MINOR_VERSION_C != SCHM_MCU_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Clock_Ip_Monitor.c and SchM_Mcu.h are different"
#endif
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

static Clock_Ip_NameType Clock_Ip_CmuName = RESERVED_CLK;

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

#define MCU_START_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"

static volatile uint8 Clock_Ip_MonitorEmptyCallbackState;

#define MCU_STOP_SEC_VAR_CLEARED_8
#include "Mcu_MemMap.h"
#ifdef CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS
/* Clock start initialized section data */
#define MCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"

/* Clock stop initialized section data */
#define MCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Mcu_MemMap.h"
#endif


/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
/* Clock start section code */
#define MCU_START_SEC_CODE

#include "Mcu_MemMap.h"


static void Clock_Ip_CallbackCmuEmptyName(Clock_Ip_NameType CmuName);
static void Clock_Ip_CallbackCmuEmpty1(void);
static void Clock_Ip_CallbackCmuEmpty2(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency);
static ClockLLD_StatusReturnType Clock_Ip_CallbackCmuEmpty3(void);
static boolean Clock_Ip_CallbackCmuEmpty4(void);

#ifdef CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS
static void Clock_Ip_SetNameCmuFcFceRefCntLfrefHfrefRs(Clock_Ip_NameType CmuName);
static void Clock_Ip_ResetCmuFcFceRefCntLfrefHfrefRs(void);
static void Clock_Ip_SetCmuFcFceRefCntLfrefHfrefRs(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency);
static void Clock_Ip_EnableCmuFcFceRefCntLfrefHfrefRs(void);
static ClockLLD_StatusReturnType Clock_Ip_GetStatusCmuFcFceRefCntLfrefHfrefRs(void);
static boolean Clock_Ip_GetStateCmuFcFceRefCntLfrefHfrefRs(void);
static void Clock_Ip_Set_Optimized_CmuFcFceRefCntLfrefHfrefRs(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency);
static void Clock_Ip_Enable_Optimized_CmuFcFceRefCntLfrefHfrefRs(void);
static void Clock_Ip_CheckFunctionalEvents(void);
static void Clock_Ip_CheckCmuFc_x_clkDestructiveEvents(void);
static void Clock_Ip_CheckLpeCmuFc_x_clkDestructiveEvents(void);
static void Clock_Ip_CheckCpeCmuFc_x_clkDestructiveEvents(void);
static void Clock_Ip_CheckDestructiveEvents(void);
static void Clock_Ip_CheckLpeCmuFc_x_clk(void);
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

static void Clock_Ip_CallbackCmuEmptyName(Clock_Ip_NameType CmuName)
{
    (void)CmuName;
    /* No implementation */
}
static void Clock_Ip_CallbackCmuEmpty1(void)
{
    /* No implementation */
    Clock_Ip_MonitorEmptyCallbackState = 0U;
    (void)Clock_Ip_CmuName;
}
static void Clock_Ip_CallbackCmuEmpty2(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency)
{
    /* No implementation */
    (void)EventReaction;
    (void)Deviation;
    (void)Latency;
    (void)MonitoredClockFrequency;
}
static ClockLLD_StatusReturnType Clock_Ip_CallbackCmuEmpty3(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static boolean Clock_Ip_CallbackCmuEmpty4(void)
{
    /* No implementation */
    return FALSE;
}

#ifdef CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS
#define CLOCK_IP_CMU_FC_VAR                                     3U
#define CLOCK_IP_MINIMUM_REGISTER_VALUE           3U
#define CLOCK_IP_MAXIMUM_REGISTER_VALUE    0xFFFFFCU
#ifndef CLOCK_IP_SET_CMU_001_SET_REFERENCE_COUNTER_VALUE
    #define CLOCK_IP_SET_CMU_001_SET_REFERENCE_COUNTER_VALUE 0U
#endif
#ifndef CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD
    #define CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD 1U
#endif
#ifndef CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD
    #define CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD 2U
#endif
#ifndef CLOCK_IP_SET_CMU_001_SET_INTERRUPTS
    #define CLOCK_IP_SET_CMU_001_SET_INTERRUPTS 3U
#endif
#ifndef CLOCK_IP_SET_CMU_001_RETURN
    #define CLOCK_IP_SET_CMU_001_RETURN 4U
#endif
#ifndef CLOCK_IP_ENABLE_CMU_001_ENABLE_MONITOR
    #define CLOCK_IP_ENABLE_CMU_001_ENABLE_MONITOR 0U
#endif
#ifndef CLOCK_IP_ENABLE_CMU_001_RETURN
    #define CLOCK_IP_ENABLE_CMU_001_RETURN 1U
#endif
static void Clock_Ip_SetNameCmuFcFceRefCntLfrefHfrefRs(Clock_Ip_NameType CmuName)
{
    Clock_Ip_CmuName = CmuName;
    /* No implementation */
}
static void Clock_Ip_ResetCmuFcFceRefCntLfrefHfrefRs(void)
{
    const Clock_Ip_CmuInfoType * CmuInformation = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    Clock_Ip_ClockMonitorType* const CmuFc = CmuInformation->CmuInstance;

    boolean TimeoutOccurred = FALSE;
    uint32 StartTime;
    uint32 ElapsedTime;
    uint32 TimeoutTicks;
    uint32 FrequencyCheckStatus;

    /* Enter critical region*/
    SchM_Enter_Mcu_MCU_EXCLUSIVE_AREA_01();
    /* Only disable frequency check if it is enabled */
    if (CLOCK_IP_CMU_FREQUENCY_CHECK_ENABLED == (CmuFc->GCR & CMU_FC_GCR_FCE_MASK))
    {
        Clock_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, CLOCK_IP_TIMEOUT_VALUE_US);
        /* Wait for frequency check to be running. */
        do
        {
            FrequencyCheckStatus = (CmuFc->SR & CMU_FC_SR_RS_MASK);
            TimeoutOccurred = Clock_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks);
        }
        while ((CLOCK_IP_CMU_FREQUENCY_CHECK_STOPPED == FrequencyCheckStatus) && (!TimeoutOccurred));

        /* timeout notification */
        if (TimeoutOccurred)
        {
            /* Report timeout error */
            Clock_Ip_ReportClockErrors(CLOCK_IP_REPORT_TIMEOUT_ERROR, Clock_Ip_CmuName);
        }
        else
        {
            /* Disable frequency check */
            CmuFc->GCR &= ~(CMU_FC_GCR_FCE_MASK);

            /* Disable interupts */
            CmuFc->IER &= ~(CMU_FC_IER_FLLIE_MASK | CMU_FC_IER_FHHIE_MASK | CMU_FC_IER_FLLAIE_MASK | CMU_FC_IER_FHHAIE_MASK);

            /* Clear flags */
            CmuFc->SR |= (CMU_FC_SR_FLL_MASK | CMU_FC_SR_FHH_MASK);

        }
    }

    /* Exit critical region. */
    SchM_Exit_Mcu_MCU_EXCLUSIVE_AREA_01();
}
static void Clock_Ip_SetCmuFcFceRefCntLfrefHfrefRs(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency)
{
    (void)EventReaction;
    (void)Deviation;
    (void)Latency;

    uint32 Cmp1;
    uint32 Cmp2;
    uint32 RefCount;

    uint32 ReferenceClk = 0U;
    uint32 BusClk = 0U;

    uint32 EventsReactionType;

    uint64 HfRef = 0UL;
    uint64 LfRef = 0UL;

    const Clock_Ip_CmuInfoType * CmuInformation;
    Clock_Ip_ClockMonitorType* CmuFc;

    CmuInformation = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    CmuFc          = CmuInformation->CmuInstance;
    /* Do not calculate cmu values if these values are already calculated and written in hw registers */
    ReferenceClk = (uint32)(*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[CmuInformation->Reference]].ConfiguredFrequencyValue;
    BusClk       = (uint32)(*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[CmuInformation->Bus]].ConfiguredFrequencyValue;

    #if (defined(CLOCK_IP_DEV_ERROR_DETECT) && (CLOCK_IP_DEV_ERROR_DETECT == STD_ON))
        CLOCK_IP_DEV_ASSERT((ReferenceClk != 0U) && (ReferenceClk < 65536000U) && (BusClk != 0U) && (MonitoredClockFrequency != 0U) );
    #endif

    /* Avoid divide by zero */
    if ((ReferenceClk != 0U) && (BusClk != 0U) && (MonitoredClockFrequency != 0U))
    {
        /* Cmp1 = ceiling of (3 * fRef/ fBus) */
        Cmp1 = 1U + (uint32)(((3U * ReferenceClk) - 1U) / BusClk);
        /* Cmp2 = ceiling of (8 + (5 * fRef / fMonitor)) */
        Cmp2 = 9U + (uint32)(((5UL * (uint64)ReferenceClk) - 1UL) / MonitoredClockFrequency);

        switch (Latency)
        {
            case CLOCK_LLD_LOW_LATENCY_1US:
            case CLOCK_LLD_MEDIUM_LATENCY_10US:
            case CLOCK_LLD_HIGH_LATENCY_100US:
            case CLOCK_LLD_VERY_HIGH_LATENCY_1MS:
            {
                /* Example: FXOSC frequency is 40MHz, then counter is 40 for 1us latency, 400 for 10us latency, 4000 for 100us latency and 40000 for 1ms latency. */
                /* If reference clock frequency is 40 MHz, and monitor latency is 1us (counter = 40000000Hz/1000000), 10us (counter = 40000000Hz/100000), 100us (counter = 40000000Hz/10000), 1ms (counter = 40000000Hz/1000) */
                RefCount = ReferenceClk / (1000000U / (uint32)(Latency));
                RefCount = (((Cmp1 > Cmp2) ? Cmp1 : Cmp2) > RefCount) ? ((Cmp1 > Cmp2) ? Cmp1 : Cmp2) : RefCount;
            }
            break;
            case CLOCK_LLD_LOWEST_LATENCY:
            default:
            {
                /* REF count = Max(cmp1,cmp2) */
                RefCount = (Cmp1 > Cmp2) ? Cmp1 : Cmp2;
            }
            break;
        }

        /* Formula for Hfref
           ceil((fMonitoredClockFrequency mul MonitoredClockPlusVariation mul RefCount) div
                (fReferenceClk mul ReferenceClockMinusVariation))
                 + CLOCK_IP_CMU_FC_VAR
         */
        HfRef = (((((uint64)MonitoredClockFrequency) * ((uint64)(10000UL + (uint64)(Deviation))) * ((uint64)RefCount)) - 1UL)       \
        /                                                                                                             \
        (((uint64)ReferenceClk) * ((uint64)(10000UL - (uint64)(CmuInformation->Deviation))))) + 1UL                       \
        + CLOCK_IP_CMU_FC_VAR;

        /* Formula for LfRef
           floor((fMonitoredClockFrequency mul MonitoredClockMinusVariation mul RefCount) div
                (fReferenceClk mul ReferenceClockPlusVariation))
                 - CLOCK_IP_CMU_FC_VAR
         */
        LfRef = ((((uint64)MonitoredClockFrequency) * ((uint64)(10000UL - (uint64)(Deviation))) * ((uint64)RefCount))               \
        /                                                                                                             \
        (((uint64)ReferenceClk) * ((uint64)(10000UL + (uint64)(CmuInformation->Deviation)))))                             \
        - CLOCK_IP_CMU_FC_VAR;

        /*******************************   Write values in registers *************************************************/

        /* Set reference counter */
        CmuFc->RCCR = RefCount;

        /* Set high limit. Do not program HFREF to a value greater than 0x00FFFFFC */
        CmuFc->HTCR = ((HfRef) > CLOCK_IP_MAXIMUM_REGISTER_VALUE)? CLOCK_IP_MAXIMUM_REGISTER_VALUE : ((uint32)HfRef);

        /* Set low limit. Do not program LFREF to a value less than 0x00000003 */
        CmuFc->LTCR = ((LfRef) < CLOCK_IP_MINIMUM_REGISTER_VALUE)? CLOCK_IP_MINIMUM_REGISTER_VALUE : ((uint32)LfRef);
    }

    /* Enable/disable interrupts */
    if (EventReaction == CLOCK_LLD_RESET_MODE) {

        EventsReactionType = CMU_FC_IER_FLLAIE_MASK | CMU_FC_IER_FHHAIE_MASK;
    }
    else if (EventReaction == CLOCK_LLD_INTERRUPT_MODE){
        EventsReactionType = CMU_FC_IER_FLLIE_MASK | CMU_FC_IER_FHHIE_MASK;
    }
    else {
        EventsReactionType = 0U;
    }

    CmuFc->IER = EventsReactionType;

}
static void Clock_Ip_EnableCmuFcFceRefCntLfrefHfrefRs(void)
{
    const Clock_Ip_CmuInfoType *CmuInformation;
    Clock_Ip_ClockMonitorType* CmuFc;

    CmuInformation  = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    CmuFc           = CmuInformation->CmuInstance;

    /* Enable cmu */
    CmuFc->GCR |= (CMU_FC_GCR_FCE_MASK);
}
static ClockLLD_StatusReturnType Clock_Ip_GetStatusCmuFcFceRefCntLfrefHfrefRs(void)
{
    /* No implementation */
    return CLOCK_LLD_STATUS_SUCCESS;
}
static boolean Clock_Ip_GetStateCmuFcFceRefCntLfrefHfrefRs(void)
{
    boolean ReturnStatus;
    const Clock_Ip_CmuInfoType *CmuInformation;
    const Clock_Ip_ClockMonitorType* CmuFc;

    CmuInformation  = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    CmuFc           = CmuInformation->CmuInstance;

    if ((CmuFc->GCR & CMU_FC_GCR_FCE_MASK) == 0U)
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
static void Clock_Ip_Set_Optimized_CmuFcFceRefCntLfrefHfrefRs(ClockLLD_CmuEventReactionType EventReaction, ClockLLD_CmuDeviationType Deviation, ClockLLD_CmuLatencyType Latency, uint64 MonitoredClockFrequency)
{
    (void)EventReaction;
    (void)Deviation;
    (void)Latency;

    uint32 Cmp1;
    uint32 Cmp2;
    uint32 RefCount;

    uint32 ReferenceClk = 0U;
    uint32 BusClk = 0U;

    uint32 EventsReactionType;

    uint64 HfRef = 0UL;
    uint64 LfRef = 0UL;

    const Clock_Ip_CmuInfoType * CmuInformation;
    const Clock_Ip_ClockMonitorType* CmuFc;

    CmuInformation = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    CmuFc          = CmuInformation->CmuInstance;
    /* Do not calculate cmu values if these values are already calculated and written in hw registers */
    ReferenceClk = (uint32)(*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[CmuInformation->Reference]].ConfiguredFrequencyValue;
    BusClk       = (uint32)(*Clock_Ip_pxConfig->ConfiguredFrequencies)[Clock_Ip_FreqIds[CmuInformation->Bus]].ConfiguredFrequencyValue;

    #if (defined(CLOCK_IP_DEV_ERROR_DETECT) && (CLOCK_IP_DEV_ERROR_DETECT == STD_ON))
        CLOCK_IP_DEV_ASSERT((ReferenceClk != 0U) && (ReferenceClk < 65536000U) && (BusClk != 0U) && (MonitoredClockFrequency != 0U) );
    #endif

    /* Avoid divide by zero */
    if ((ReferenceClk != 0U) && (BusClk != 0U) && (MonitoredClockFrequency != 0U))
    {
        /* Cmp1 = ceiling of (3 * fRef/ fBus) */
        Cmp1 = 1U + (uint32)(((3U * ReferenceClk) - 1U) / BusClk);
        /* Cmp2 = ceiling of (8 + (5 * fRef / fMonitor)) */
        Cmp2 = 9U + (uint32)(((5UL * (uint64)ReferenceClk) - 1UL) / MonitoredClockFrequency);

        switch (Latency)
        {
            case CLOCK_LLD_LOW_LATENCY_1US:
            case CLOCK_LLD_MEDIUM_LATENCY_10US:
            case CLOCK_LLD_HIGH_LATENCY_100US:
            case CLOCK_LLD_VERY_HIGH_LATENCY_1MS:
            {
                /* Example: FXOSC frequency is 40MHz, then counter is 40 for 1us latency, 400 for 10us latency, 4000 for 100us latency and 40000 for 1ms latency. */
                /* If reference clock frequency is 40 MHz, and monitor latency is 1us (counter = 40000000Hz/1000000), 10us (counter = 40000000Hz/100000), 100us (counter = 40000000Hz/10000), 1ms (counter = 40000000Hz/1000) */
                RefCount = ReferenceClk / (1000000U / (uint32)(Latency));
                RefCount = (((Cmp1 > Cmp2) ? Cmp1 : Cmp2) > RefCount) ? ((Cmp1 > Cmp2) ? Cmp1 : Cmp2) : RefCount;
            }
            break;
            case CLOCK_LLD_LOWEST_LATENCY:
            default:
            {
                /* REF count = Max(cmp1,cmp2) */
                RefCount = (Cmp1 > Cmp2) ? Cmp1 : Cmp2;
            }
            break;
        }

        /* Formula for Hfref
           ceil((fMonitoredClockFrequency mul MonitoredClockPlusVariation mul RefCount) div
                (fReferenceClk mul ReferenceClockMinusVariation))
                 + CLOCK_IP_CMU_FC_VAR
         */
        HfRef = (((((uint64)MonitoredClockFrequency) * ((uint64)(10000UL + (uint64)(Deviation))) * ((uint64)RefCount)) - 1UL)       \
        /                                                                                                             \
        (((uint64)ReferenceClk) * ((uint64)(10000UL - (uint64)(CmuInformation->Deviation))))) + 1UL                       \
        + CLOCK_IP_CMU_FC_VAR;

        /* Formula for LfRef
           floor((fMonitoredClockFrequency mul MonitoredClockMinusVariation mul RefCount) div
                (fReferenceClk mul ReferenceClockPlusVariation))
                 - CLOCK_IP_CMU_FC_VAR
         */
        LfRef = ((((uint64)MonitoredClockFrequency) * ((uint64)(10000UL - (uint64)(Deviation))) * ((uint64)RefCount))               \
        /                                                                                                             \
        (((uint64)ReferenceClk) * ((uint64)(10000UL + (uint64)(CmuInformation->Deviation)))))                             \
        - CLOCK_IP_CMU_FC_VAR;

        /*******************************   Write values in registers *************************************************/


        RegisterAccess_WriteRead
        (
            REGISTER_ACCESS__WRITE,                                                      /* Register access: read modify write */
            CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD - CLOCK_IP_SET_CMU_001_SET_REFERENCE_COUNTER_VALUE, /* The first branch offset */
            CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD - CLOCK_IP_SET_CMU_001_SET_REFERENCE_COUNTER_VALUE, /* The second branch offset */
            REGISTER_ACCESS__NO_EVENT,                                                   /* No event to be reported */
            &CmuFc->RCCR,                                                                 /* Register address. */
            NULL_PTR,                                                                    /* Register address read-only. */
            CMU_FC_RCCR_REF_CNT_MASK,                                                    /* Register mask. */
            CMU_FC_RCCR_REF_CNT(RefCount)                                                /* Register value. */
        );
        RegisterAccess_ClockContext
        (
            Clock_Ip_CmuName,                                                            /* Clock Name by which selector identified. */
            CLOCK_IP_SELECTOR_TYPE,                                                      /* Type of the resource. */
            CLOCK_IP_SET_TYPE,                                                           /* Operation type, service routine type. */
            0U,                                                                          /* Index of the buffer. */
            CLOCK_IP_SetCmuFcFceRefCntLfrefHfrefRs_TYPE,                                 /* Name of the function/service routine where register is accessed. */
            CLOCK_IP_CMU_SET_REFERENCE_COUNTER_VALUE                                     /* Update hardware state */
        );

        RegisterAccess_WriteRead
        (
            REGISTER_ACCESS__WRITE,                                                      /* Register access: read modify write */
            CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD - CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD, /* The first branch offset */
            CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD - CLOCK_IP_SET_CMU_001_SET_HIGH_LIMIT_THRESHOLD, /* The second branch offset */
            REGISTER_ACCESS__NO_EVENT,                                                   /* No event to be reported */
            &CmuFc->HTCR,                                                                 /* Register address. */
            NULL_PTR,                                                                    /* Register address read-only. */
            CMU_FC_HTCR_HFREF_MASK,                                                      /* Register mask. */
            CMU_FC_HTCR_HFREF(((HfRef) > CLOCK_IP_MAXIMUM_REGISTER_VALUE)? CLOCK_IP_MAXIMUM_REGISTER_VALUE : ((uint32)HfRef))  /* Register value. */
        );
        RegisterAccess_ClockContext
        (
            Clock_Ip_CmuName,                                                            /* Clock Name by which selector identified. */
            CLOCK_IP_SELECTOR_TYPE,                                                      /* Type of the resource. */
            CLOCK_IP_SET_TYPE,                                                           /* Operation type, service routine type. */
            0U,                                                                          /* Index of the buffer. */
            CLOCK_IP_SetCmuFcFceRefCntLfrefHfrefRs_TYPE,                                 /* Name of the function/service routine where register is accessed. */
            CLOCK_IP_CMU_SET_HIGH_LIMIT_THRESHOLD                                        /* Update hardware state */
        );

        RegisterAccess_WriteRead
        (
            REGISTER_ACCESS__WRITE,                                                      /* Register access: read modify write */
            CLOCK_IP_SET_CMU_001_SET_INTERRUPTS - CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD, /* The first branch offset */
            CLOCK_IP_SET_CMU_001_SET_INTERRUPTS - CLOCK_IP_SET_CMU_001_SET_LOW_LIMIT_THRESHOLD, /* The second branch offset */
            REGISTER_ACCESS__NO_EVENT,                                                   /* No event to be reported */
            &CmuFc->HTCR,                                                                 /* Register address. */
            NULL_PTR,                                                                    /* Register address read-only. */
            CMU_FC_LTCR_LFREF_MASK,                                                      /* Register mask. */
            ((LfRef) < CLOCK_IP_MINIMUM_REGISTER_VALUE)? CLOCK_IP_MINIMUM_REGISTER_VALUE : ((uint32)LfRef)  /* Register value. */
        );
        RegisterAccess_ClockContext
        (
            Clock_Ip_CmuName,                                                            /* Clock Name by which selector identified. */
            CLOCK_IP_SELECTOR_TYPE,                                                      /* Type of the resource. */
            CLOCK_IP_SET_TYPE,                                                           /* Operation type, service routine type. */
            0U,                                                                          /* Index of the buffer. */
            CLOCK_IP_SetCmuFcFceRefCntLfrefHfrefRs_TYPE,                                 /* Name of the function/service routine where register is accessed. */
            CLOCK_IP_CMU_SET_LOW_LIMIT_THRESHOLD                                         /* Update hardware state */
        );
    }

    /* Enable/disable interrupts */
    if (EventReaction == CLOCK_LLD_RESET_MODE) {

        EventsReactionType = CMU_FC_IER_FLLAIE_MASK | CMU_FC_IER_FHHAIE_MASK;
    }
    else if (EventReaction == CLOCK_LLD_INTERRUPT_MODE){
        EventsReactionType = CMU_FC_IER_FLLIE_MASK | CMU_FC_IER_FHHIE_MASK;
    }
    else{
        EventsReactionType = 0U;
    }

    RegisterAccess_WriteRead
    (
        REGISTER_ACCESS__WRITE,                                                      /* Register access: read modify write */
        CLOCK_IP_SET_CMU_001_RETURN - CLOCK_IP_SET_CMU_001_SET_INTERRUPTS,           /* The first branch offset */
        CLOCK_IP_SET_CMU_001_RETURN - CLOCK_IP_SET_CMU_001_SET_INTERRUPTS,           /* The second branch offset */
        REGISTER_ACCESS__NO_EVENT,                                                   /* No event to be reported */
        &CmuFc->IER,                                                                 /* Register address. */
        NULL_PTR,                                                                    /* Register address read-only. */
        CMU_FC_IER_FLLIE_MASK | CMU_FC_IER_FHHAIE_MASK | CMU_FC_IER_FLLIE_MASK | CMU_FC_IER_FHHIE_MASK, /* Register mask. */
        EventsReactionType                                                            /* Register value. */
    );
    RegisterAccess_ClockContext
    (
        Clock_Ip_CmuName,                                                            /* Clock Name by which selector identified. */
        CLOCK_IP_SELECTOR_TYPE,                                                      /* Type of the resource. */
        CLOCK_IP_SET_TYPE,                                                           /* Operation type, service routine type. */
        0U,                                                                          /* Index of the buffer. */
        CLOCK_IP_SetCmuFcFceRefCntLfrefHfrefRs_TYPE,                                 /* Name of the function/service routine where register is accessed. */
        CLOCK_IP_CMU_SET_INTERRUPTS                                                  /* Update hardware state */
    );
}
static void Clock_Ip_Enable_Optimized_CmuFcFceRefCntLfrefHfrefRs(void)
{
    const Clock_Ip_CmuInfoType *CmuInformation;
    const Clock_Ip_ClockMonitorType* CmuFc;

    CmuInformation  = &Clock_Ip_axCmuInfo[Clock_Ip_au16ClockFeatures[Clock_Ip_CmuName][CLOCK_LLD_CMU_INDEX]];
    CmuFc           = CmuInformation->CmuInstance;

    /* Enable cmu */

    RegisterAccess_WriteRead
    (
        REGISTER_ACCESS__SET_BIT,                                                    /* Register access: read modify write */
        CLOCK_IP_ENABLE_CMU_001_RETURN - CLOCK_IP_ENABLE_CMU_001_ENABLE_MONITOR,     /* The first branch offset */
        CLOCK_IP_ENABLE_CMU_001_RETURN - CLOCK_IP_ENABLE_CMU_001_ENABLE_MONITOR,     /* The second branch offset */
        REGISTER_ACCESS__NO_EVENT,                                                   /* No event to be reported */
        &CmuFc->GCR,                                                                 /* Register address. */
        NULL_PTR,                                                                    /* Register address read-only. */
        CMU_FC_GCR_FCE_MASK,                                                         /* Register mask. */
        0U                                                                             /* Register value. */
    );
    RegisterAccess_ClockContext
    (
        Clock_Ip_CmuName,                                                            /* Clock Name by which selector identified. */
        CLOCK_IP_SELECTOR_TYPE,                                                      /* Type of the resource. */
        CLOCK_IP_SET_TYPE,                                                           /* Operation type, service routine type. */
        0U,                                                                          /* Index of the buffer. */
        CLOCK_IP_SetCmuFcFceRefCntLfrefHfrefRs_TYPE,                                 /* Name of the function/service routine where register is accessed. */
        CLOCK_IP_CMU_ENABLE_MONITOR                                                  /* Update hardware state */
    );
}
static void Clock_Ip_CheckFunctionalEvents(void)
{
    /* Functional event IRQs */
    uint32 RgmFesIsrValue = ((uint32)(IP_LPE_MC_RGM->FES & (MC_RGM_FES_DEBUG_FUNC_RST_MASK | MC_RGM_FES_PLL1_LOL_MASK)));
    uint32 RgmFesIerValue = ((uint32)(IP_LPE_MC_RGM->FERD & (MC_RGM_FERD_D_DEBUG_FUNC_RST_MASK | MC_RGM_FERD_D_PLL1_LOL_MASK)));

    /* Filter all interrupts that are not enabled from RgmFesIsrValue */
    RgmFesIsrValue = RgmFesIsrValue & RgmFesIerValue;


    /* Clear the ISR flag if the Enable flag and Status flag are enabled. */
    if (RgmFesIsrValue != 0U)
    {
        IP_LPE_MC_RGM->FES = RgmFesIsrValue;
    }
}
static void Clock_Ip_CheckCmuFc_x_clkDestructiveEvents(void)
{
    uint32 CmuIerValue;
    uint32 CmuIsrValue = 0U;
    uint32 IndexCmu;
    /* Destructive event IRQs */
    uint32 RgmDesIsrValue = ((uint32)(IP_LPE_MC_RGM->DES & (MC_RGM_DES_CMU_FC_x_CLK_FAIL_MASK)));
    uint32 RgmDesIerValue = ((uint32)(IP_LPE_MC_RGM->DERD & (MC_RGM_DERD_D_CMU_FC_x_CLK_FAIL_MASK)));

    /* Filter all interrupts that are not enabled from RgmDesIsrValue */
    RgmDesIsrValue = RgmDesIsrValue & RgmDesIerValue;

    /* Clear the ISR flag if the Enable flag and Status flag are enabled. */
    if (RgmDesIsrValue != 0U)
    {
        for (IndexCmu = 0U; IndexCmu < CLOCK_IP_CMU_INSTANCES_ARRAY_SIZE; IndexCmu++)
        {
            /* Read flags */
            CmuIsrValue = Clock_Ip_apxCmu[IndexCmu]->SR & CLOCK_IP_CMU_ISR_MASK;

            /* Read interrupt enable */
            CmuIerValue = (Clock_Ip_apxCmu[IndexCmu]->IER >> CMU_FC_IER_FLLAIE_SHIFT) & CLOCK_IP_CMU_ISR_MASK;
            /* Filter all interrupts that are not enabled from cmuIsrValue */
            CmuIsrValue = CmuIsrValue & CmuIerValue;

            /* Clear the ISR flag if the Enable flag and Status flag are enabled */
            if (CmuIsrValue != 0U)
            {
                /* Clear status flag */
                Clock_Ip_apxCmu[IndexCmu]->SR = CmuIsrValue;
                /* Check whether driver is initialized and process interrupt in this case. */
                if (NULL_PTR != Clock_Ip_pxConfig)
                {
    #ifdef CLOCK_IP_CMU_FCCU_NOTIFICATION
                    CLOCK_IP_CMU_FCCU_NOTIFICATION(Clock_Ip_aeCmuNames[IndexCmu]);
    #else
                    Clock_Ip_ReportClockErrors(CLOCK_IP_CMU_ERROR, Clock_Ip_aeCmuNames[IndexCmu]);
    #endif
                }
            }
        }

        /* Clear cmu destructive reset flag */
        IP_LPE_MC_RGM->DES = RgmDesIsrValue;
    }
}
static void Clock_Ip_CheckLpeCmuFc_x_clkDestructiveEvents(void)
{
    uint32 CmuIerValue;
    uint32 CmuIsrValue = 0U;
    uint32 IndexCmu;
    /* Destructive event IRQs */
    uint32 RgmDesIsrValue = ((uint32)(IP_LPE_MC_RGM->DES & (MC_RGM_DES_LPE_CMU_FC_x_CLK_FAIL_MASK | MC_RGM_DES_LPE_CMU_FC_y_CLK_FAIL_MASK)));
    uint32 RgmDesIerValue = ((uint32)(IP_LPE_MC_RGM->DERD & (MC_RGM_DERD_D_LPE_CMU_FC_x_CLK_FAIL_MASK | MC_RGM_DERD_D_LPE_CMU_FC_y_CLK_FAIL_MASK)));

    /* Filter all interrupts that are not enabled from RgmDesIsrValue */
    RgmDesIsrValue = RgmDesIsrValue & RgmDesIerValue;

    /* Clear the ISR flag if the Enable flag and Status flag are enabled. */
    if (RgmDesIsrValue != 0U)
    {
        for (IndexCmu = 0U; IndexCmu < CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE; IndexCmu++)
        {
            /* Read flags */
            CmuIsrValue = Clock_Ip_apxLpeCmu[IndexCmu]->SR & CLOCK_IP_CMU_ISR_MASK;

            /* Read interrupt enable */
            CmuIerValue = (Clock_Ip_apxLpeCmu[IndexCmu]->IER >> CMU_FC_IER_FLLAIE_SHIFT) & CLOCK_IP_CMU_ISR_MASK;
            /* Filter all interrupts that are not enabled from cmuIsrValue */
            CmuIsrValue = CmuIsrValue & CmuIerValue;

            /* Clear the ISR flag if the Enable flag and Status flag are enabled */
            if (CmuIsrValue != 0U)
            {
                /* Clear status flag */
                Clock_Ip_apxLpeCmu[IndexCmu]->SR = CmuIsrValue;
                /* Check whether driver is initialized and process interrupt in this case. */
                if (NULL_PTR != Clock_Ip_pxConfig)
                {
    #ifdef CLOCK_IP_CMU_FCCU_NOTIFICATION
                    CLOCK_IP_CMU_FCCU_NOTIFICATION(Clock_Ip_aeLpeCmuNames[IndexCmu]);
    #else
                    Clock_Ip_ReportClockErrors(CLOCK_IP_CMU_ERROR, Clock_Ip_aeLpeCmuNames[IndexCmu]);
    #endif
                }
            }
        }

        /* Clear cmu destructive reset flag */
        IP_LPE_MC_RGM->DES = RgmDesIsrValue;
    }
}
static void Clock_Ip_CheckCpeCmuFc_x_clkDestructiveEvents(void)
{
    uint32 CmuIerValue;
    uint32 CmuIsrValue = 0U;
    uint32 IndexCmu;

    /* Destructive event IRQs */
    uint32 RgmDesIsrValue = ((uint32)(IP_LPE_MC_RGM->DES & (MC_RGM_DES_CPE_CMU_FC_x_MASK)));
    uint32 RgmDesIerValue = ((uint32)(IP_LPE_MC_RGM->DERD & (MC_RGM_DERD_D_CPE_CMU_FC_x_MASK)));

    /* Filter all interrupts that are not enabled from RgmDesIsrValue */
    RgmDesIsrValue = RgmDesIsrValue & RgmDesIerValue;

    /* Clear the ISR flag if the Enable flag and Status flag are enabled. */
    if (RgmDesIsrValue != 0U)
    {
        for (IndexCmu = 0U; IndexCmu < CLOCK_IP_CPE_CMU_INSTANCES_ARRAY_SIZE; IndexCmu++)
        {
            /* Read flags */
            CmuIsrValue = Clock_Ip_apxCpeCmu[IndexCmu]->SR & CLOCK_IP_CMU_ISR_MASK;

            /* Read interrupt enable */
            CmuIerValue = (Clock_Ip_apxCpeCmu[IndexCmu]->IER >> CMU_FC_IER_FLLAIE_SHIFT) & CLOCK_IP_CMU_ISR_MASK;
            /* Filter all interrupts that are not enabled from cmuIsrValue */
            CmuIsrValue = CmuIsrValue & CmuIerValue;

            /* Clear the ISR flag if the Enable flag and Status flag are enabled */
            if (CmuIsrValue != 0U)
            {
                /* Clear status flag */
                Clock_Ip_apxCpeCmu[IndexCmu]->SR = CmuIsrValue;
                /* Check whether driver is initialized and process interrupt in this case. */
                if (NULL_PTR != Clock_Ip_pxConfig)
                {
    #ifdef CLOCK_IP_CMU_FCCU_NOTIFICATION
                    CLOCK_IP_CMU_FCCU_NOTIFICATION(Clock_Ip_aeCpeCmuNames[IndexCmu]);
    #else
                    Clock_Ip_ReportClockErrors(CLOCK_IP_CMU_ERROR, Clock_Ip_aeCpeCmuNames[IndexCmu]);
    #endif
                }
            }
        }

        /* Clear cmu destructive reset flag */
        IP_LPE_MC_RGM->DES = RgmDesIsrValue;
    }
}
static void Clock_Ip_CheckDestructiveEvents(void)
{
    /* Destructive event IRQs */
    uint32 RgmDesIsrValue = ((uint32)(IP_LPE_MC_RGM->DES & (MC_RGM_DES_PLL0_LOL_MASK | MC_RGM_DES_CPE_PLL_LOL_MASK | MC_RGM_DES_DEBUG_DEST_RST_MASK)));
    uint32 RgmDesIerValue = ((uint32)(IP_LPE_MC_RGM->DERD & (MC_RGM_DERD_D_PLL0_LOL_MASK | MC_RGM_DERD_D_CPE_PLL_LOL_MASK | MC_RGM_DERD_D_DEBUG_DEST_RST_MASK)));

    /* Filter all interrupts that are not enabled from RgmDesIsrValue */
    RgmDesIsrValue = RgmDesIsrValue & RgmDesIerValue;

    /* Clear the ISR flag if the Enable flag and Status flag are enabled. */
    if (RgmDesIsrValue != 0U)
    {
        IP_LPE_MC_RGM->DES = RgmDesIsrValue;
    }
}
static void Clock_Ip_CheckLpeCmuFc_x_clk(void)
{
    uint32 CmuIerValue;
    uint32 CmuIsrValue = 0U;
    uint32 IndexCmu;
    for (IndexCmu = 0U; IndexCmu < CLOCK_IP_LPE_CMU_INSTANCES_ARRAY_SIZE; IndexCmu++)
    {
        /* Read flags */
        CmuIsrValue = Clock_Ip_apxLpeCmu[IndexCmu]->SR & CLOCK_IP_CMU_ISR_MASK;

        /* Read interrupt enable */
        CmuIerValue = Clock_Ip_apxLpeCmu[IndexCmu]->IER & CLOCK_IP_CMU_ISR_MASK;
        /* Filter all interrupts that are not enabled from cmuIsrValue */
        CmuIsrValue = CmuIsrValue & CmuIerValue;

        /* Clear the ISR flag if the Enable flag and Status flag are enabled */
        if (CmuIsrValue != 0U)
        {
            /* Clear status flag */
            Clock_Ip_apxLpeCmu[IndexCmu]->SR = CmuIsrValue;
            /* Check whether driver is initialized and process interrupt in this case. */
            if (NULL_PTR != Clock_Ip_pxConfig)
            {
#ifdef CLOCK_IP_CMU_FCCU_NOTIFICATION
                CLOCK_IP_CMU_FCCU_NOTIFICATION(Clock_Ip_aeLpeCmuNames[IndexCmu]);
#else
                Clock_Ip_ReportClockErrors(CLOCK_IP_CMU_ERROR, Clock_Ip_aeLpeCmuNames[IndexCmu]);
#endif
            }
        }
    }
}

#endif

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
#ifdef CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS
/**
* @brief        This function clear the CMU interrupt flag from CMU module.
* @details      Called by RGM ISR routine when a user notification for CMU FCCU events is configured
*
* @return       void
*
* @implements Clock_Ip_CMU_ClockFailInt_Activity
*
*/
void Clock_Ip_CMU_ClockFailInt(void)
{
    Clock_Ip_CheckLpeCmuFc_x_clk();
    Clock_Ip_CheckCmuFc_x_clkDestructiveEvents();
    Clock_Ip_CheckLpeCmuFc_x_clkDestructiveEvents();
    Clock_Ip_CheckCpeCmuFc_x_clkDestructiveEvents();
    Clock_Ip_CheckDestructiveEvents();
    Clock_Ip_CheckFunctionalEvents();
}


#endif

/* Clock stop section code */
#define MCU_STOP_SEC_CODE

#include "Mcu_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/* Clock start constant section data */
#define MCU_START_SEC_CONST_UNSPECIFIED

#include "Mcu_MemMap.h"

const Clock_Ip_ClockMonitorCallbackType Clock_Ip_axCmuCallbacks[CLOCK_IP_CMU_CALLBACKS_COUNT] =
{
    {
        &Clock_Ip_CallbackCmuEmptyName,                     /* SetName */
        &Clock_Ip_CallbackCmuEmpty1,                        /* Reset */
        &Clock_Ip_CallbackCmuEmpty1,                        /* Disable */
        &Clock_Ip_CallbackCmuEmpty2,                        /* Set */
        &Clock_Ip_CallbackCmuEmpty1,                        /* Enable */
        &Clock_Ip_CallbackCmuEmpty1,                        /* Start */
        &Clock_Ip_CallbackCmuEmpty3,                        /* GetStatus */
        &Clock_Ip_CallbackCmuEmpty4,                        /* GetState */
        &Clock_Ip_CallbackCmuEmpty2,                        /* Set_Optimized */
        &Clock_Ip_CallbackCmuEmpty1,                        /* Enable_Optimized */
    },
#ifdef CLOCK_IP_CMU_FC_FCE_REF_CNT_LFREF_HFREF_RS
    {
        &Clock_Ip_SetNameCmuFcFceRefCntLfrefHfrefRs,                            /* SetName */
        &Clock_Ip_ResetCmuFcFceRefCntLfrefHfrefRs,                              /* Reset */
        &Clock_Ip_ResetCmuFcFceRefCntLfrefHfrefRs,                              /* Disable */
        &Clock_Ip_SetCmuFcFceRefCntLfrefHfrefRs,                                /* Set */
        &Clock_Ip_EnableCmuFcFceRefCntLfrefHfrefRs,                             /* Enable */
        &Clock_Ip_EnableCmuFcFceRefCntLfrefHfrefRs,                             /* Start */
        &Clock_Ip_GetStatusCmuFcFceRefCntLfrefHfrefRs,                          /* GetStatus */
        &Clock_Ip_GetStateCmuFcFceRefCntLfrefHfrefRs,                           /* GetState */
        &Clock_Ip_Set_Optimized_CmuFcFceRefCntLfrefHfrefRs,                     /* Set_Optimized */
        &Clock_Ip_Enable_Optimized_CmuFcFceRefCntLfrefHfrefRs,                  /* Enable_Optimized */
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

