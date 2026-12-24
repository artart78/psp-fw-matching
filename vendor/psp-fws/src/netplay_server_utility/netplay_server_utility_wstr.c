/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_wstr.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
Str_000017D0 &Str_000017D0::Assign(const u16 *s) {
    s32 n = 0;

    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}
#endif
