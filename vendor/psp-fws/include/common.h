/*
 * Source: psp-fws/include/common.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef COMMON_H
#define COMMON_H

#if defined(INCLUDE_ASM_FUNCTION_SECTIONS) && !defined(M2CTX) && !defined(PERMUTER)
/* a unit built with -ffunction-sections: an asm function stays in the section of the function
   before it (cc1plus starts .text.NAME for each C function), which keeps the original order and
   lets neighbouring asm functions branch into each other */
#define INCLUDE_ASM(FOLDER, NAME) \
    __asm__( \
        "    .set noat\n" \
        "    .set noreorder\n" \
        "    .include \"" FOLDER "/" #NAME ".s\"\n" \
        "    .set reorder\n" \
        "    .set at\n" \
    )
#define INCLUDE_RODATA(FOLDER, NAME) \
    __asm__( \
        ".pushsection .rodata\n" \
        "    .include \"" FOLDER "/" #NAME ".s\"\n" \
        ".popsection" \
    )
#endif
#include "include_asm.h"

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;

typedef unsigned int SceSize;
typedef int SceUID;

typedef struct VecHeader {
    void *data;
    s32 count;
    s32 capacity;
} VecHeader;

#define NULL ((void *)0)

/* m2c context only: $k1 (caller privilege bits in kernel exports) is shown to
   m2c as a global. A global register variable for it would change register
   save order elsewhere in a file, so C using it is not accepted yet. */
#ifdef M2CTX
extern u32 k1;
#endif

#endif
