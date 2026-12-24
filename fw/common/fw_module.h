#ifndef FW_MODULE_H
#define FW_MODULE_H

#define COMMON_INCLUDED
#include "common.h"
#include "module.h"

/*
 * Variant of uOFW's SCE_MODULE_INFO for modules whose .lib.ent.btm,
 * .lib.stub.top, and .lib.stub.btm sentinel sections are 0 bytes (only
 * .lib.ent.top holds a 4-byte zero word).
 */
#define SCE_MODULE_INFO_SHORT_SENTINELS(name, attributes, majorVersion, minorVersion) \
    __asm__ (                                                                         \
    "    .set push\n"                                                                 \
    "    .section .lib.ent.top, \"a\", @progbits\n"                                   \
    "    .align 2\n"                                                                  \
    "    .word 0\n"                                                                   \
    "__lib_ent_top:\n"                                                                \
    "    .section .lib.ent.btm, \"a\", @progbits\n"                                   \
    "    .align 2\n"                                                                  \
    "__lib_ent_bottom:\n"                                                             \
    "    .section .lib.stub.top, \"a\", @progbits\n"                                  \
    "    .align 2\n"                                                                  \
    "__lib_stub_top:\n"                                                               \
    "    .section .lib.stub.btm, \"a\", @progbits\n"                                  \
    "    .align 2\n"                                                                  \
    "__lib_stub_bottom:\n"                                                            \
    "    .set pop\n"                                                                  \
    "    .text\n"                                                                     \
    );                                                                                \
    extern char __lib_ent_top[], __lib_ent_bottom[];                                  \
    extern char __lib_stub_top[], __lib_stub_bottom[];                                \
    const SceModuleInfo module_info                                                   \
        __attribute__((section(SCE_MODINFO_SECTION_NAME),                             \
                       aligned(4), unused)) = {                                       \
      attributes, { minorVersion, majorVersion }, name, 0, _gp,                       \
      __lib_ent_top, __lib_ent_bottom,                                                \
      __lib_stub_top, __lib_stub_bottom                                               \
    }

#define FW_STR1(x) #x
#define FW_STR(x)  FW_STR1(x)

/*
 * PRX metadata common to firmware modules: 4-byte aligned .sbss and optional
 * .comment ident entries (one per original Sony TU).
 */
#define FW_MODULE_META(comment_str, ident_count)                                      \
    __asm__ (                                                                         \
    "    .set push\n"                                                                 \
    "    .section .sbss, \"aw\", @nobits\n"                                           \
    "    .align 2\n"                                                                  \
    "    .section .comment, \"\", @progbits\n"                                        \
    "    .rept " FW_STR(ident_count) "\n"                                             \
    "    .byte 0\n"                                                                   \
    "    .asciz \"" comment_str "\"\n"                                                \
    "    .endr\n"                                                                     \
    "    .set pop\n"                                                                  \
    )

#define FW100_MODULE_META(ident_count)                                                \
    FW_MODULE_META("GCC: (GNU) 3.3.3+allegrex-2.2.1-psp-1.5.1.internal", ident_count)

#endif
