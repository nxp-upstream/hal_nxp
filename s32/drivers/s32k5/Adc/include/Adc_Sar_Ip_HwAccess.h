/*
 * Copyright 2024-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef ADC_SAR_IP_HW_ACCESS_H
#define ADC_SAR_IP_HW_ACCESS_H

/**
*   @file
*
*   @addtogroup adc_sar_ip Adc Sar IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/* Important Note: This file cannot be used independently.
*  It depends on platform header files to be included before including it */

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ADC_SAR_IP_VENDOR_ID_HW_ACCESS                      43
#define ADC_SAR_IP_AR_RELEASE_MAJOR_VERSION_HW_ACCESS       4
#define ADC_SAR_IP_AR_RELEASE_MINOR_VERSION_HW_ACCESS       9
#define ADC_SAR_IP_AR_RELEASE_REVISION_VERSION_HW_ACCESS    0
#define ADC_SAR_IP_SW_MAJOR_VERSION_HW_ACCESS               1
#define ADC_SAR_IP_SW_MINOR_VERSION_HW_ACCESS               0
#define ADC_SAR_IP_SW_PATCH_VERSION_HW_ACCESS               0

/*==================================================================================================
*                                     LOCAL FUNCTIONS
==================================================================================================*/
/* FUNCTION*********************************************************************
 *
 * @brief Configure register
 *
 * This function writes to the input register address
 *
 * @param[in] RegAddress - address of the register to be configured
 * @param[in] RegIndex - register index
 * @param[in] ChMask - Channel mask
 * @return void
 * END*************************************************************************/
static inline void Adc_Sar_WriteRegister(volatile uint32 * RegAddress, uint32 RegIndex, uint32 ChMask)
{
    (*(volatile uint32*)(&(((RegAddress)[(RegIndex)])))) = ChMask;
}


/* FUNCTION*********************************************************************
 *
 * @brief Get register value
 *
 * This function reads the register value
 *
 * @param[in] RegAddress - address of the register to be read
 * @param[in] RegIndex - register index
 * @return void
 * END*************************************************************************/
static inline uint32 Adc_Sar_ReadRegister(volatile const uint32 * RegAddress, uint32 RegIndex)
{
    return (*(volatile const uint32*)(&(((RegAddress)[(RegIndex)]))));
}


/* FUNCTION*********************************************************************
 *
 * @brief Get register address
 *
 * This function reads the register address
 *
 * @param[in] RegAddress - address of the register to be accesed
 * @param[in] RegIndex - register index
 * @return void
 * END*************************************************************************/
static inline volatile uint32 * Adc_Sar_AccessRegisterAddr(volatile uint32 * RegAddress, uint32 RegIndex)
{
    return &(*(volatile uint32*)(&(((RegAddress)[(RegIndex)]))));
}


/* FUNCTION*********************************************************************
 *
 * @brief Get register address
 *
 * This function reads the register address
 *
 * @param[in] RegAddress - address of the register to be accesed
 * @param[in] RegIndex - register index
 * @return void
 * END*************************************************************************/
static inline volatile const uint32 * Adc_Sar_GetRegisterAddr(volatile const uint32 * RegAddress, uint32 RegIndex)
{
    return &(*(volatile const uint32*)(&(((RegAddress)[(RegIndex)]))));
}



#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ADC_SAR_IP_HW_ACCESS_H */
