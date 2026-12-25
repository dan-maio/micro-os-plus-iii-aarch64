/*
 * This file is part of the µOS++ project (https://micro-os-plus.github.io/).
 * Copyright (c) 2026 Liviu Ionescu. All rights reserved.
 *
 * Permission to use, copy, modify, and/or distribute this software
 * for any purpose is hereby granted, under the terms of the MIT license.
 *
 * If a copy of the license was not distributed with this file, it can
 * be obtained from https://opensource.org/licenses/mit/.
 */

/*
 * The AArch64 inline implementations of the port functions which are
 * available from both C and C++ (the port contract, version 2).
 *
 * It is included in `cmsis-plus/diag/trace.h`, so it must not include
 * any µOS++ header which uses the trace functions.
 */

#ifndef CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_
#define CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_

// ----------------------------------------------------------------------------

#include <stdbool.h>
#include <stdint.h>

// ----------------------------------------------------------------------------

#if defined(__cplusplus)
extern "C"
{
#endif // defined(__cplusplus)

  // --------------------------------------------------------------------------

  /**
   * @brief Stop in the debugger.
   *
   * @details
   * A breakpoint instruction. Without a debugger it ends in an exception,
   * so, unless this is intended, the caller must first check
   * `os_port_debug_is_connected()`.
   */
  inline void __attribute__ ((always_inline))
  os_port_debug_break (void)
  {
    __asm__ volatile ("brk #0");
  }

  /**
   * @brief Check if a debugger is connected.
   *
   * @retval false The presence of a debugger cannot be known from the
   *  program on this architecture.
   */
  inline bool __attribute__ ((always_inline))
  os_port_debug_is_connected (void)
  {
    return false;
  }

  /**
   * @brief Allow the debugger to access the memory while the core sleeps.
   *
   * @details
   * Nothing to do on this architecture.
   */
  inline void __attribute__ ((always_inline))
  os_port_debug_keep_accessible (void)
  {
  }

  // --------------------------------------------------------------------------

#if defined(__cplusplus)
}
#endif // defined(__cplusplus)

// ----------------------------------------------------------------------------

#endif /* CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_ */
