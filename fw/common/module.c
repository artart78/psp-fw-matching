/*
 * Generic parameterized module metadata TU for multi-firmware module builds.
 * Define: MOD_NAME, MOD_ATTR, MOD_VER_MAJOR, MOD_VER_MINOR, and optionally:
 *   SDK_VER        - exported module_sdk_version value (3.00+)
 *   SDK_VER_RODATA - place module_sdk_version in .rodata instead of .data (5.00+)
 *   COMMENT_STR    - .comment compiler ident string (1.00 - 3.40)
 *   IDENT_COUNT    - number of .comment entries (default 1)
 */
#include "fw_module.h"

#ifndef IDENT_COUNT
#define IDENT_COUNT 1
#endif

SCE_MODULE_INFO(MOD_NAME, MOD_ATTR, MOD_VER_MAJOR, MOD_VER_MINOR);

#ifdef SDK_VER
#ifdef SDK_VER_RODATA
const u32 module_sdk_version = SDK_VER;
#else
u32 module_sdk_version = SDK_VER;
#endif
#endif

#ifdef COMMENT_STR
FW_MODULE_META(COMMENT_STR, IDENT_COUNT);
#else
__asm__ (
    "    .set push\n"
    "    .section .sbss, \"aw\", @nobits\n"
    "    .align 2\n"
    "    .set pop\n"
);
#endif
