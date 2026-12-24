/*
 * Source: psp-fws/src/uart4/uart4.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201,250]: -O2 -frename-registers */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
#include "common.h"
#include "uart4_decls.h"

void func_00000000(Uart4Buf *b, s32 c) {
    if (c == 0x200) {
        b->pos = 0;
        return;
    }
    if (c == 0x201) {
        if (b->pos > 0)
            sceKernelUart4SendBytesFix(b->port, b->data, b->pos);
        return;
    }
    b->data[++b->pos - 1] = c;
    if (b->pos == 255) {
        b->pos = 0;
        sceKernelUart4SendBytesFix(b->port, b->data, 255);
    }
}

#if FW_VERSION < 150
void func_00000088(s32 mode) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    s32 v;

    if (mode == 0) {
        hw[11] = hw[11] & ~0x10;
        return;
    }
    hw[11] = hw[11] | 0x10;
    switch (mode) {
    case 8:
        v = 9;
        break;
    case 16:
        v = 0x12;
        break;
    case 24:
        v = 0x1B;
        break;
    case 28:
        v = 0x24;
        break;
    case 4:
    default:
        hw[13] = 0;
        return;
    }
    hw[13] = v;
}
#endif

#if FW_VERSION == 100
void func_00000110(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC100078 &= ~0x80000;
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/uart4", func_00000110);
#endif

#if FW_VERSION == 100
void func_00000154(void) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    s32 intr = sceKernelCpuSuspendIntr();

    *(volatile u32 *)0xBC100050 |= 0x4000;
    *(volatile u32 *)0xBC100058 |= 0x200;
    *(volatile u32 *)0xBC100078 |= 0x80000;
    hw[9] = 0x9C;
    hw[10] = 0x30;
    hw[11] = 0x70;
    hw[13] = 0;
    hw[12] = 0x301;
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/uart4", func_00000154);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/uart4", sceKernelUart4Init);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/uart4", sceKernelUart4End);
#endif

#if FW_VERSION >= 150
s32 sceKernelUart4SetBps(s32 bps) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / bps;
    s32 intr = sceKernelCpuSuspendIntr();

    hw[9] = div >> 6;
    hw[10] = (div + 32) & 0x3F;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelUart4PostChar(s8 c) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x20)
        return -1;
    hw[0] = c;
    return 0;
}

INCLUDE_ASM("nonmatchings/uart4", sceKernelUart4SendChar);

INCLUDE_ASM("nonmatchings/uart4", sceKernelUart4SendBytes);

INCLUDE_ASM("nonmatchings/uart4", func_000002F4);

INCLUDE_ASM("nonmatchings/uart4", func_0000031C);

INCLUDE_ASM("nonmatchings/uart4", func_0000034C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000504(void) {
    sceKernelUart4Init();
}
#endif

#if FW_VERSION == 201
void func_00000398(void) {
    sceKernelUart4Init();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/uart4", sceKernelUart4SendCharFix);

s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len) {
    return sceKernelUart4SendBytes(data, len);
}

s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len) {
    return func_0000034C(data, len);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/uart4", sceKernelUartStart);
#endif

#if FW_VERSION >= 150
s32 module_bootstart(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelUart4Init();
    sceKernelRegisterDebugPutchar(&func_00000000);
    sceKernelRegisterDebugWrite(&sceKernelUart4SendBytesFix);
    sceKernelRegisterDebugRead(&sceKernelUart4ReceiveBytesFix);
    sceKernelDebugEchoSet(1);
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

void func_0000047C(s32 mode) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    s32 v;

    if (mode == 0) {
        hw[11] = hw[11] & ~0x10;
        return;
    }
    hw[11] = hw[11] | 0x10;
    switch (mode) {
    case 8:
        v = 9;
        break;
    case 16:
        v = 0x12;
        break;
    case 24:
        v = 0x1B;
        break;
    case 28:
        v = 0x24;
        break;
    case 4:
    default:
        hw[13] = 0;
        return;
    }
    hw[13] = v;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/uart4", func_00000504_v152);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/uart4", func_00000504_v150);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/uart4", func_00000504);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/uart4", func_00000548);
#endif
