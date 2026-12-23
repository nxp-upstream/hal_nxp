# Copyright 2026 NXP
# SPDX-License-Identifier: BSD-3-Clause

zephyr_include_directories(header)
zephyr_include_directories(include)
zephyr_include_directories(include_stub)
zephyr_library_sources(src/OsIf_Interrupts.c)
zephyr_library_sources(src/OsIf_Software_Semaphore.c)
zephyr_library_sources(src/OsIf_Timer.c)
zephyr_library_sources(src/OsIf_Timer_System.c)
zephyr_library_sources(src/OsIf_Timer_System_Internal_GenericTimer.c)
zephyr_library_sources(src/OsIf_Timer_System_Internal_Systick.c)
