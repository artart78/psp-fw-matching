/*
 * Source: psp-fws/src/heaparea2/heaparea2.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
#include "common.h"
#include "heaparea2_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/heaparea2", func_00000000);
#endif

void func_00000024(void) {
    func_ptr f;

    if (D_000004E0) {
        return;
    }
    while ((f = *D_000004C4)) {
        D_000004C4++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_0000048C);
    }
    D_000004E0 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_0000048C, D_000004E4);
    }
    if (D_00000488[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_00000488);
        }
    }
}

s32 module_start(void) {
    func_00000000();
    return 0;
}

s32 module_stop(void) {
    func_00000354();
    return 0;
}

s32 sce_paf_private_getheaparea1(void **heap, u32 *size) {
    *heap = D_00000500;
    *size = D_000004D8;
    return 0;
}

s32 sce_paf_private_getheaparea2(void **heap, u32 *size) {
    *heap = D_00000504;
    *size = D_000004DC;
    return 0;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_0000045C);

INCLUDE_RODATA("nonmatchings/heaparea2", D_00000460);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/heaparea2", D_00000478_v352);

INCLUDE_RODATA("nonmatchings/heaparea2", D_0000048C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/heaparea2", D_00000478_v351);

INCLUDE_RODATA("nonmatchings/heaparea2", D_0000048C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_00000478_v350);

INCLUDE_RODATA("nonmatchings/heaparea2", D_0000048C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004B4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004C4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004C4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004C4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004D4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004D8_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004D8_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_000004D8_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/heaparea2", D_00000478);

INCLUDE_RODATA("nonmatchings/heaparea2", D_000004F8);

INCLUDE_RODATA("nonmatchings/heaparea2", D_00000488);

INCLUDE_RODATA("nonmatchings/heaparea2", D_0000048C);
#endif

#if FW_VERSION < 300
void func_0000018C(s32 init, s32 prio) {
    if ((prio == 0xFFFF) & (init == 1)) {
        g_heapUid[0] = sceKernelCreateFpl("ScePafSystemHeaparea", 5, 0, HEAP1_SIZE, 1, 0);
        sceKernelTryAllocateFpl(g_heapUid[0], &D_00000500);
        g_heapUid[1] = sceKernelCreateFpl("ScePafLonglifeHeaparea", 5, 0, HEAP2_SIZE, 1, 0);
        sceKernelTryAllocateFpl(g_heapUid[1], &D_00000504);
        g_heapInited = 1;
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        sceKernelFreeFpl(g_heapUid[0], D_00000500);
        sceKernelDeleteFpl(g_heapUid[0]);
        sceKernelFreeFpl(g_heapUid[1], D_00000504);
        sceKernelDeleteFpl(g_heapUid[1]);
        g_heapInited = 0;
    }
}
#else
void func_0000018C(s32 init, s32 prio) {
    SceUID part;

    if ((prio == 0xFFFF) & (init == 1)) {
        if (sceKernelQueryMemoryInfo((u32)&g_heapInited, &part, NULL) != 0)
            part = 5;
        g_heapUid[0] = sceKernelCreateFpl("ScePafSystemHeaparea", part, 0, HEAP1_SIZE, 1, 0);
        sceKernelTryAllocateFpl(g_heapUid[0], &D_00000500);
        g_heapUid[1] = sceKernelCreateFpl("ScePafLonglifeHeaparea", part, 0, HEAP2_SIZE, 1, 0);
        sceKernelTryAllocateFpl(g_heapUid[1], &D_00000504);
        g_heapInited = 1;
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        sceKernelFreeFpl(g_heapUid[0], D_00000500);
        sceKernelDeleteFpl(g_heapUid[0]);
        sceKernelFreeFpl(g_heapUid[1], D_00000504);
        sceKernelDeleteFpl(g_heapUid[1]);
        g_heapInited = 0;
    }
}
#endif

void func_000002BC(void) {
    func_0000018C(1, 0xFFFF);
}

void func_000002DC(void) {
    func_0000018C(0, 0xFFFF);
}
