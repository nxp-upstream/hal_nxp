/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
/**
*   @file OsIf_Software_Semaphore.h
*   @version 1.0.0
*
*   @brief   BaseNXP - Driver header file.
*   @details Specific driver header file.
*
*   @addtogroup osif_drv
*   @{
*/

#ifndef OSIF_SOFTWARE_SEMAPHORE_H
#define OSIF_SOFTWARE_SEMAPHORE_H

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "OsIf_Cfg.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define OSIF_SOFTWARE_SEMAPHORE_VENDOR_ID_H                    43
#define OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MAJOR_VERSION_H     4
#define OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MINOR_VERSION_H     9
#define OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_REVISION_VERSION_H  0
#define OSIF_SOFTWARE_SEMAPHORE_SW_MAJOR_VERSION_H             1
#define OSIF_SOFTWARE_SEMAPHORE_SW_MINOR_VERSION_H             0
#define OSIF_SOFTWARE_SEMAPHORE_SW_PATCH_VERSION_H             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Checks against StandardTypes.h */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MAJOR_VERSION_H != STD_AR_RELEASE_MAJOR_VERSION) || \
         (OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MINOR_VERSION_H != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of OsIf_Software_Semaphore.h and StandardTypes.h are different"
    #endif
#endif

/* Checks against OsIf_Cfg.h */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MAJOR_VERSION_H != OSIF_CFG_AR_RELEASE_MAJOR_VERSION) || \
         (OSIF_SOFTWARE_SEMAPHORE_AR_RELEASE_MINOR_VERSION_H != OSIF_CFG_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of OsIf_Software_Semaphore.h and OsIf_Cfg.h are different"
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#ifdef OSIF_SOFTWARE_SEMAPHORE_ENABLE
#if (OSIF_SOFTWARE_SEMAPHORE_ENABLE == STD_ON)

#define OSIF_SOFTWARE_SEMAPHORE_UNLOCKED_VALUE  0U

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#define BASENXP_START_SEC_CODE
#include "BaseNXP_MemMap.h"

/*!
 * @brief Lock software semaphore
 *
 * This function locks software semaphore
 *
 * @param[in] Semaphore the pointer to software semaphore
 * @param[in] Lockval the lock value
 */
boolean OsIf_Software_Semaphore_Lock(volatile uint32* const Semaphore,
                                     uint32 Lockval
                                    );

/*!
 * @brief Unlock software semaphore
 *
 * This function unlocks software semaphore
 *
 * @param[in] Semaphore the pointer to software semaphore
 * @param[in] Lockval the lock value
 */
boolean OsIf_Software_Semaphore_Unlock(volatile uint32* const Semaphore,
                                       uint32 Lockval
                                      );

#define BASENXP_STOP_SEC_CODE
#include "BaseNXP_MemMap.h"

#endif /* #if (OSIF_SOFTWARE_SEMAPHORE_ENABLE == STD_ON) */
#endif /* #ifdef OSIF_SOFTWARE_SEMAPHORE_ENABLE */

#ifdef __cplusplus
}
#endif

#endif /* OSIF_SOFTWARE_SEMAPHORE_H */

/** @} */
