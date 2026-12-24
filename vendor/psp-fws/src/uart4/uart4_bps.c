/*
 * Source: psp-fws/src/uart4/uart4_bps.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 */
#include "common.h"
#include "uart4_decls.h"

#if FW_VERSION < 150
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

s32 sceKernelUart4SendChar(s8 arg0) {
    do {

    } while (sceKernelUart4PostChar(arg0) < 0);
    return 0;
}

s32 sceKernelUart4SendBytes(const char *buf, s32 len) {
    const u8 *p = (const u8 *)buf;
    s32 i;

    for (i = 0; i < len; i++) {
        if (*p == '\n') {
            if (sceKernelUart4SendChar('\r') < 0)
                return -1;
        }
        if (sceKernelUart4SendChar(*p) < 0)
            return -1;
        p++;
    }
    return 0;
}

s32 func_00000458(void) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;

    if (hw[6] & 0x10)
        return -1;
    return hw[0] & 0xFF;
}

s32 func_00000480(void) {
    s32 c;

    do {
        c = func_00000458();
    } while (c < 0);
    return c;
}

s32 func_0000034C(u8 *buf, s32 len) {
    s32 i;
    s32 c;

    for (i = 0; i < len; i++) {
        c = func_00000480();
        if (c < 0)
            break;
        *buf++ = c;
    }
    return i;
}

void func_00000504(void) {
    sceKernelUart4Init();
}

void sceKernelUart4SendCharFix(s8 arg0) {
    sceKernelUart4SendChar(arg0);
}

s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len) {
    return sceKernelUart4SendBytes(data, len);
}

s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len) {
    return func_0000034C(data, len);
}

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
#endif
