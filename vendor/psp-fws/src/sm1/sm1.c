/*
 * Source: psp-fws/src/sm1/sm1.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#include "common.h"
#include "sm1_decls.h"

s32 module_start(void) {
    if (func_0000003C() < 0)
        return 1;
    sceKernelSm1RegisterOperations(&g_sm1Ops);
    return 0;
}

#if FW_VERSION == 100
s32 func_0000003C(void) {
    s32 ret = -1;
    s32 intr = sceKernelCpuSuspendIntr();
    u32 bus = *(volatile u32 *)0xBC100040;

    *(volatile u32 *)0xBC100040 = (bus & ~0xC) | 8;
    if (*(volatile u16 *)0xB1800000 == 0x534D) {
        ret = 0;
        g_sm1.count = 0;
        g_sm1.magic = *(u16 *)0xB1800000;
        g_sm1.unk2 = *(u16 *)0xB1800002;
        g_sm1.unk30 = *(u16 *)0xB1800030;
        g_sm1.unk20 = *(u16 *)0xB1800020;
    }
    *(volatile u32 *)0xBC100040 = bus;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_0000003C(void) {
    s32 ret = -1;
    u16 magic;
    s32 intr = sceKernelCpuSuspendIntr();
    u32 bus = *(volatile u32 *)0xBC100040;

    *(volatile u32 *)0xBC100040 = (bus & ~0xC) | 8;
    magic = *(volatile u16 *)0xB1800000;
    if (magic == 0x534D || magic == 0x4B54) {
        ret = 0;
        g_sm1.count = 0;
        g_sm1.magic = *(u16 *)0xB1800000;
        g_sm1.unk2 = *(u16 *)0xB1800002;
        g_sm1.unk30 = *(u16 *)0xB1800030;
        g_sm1.unk20 = *(u16 *)0xB1800020;
    }
    *(volatile u32 *)0xBC100040 = bus;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_0000003C(void) {
    s32 ret = -1;
    u16 magic;
    s32 intr = sceKernelCpuSuspendIntr();
    u32 bus = *(volatile u32 *)0xBC100040;

    *(volatile u32 *)0xBC100040 = (bus & ~0xC) | 8;
    magic = *(volatile u16 *)0xB1800000;
    if (magic == 0x534D || magic == 0x4B54) {
        ret = 0;
        g_sm1.count = 0;
        g_sm1.magic = *(u16 *)0xB1800000;
        g_sm1.unk2 = *(u16 *)0xB1800002;
        g_sm1.unk30 = *(u16 *)0xB1800030;
        g_sm1.unk20 = *(u16 *)0xB1800020;
        if (magic == 0x4B54)
            g_sm1.count = 1;
    }
    *(volatile u32 *)0xBC100040 = bus;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#endif

s32 func_000000E8(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    g_sm1.count += 1;
    sceKernelCpuResumeIntr(temp_a0);
    return g_sm1.count;
}

s32 func_00000124(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    g_sm1.count -= 1;
    sceKernelCpuResumeIntr(temp_a0);
    return g_sm1.count;
}

s32 func_00000160(void) {
    return g_sm1.count;
}

s32 func_0000016C(void) {
    return g_sm1.magic;
}

s32 func_00000178(void) {
    return g_sm1.unk2;
}

s32 func_00000184(void) {
    return g_sm1.unk30;
}

u32 func_00000190(void) {
    u32 val = *(volatile u32 *)0xBC100040;
    u32 ret;
    s32 intr;

    if ((val & 0xC) != 0)
        return ~*(volatile u32 *)0xB0000010;
    intr = sceKernelCpuSuspendIntr();
    ret = ~*(volatile u32 *)0xB0000010;
    *(volatile u32 *)0xBC100040 = (val & ~0xC) | 8;
    *(volatile u32 *)0xBC100040 = val;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

void func_00000214(u32 mask, u32 val) {
    u32 bus = *(volatile u32 *)0xBC100040;
    s32 intr;
    u32 v;

    if (bus & 0xC) {
        v = *(u32 *)0xB0000000;
                v = (v & ~mask) | ~val;
        *(u32 *)0xB0000000 = v;
        return;
    }
    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC100040 = (bus & ~0xC) | 8;
    v = *(u32 *)0xB0000000;
        v = (v & ~mask) | ~val;
    *(u32 *)0xB0000000 = v;
    *(volatile u32 *)0xBC100040 = bus;
    sceKernelCpuResumeIntrWithSync(intr);
}

s32 func_000002D0(s32 arg) {
    u32 bus = *(volatile u32 *)0xBC100040;
    s32 intr;

    if (bus & 8) {
        g_sm1.unk20 = arg;
        *(volatile u16 *)0xB1800020 = arg;
        return 0;
    }
    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC100040 = (bus & ~0xC) | 8;
    g_sm1.unk20 = arg;
    *(volatile u32 *)0xBC100040 = bus;
    *(volatile u16 *)0xB1800020 = arg;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}

s32 func_00000360(void) {
    return g_sm1.unk20;
}

s32 func_0000036C(void) {
    return 0;
}

const SceSm1Operations g_sm1Ops = {
    sizeof(SceSm1Operations),
    {
        func_000000E8, func_00000124, func_00000160, func_0000016C, func_00000178, func_00000184,
        func_00000190, func_00000214, func_000002D0, func_00000360, func_0000036C,
    },
};
