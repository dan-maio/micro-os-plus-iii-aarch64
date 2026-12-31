/*
 * smp_secondary.cpp - secondary-core entry glue. The asm coreN_entry sets up
 * this core's banked stacks + MMU, then calls boot_coreN, which records the
 * join stage and hands off to the shared SMP secondary start (GIC-free timer +
 * mailbox-IPI init, fake context, first reschedule).
 */
#include <cstdint>
#include "smp.hpp"
#include <uart.hpp>

extern "C" void port_smp_secondary_start(void);

// Secondary boot trace: only in DEBUG_BOOT builds (default OFF), so the normal
// test output matches the 32b port exactly.
#ifdef DEBUG_BOOT
#define DBG_BOOT(s) uart::uart1 << (s)
#else
#define DBG_BOOT(s) ((void)0)
#endif

// startup.S has an entry for each of the board's four cores and calls
// boot_core1..3 unconditionally, so all three always exist. A core below
// OS_NCPU records its join stage and joins the scheduler; a core beyond it
// (every secondary in a one-CPU build, OS_NCPU 1) is never released, and
// parks if it ever is -- it must not write past g_core_stage[OS_NCPU].
#ifdef DEBUG_BOOT
static const char* const boot_msg[] = {
    "", "[boot] core1 in boot_core1\n", "[boot] core2 in boot_core2\n",
    "[boot] core3 in boot_core3\n" };
#endif

template <unsigned N>
static void
boot_core (void)
{
    if constexpr (N < OS_NCPU)
    {
        g_core_stage[N] = 3;
        DBG_BOOT(boot_msg[N]);
        port_smp_secondary_start();
    }
    else
    {
        for (;;)
        {
            __asm__ volatile("wfe");
        }
    }
}

extern "C" void boot_core1() { boot_core<1>(); }
extern "C" void boot_core2() { boot_core<2>(); }
extern "C" void boot_core3() { boot_core<3>(); }
