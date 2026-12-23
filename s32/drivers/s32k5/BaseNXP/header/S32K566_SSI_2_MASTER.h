/*
 * Copyright 1997-2016 Freescale Semiconductor, Inc.
 * Copyright 2016-2026 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*!
 * @file S32K566_SSI_2_MASTER.h
 * @version 2.7
 * @date 2026-09-09
 * @brief Peripheral Access Layer for S32K566_SSI_2_MASTER
 *
 * This file contains register definitions and macros for easy access to their
 * bit fields.
 *
 * This file assumes LITTLE endian system.
 */

/**
* @page misra_violations MISRA-C:2012 violations
*
* @section [global]
* Violates MISRA 2012 Advisory Rule 2.3, local typedef not referenced
* The SoC header defines typedef for all modules.
*
* @section [global]
* Violates MISRA 2012 Advisory Rule 2.5, local macro not referenced
* The SoC header defines macros for all modules and registers.
*
* @section [global]
* Violates MISRA 2012 Advisory Directive 4.9, Function-like macro
* These are generated macros used for accessing the bit-fields from registers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.1, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.2, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.4, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.5, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 21.1, defined macro '__I' is reserved to the compiler
* This type qualifier is needed to ensure correct I/O access and addressing.
*/

/* Prevention from multiple including the same memory map */
#if !defined(S32K566_SSI_2_MASTER_H_)  /* Check if memory map has not been already included */
#define S32K566_SSI_2_MASTER_H_

#include "S32K566_COMMON.h"

/* ----------------------------------------------------------------------------
   -- SSI_2_MASTER Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SSI_2_MASTER_Peripheral_Access_Layer SSI_2_MASTER Peripheral Access Layer
 * @{
 */

/** SSI_2_MASTER - Register Layout Typedef */
typedef struct SSI_2_MASTER_Struct {
  __I  uint32_t PRI_PEND_TRANS;                    /**< PRI interface pending transactions, offset: 0x0 */
  __I  uint32_t AUX_PEND_TRANS;                    /**< AUX interface pending transaction, offset: 0x4 */
  __I  uint32_t DVM_PEND_TRANS;                    /**< PRI interface pending DVM transactions, offset: 0x8 */
  uint8_t RESERVED_0[20];
  __I  uint32_t MISSION_STATUS;                    /**< Mission Status, offset: 0x20 */
  uint8_t RESERVED_1[32];
  __IO uint32_t CLR_PARITY_ERR;                    /**< Clear parity error signals, offset: 0x44 */
  __IO uint32_t TEST_CTRL_STATUS;                  /**< Functional test control and status, offset: 0x48 */
  __IO uint32_t TEST_VECTOR;                       /**< Test Vector, offset: 0x4C */
  uint8_t RESERVED_2[4];
  __IO uint32_t MISSION_FAULT_CTRL;                /**< Mission Fault Control, offset: 0x54 */
} SSI_2_MASTER_Type, *SSI_2_MASTER_MemMapPtr;

/** Number of instances of the SSI_2_MASTER module. */
#define SSI_2_MASTER_INSTANCE_COUNT              (1u)

/* SSI_2_MASTER - Peripheral instance base addresses */
/** Peripheral SSI_2_MASTER base address */
#define IP_SSI_2_MASTER_BASE                     (0x41064000u)
/** Peripheral SSI_2_MASTER base pointer */
#define IP_SSI_2_MASTER                          ((SSI_2_MASTER_Type *)IP_SSI_2_MASTER_BASE)
/** Array initializer of SSI_2_MASTER peripheral base addresses */
#define IP_SSI_2_MASTER_BASE_ADDRS               { IP_SSI_2_MASTER_BASE }
/** Array initializer of SSI_2_MASTER peripheral base pointers */
#define IP_SSI_2_MASTER_BASE_PTRS                { IP_SSI_2_MASTER }

/* ----------------------------------------------------------------------------
   -- SSI_2_MASTER Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SSI_2_MASTER_Register_Masks SSI_2_MASTER Register Masks
 * @{
 */

/*! @name PRI_PEND_TRANS - PRI interface pending transactions */
/*! @{ */

#define SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT_MASK  (0x3FFU)
#define SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT_SHIFT (0U)
#define SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT_WIDTH (10U)
#define SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT(x)    (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT_SHIFT)) & SSI_2_MASTER_PRI_PEND_TRANS_RD_CNT_MASK)

#define SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT_MASK  (0x1FF800U)
#define SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT_SHIFT (11U)
#define SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT_WIDTH (10U)
#define SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT(x)    (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT_SHIFT)) & SSI_2_MASTER_PRI_PEND_TRANS_WR_CNT_MASK)

#define SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT_MASK (0xFFC00000U)
#define SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT_SHIFT (22U)
#define SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT_WIDTH (10U)
#define SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT(x)   (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT_SHIFT)) & SSI_2_MASTER_PRI_PEND_TRANS_SNP_CNT_MASK)
/*! @} */

/*! @name AUX_PEND_TRANS - AUX interface pending transaction */
/*! @{ */

#define SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT_MASK  (0x3FFU)
#define SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT_SHIFT (0U)
#define SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT_WIDTH (10U)
#define SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT(x)    (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT_SHIFT)) & SSI_2_MASTER_AUX_PEND_TRANS_RD_CNT_MASK)

#define SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT_MASK  (0x3FF0000U)
#define SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT_SHIFT (16U)
#define SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT_WIDTH (10U)
#define SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT(x)    (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT_SHIFT)) & SSI_2_MASTER_AUX_PEND_TRANS_WR_CNT_MASK)
/*! @} */

/*! @name DVM_PEND_TRANS - PRI interface pending DVM transactions */
/*! @{ */

#define SSI_2_MASTER_DVM_PEND_TRANS_CNT_MASK     (0x7FFU)
#define SSI_2_MASTER_DVM_PEND_TRANS_CNT_SHIFT    (0U)
#define SSI_2_MASTER_DVM_PEND_TRANS_CNT_WIDTH    (11U)
#define SSI_2_MASTER_DVM_PEND_TRANS_CNT(x)       (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_DVM_PEND_TRANS_CNT_SHIFT)) & SSI_2_MASTER_DVM_PEND_TRANS_CNT_MASK)
/*! @} */

/*! @name MISSION_STATUS - Mission Status */
/*! @{ */

#define SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT_MASK (0x1U)
#define SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT_SHIFT (0U)
#define SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT_WIDTH (1U)
#define SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT_SHIFT)) & SSI_2_MASTER_MISSION_STATUS_MISSION_FAULT_MASK)

#define SSI_2_MASTER_MISSION_STATUS_SLICE_LOST_MASK (0x2U)
#define SSI_2_MASTER_MISSION_STATUS_SLICE_LOST_SHIFT (1U)
#define SSI_2_MASTER_MISSION_STATUS_SLICE_LOST_WIDTH (1U)
#define SSI_2_MASTER_MISSION_STATUS_SLICE_LOST(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_STATUS_SLICE_LOST_SHIFT)) & SSI_2_MASTER_MISSION_STATUS_SLICE_LOST_MASK)

#define SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR_MASK (0x4U)
#define SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR_SHIFT (2U)
#define SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR_WIDTH (1U)
#define SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR_SHIFT)) & SSI_2_MASTER_MISSION_STATUS_PWR_CTRL_PAR_ERR_MASK)

#define SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED_MASK (0x8U)
#define SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED_SHIFT (3U)
#define SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED_WIDTH (1U)
#define SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED_SHIFT)) & SSI_2_MASTER_MISSION_STATUS_CTRL_LOGIC_FAILED_MASK)

#define SSI_2_MASTER_MISSION_STATUS_SM_FAULT_MASK (0x10U)
#define SSI_2_MASTER_MISSION_STATUS_SM_FAULT_SHIFT (4U)
#define SSI_2_MASTER_MISSION_STATUS_SM_FAULT_WIDTH (1U)
#define SSI_2_MASTER_MISSION_STATUS_SM_FAULT(x)  (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_STATUS_SM_FAULT_SHIFT)) & SSI_2_MASTER_MISSION_STATUS_SM_FAULT_MASK)
/*! @} */

/*! @name CLR_PARITY_ERR - Clear parity error signals */
/*! @{ */

#define SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS_MASK (0x1U)
#define SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS_SHIFT (0U)
#define SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS_WIDTH (1U)
#define SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS(x)  (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS_SHIFT)) & SSI_2_MASTER_CLR_PARITY_ERR_CLR_ERRS_MASK)
/*! @} */

/*! @name TEST_CTRL_STATUS - Functional test control and status */
/*! @{ */

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE_MASK (0x1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE_SHIFT (0U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_MODE_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD_MASK (0x2U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD_SHIFT (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_LOAD_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START_MASK (0x4U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START_SHIFT (2U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_START_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE_MASK (0x8U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE_SHIFT (3U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_UNPAUSE_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE_MASK (0x10U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE_SHIFT (4U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_BURN_IN_MODE_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE_MASK (0x20U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE_SHIFT (5U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_DONE_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B_MASK (0x40U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B_SHIFT (6U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_PASS_FAIL_B_MASK)

#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID_MASK (0x80U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID_SHIFT (7U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID_WIDTH (1U)
#define SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID_SHIFT)) & SSI_2_MASTER_TEST_CTRL_STATUS_TEST_ERROR_VALID_MASK)
/*! @} */

/*! @name TEST_VECTOR - Test Vector */
/*! @{ */

#define SSI_2_MASTER_TEST_VECTOR_TEST_INPUT_MASK (0xFFFFFFFFU)
#define SSI_2_MASTER_TEST_VECTOR_TEST_INPUT_SHIFT (0U)
#define SSI_2_MASTER_TEST_VECTOR_TEST_INPUT_WIDTH (32U)
#define SSI_2_MASTER_TEST_VECTOR_TEST_INPUT(x)   (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_TEST_VECTOR_TEST_INPUT_SHIFT)) & SSI_2_MASTER_TEST_VECTOR_TEST_INPUT_MASK)
/*! @} */

/*! @name MISSION_FAULT_CTRL - Mission Fault Control */
/*! @{ */

#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST_MASK (0x1U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST_SHIFT (0U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST_WIDTH (1U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST_SHIFT)) & SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_SLICE_LOST_MASK)

#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE_MASK (0x2U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE_SHIFT (1U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE_WIDTH (1U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE_SHIFT)) & SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_PWR_CTRL_PE_MASK)

#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE_MASK (0x4U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE_SHIFT (2U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE_WIDTH (1U)
#define SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE(x) (((uint32_t)(((uint32_t)(x)) << SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE_SHIFT)) & SSI_2_MASTER_MISSION_FAULT_CTRL_REPORT_CTRL_LOGIC_FAILURE_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group SSI_2_MASTER_Register_Masks */

/*!
 * @}
 */ /* end of group SSI_2_MASTER_Peripheral_Access_Layer */

#endif  /* #if !defined(S32K566_SSI_2_MASTER_H_) */
