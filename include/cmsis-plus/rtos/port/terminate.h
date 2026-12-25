/*
 * This file is part of the µOS++ project (https://micro-os-plus.github.io/).
 * Copyright (c) 2015-2026 Liviu Ionescu. All rights reserved.
 *
 * Permission to use, copy, modify, and/or distribute this software for any
 * purpose is hereby granted, under the terms of the MIT license.
 *
 * If a copy of the license was not distributed with this file, it can be
 * obtained from https://opensource.org/licenses/mit.
 */

/*
 * The Cortex-M default definition of the function which terminates the
 * application.
 *
 * It contains a function definition, so it must be included only by
 * `src/libc/stdlib/exit.c` of the RTOS. The definition is weak; the
 * applications can redefine it. It is not used with semihosting, which
 * ends the session with the host.
 */

#ifndef CMSIS_PLUS_RTOS_PORT_TERMINATE_H_
#define CMSIS_PLUS_RTOS_PORT_TERMINATE_H_

// ----------------------------------------------------------------------------

#include <cmsis-plus/rtos/os-hooks.h>

#include <cmsis_device.h>

// ----------------------------------------------------------------------------

/**
 * @details
 * The freestanding version of this function resets the MCU core,
 * using the NVIC features.
 */
void __attribute__ ((noreturn, weak))
os_terminate (int code __attribute__ ((unused)))
{
  NVIC_SystemReset ();
  while (1)
    ;
  /* NOTREACHED */
}

// ----------------------------------------------------------------------------

#endif /* CMSIS_PLUS_RTOS_PORT_TERMINATE_H_ */
