
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.9
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
*
*   Autosar Version      : 4.9.0
*   Autosar Revision     : ASR_REL_4_9_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 1.0.0
*   Build Version        : S32K5_RTD_1_0_0_D2610_ASR_REL_4_9_REV_0000_20261027
*
*   Copyright 2024 - 2026 NXP

*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms. By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms. If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
#ifndef CANEXCEL_IP_CFGDEFINES_H
#define CANEXCEL_IP_CFGDEFINES_H

/**
*   @file CanEXCEL_Ip_CfgDefines.h
*
*   @addtogroup CanEXCEL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit

==================================================================================================*/
    #include "S32K566_CANXL.h"
    #include "S32K566_CANXL_DSC_CONTROL.h"
    #include "S32K566_CANXL_FILTER_BANK.h"
    #include "S32K566_CANXL_GRP_CONTROL.h"
    #include "S32K566_CANXL_MRU.h"
    #include "S32K566_CANXL_MSG_DESCRIPTORS.h"
    #include "S32K566_CANXL_RAMECC.h"
    #include "S32K566_CANXL_RXFIFO.h"
    #include "S32K566_CANXL_RXFIFO_CONTROL.h"
    #include "S32K566_CANXL_SIC.h"
    #include "S32K566_K566_GPR0.h"
    
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANEXCEL_IP_CFGDEFINES_VENDOR_ID_H                      43
#define CANEXCEL_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION_H       4
#define CANEXCEL_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION_H       9
#define CANEXCEL_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION_H    0
#define CANEXCEL_IP_CFGDEFINES_SW_MAJOR_VERSION_H               1
#define CANEXCEL_IP_CFGDEFINES_SW_MINOR_VERSION_H               0
#define CANEXCEL_IP_CFGDEFINES_SW_PATCH_VERSION_H               0
/*
* @file           CanEXCEL_Ip_CfgDefines.h
*/
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/


#ifdef __cplusplus
}
#endif /* __cplusplus */

/** @} */

#endif /* CANEXCEL_IP_CFGDEFINES_H */

