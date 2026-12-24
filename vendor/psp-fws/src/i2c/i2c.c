/*
 * Source: psp-fws/src/i2c/i2c.c (commit 7ab628dd)
 * Changes: replaced M2C_VFIELD(&D_000015B0, s32, 0) with D_000015B0.eventFlag in module_reboot_before and sceI2cEnd to match C struct data definition in fw100/i2c/data.c.
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "i2c_decls.h"

#if FW_VERSION == 103 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/i2c", func_00000000);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceI2cSetClock(s32 arg0, s32 arg1) {
    M2C_VFIELD(&D_000015B0, s32, 0x14) = arg1;
    M2C_VFIELD(&D_000015B0, s32, 0x10) = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceI2cSetClock(s32 arg0, s32 arg1) {
    D_00001730.unk14 = arg1;
    D_00001730.unk10 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 100
typedef struct {
    s32 unk0;
    s32 (*txStart)(s32 addr, u8 *buf, s32 size);
    s32 (*txEnd)(u32 status);
    s32 (*rxStart)(s32 addr, s32 size);
    s32 (*rxEnd)(u32 status, u8 *buf, s32 size);
    s32 (*txRxStart)(s32 txAddr, u8 *txBuf, s32 txSize, s32 rxAddr, s32 rxSize);
    s32 (*txRxEnd)(u32 status, u8 *rxBuf, s32 rxSize);
} SceI2cDebugHandlers;

s32 sceI2cMasterTransmit(s32 addr, u8 *buf, s32 size) {
    u32 outBits;
    s32 ret;
    s32 i;

    if ((u32)size >= 16) {
        return 0x80000104;
    }
    ret = sceKernelWaitSema(D_000015B0.sema, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->txStart(addr, buf, size);
    }
    func_000012BC();
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200008 = size;
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE20000C = addr;
    for (i = 0; i < size; i++) {
        *(volatile u32 *)0xBE20000C = buf[i];
    }
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x87;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits, NULL);
    sceKernelDisableIntr(12);
    ret = (*(u16 *)&D_000015B0.unk14 & 0x20) ? (s32)0x803F4900 : 0;
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->txEnd(*(u16 *)&D_000015B0.unk14);
    }
    *(volatile u32 *)0xBE20001C = 0;
    while (*(volatile u32 *)0xBE20001C & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(D_000015B0.sema, 1);
    return ret;
}

s32 sceI2cMasterReceive(s32 addr, u8 *buf, s32 size) {
    u32 outBits1;
    u32 outBits2;
    s32 ret;
    s32 i;

    if ((u32)(size - 1) >= 16) {
        return 0x80000104;
    }
    ret = sceKernelWaitSema(D_000015B0.sema, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->rxStart(addr, size);
    }
    func_000012BC();
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200008 = 0;
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE20000C = addr | 1;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x85;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits1, NULL);
    sceKernelDisableIntr(12);
    if (*(u16 *)&D_000015B0.unk14 & 0x20) {
        if (D_000015B0.unk8 != 0) {
            ((SceI2cDebugHandlers *)D_000015B0.unk8)->rxEnd(*(u16 *)&D_000015B0.unk14, NULL, 0);
        }
        *(volatile u32 *)0xBE20001C = 0;
        while (*(volatile u32 *)0xBE20001C & 0x8000) {
            sceKernelDelayThread(100);
        }
        sceKernelSignalSema(D_000015B0.sema, 1);
        return 0x803F4900;
    }
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200008 = size - 1;
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x8A;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits2, NULL);
    sceKernelDisableIntr(12);
    if (*(u16 *)&D_000015B0.unk14 & 0x20) {
        if (D_000015B0.unk8 != 0) {
            ((SceI2cDebugHandlers *)D_000015B0.unk8)->rxEnd(*(u16 *)&D_000015B0.unk14, NULL, 1);
        }
        *(volatile u32 *)0xBE20001C = 0;
        while (*(volatile u32 *)0xBE20001C & 0x8000) {
            sceKernelDelayThread(100);
        }
        sceKernelSignalSema(D_000015B0.sema, 1);
        return 0x803F4901;
    }
    for (i = 0; i < size; i++) {
        buf[i] = *(volatile u32 *)0xBE20000C;
    }
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->rxEnd(*(u16 *)&D_000015B0.unk14, buf, size);
    }
    *(volatile u32 *)0xBE20001C = 0;
    while (*(volatile u32 *)0xBE20001C & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(D_000015B0.sema, 1);
    return ret;
}

s32 sceI2cMasterTransmitReceive(s32 txAddr, u8 *txBuf, s32 txSize, s32 rxAddr, u8 *rxBuf, s32 rxSize) {
    u32 outBits1;
    u32 outBits2;
    u32 outBits3;
    s32 ret;
    s32 i;

    if (txSize <= 0 || txSize >= 16 || rxSize <= 0 || rxSize > 16) {
        return 0x80000104;
    }
    ret = sceKernelWaitSema(D_000015B0.sema, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->txRxStart(txAddr, txBuf, txSize, rxAddr, rxSize);
    }
    func_000012BC();
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200008 = txSize;
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE20000C = txAddr;
    for (i = 0; i < txSize; i++) {
        *(volatile u32 *)0xBE20000C = txBuf[i];
    }
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x85;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits1, NULL);
    sceKernelDisableIntr(12);
    if (*(u16 *)&D_000015B0.unk14 & 0x20) {
        if (D_000015B0.unk8 != 0) {
            ((SceI2cDebugHandlers *)D_000015B0.unk8)->txRxEnd(*(u16 *)&D_000015B0.unk14, NULL, 0);
        }
        *(volatile u32 *)0xBE20001C = 0;
        while (*(volatile u32 *)0xBE20001C & 0x8000) {
            sceKernelDelayThread(100);
        }
        sceKernelSignalSema(D_000015B0.sema, 1);
        return 0x803F4900;
    }
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200008 = 0;
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE20000C = rxAddr | 1;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x85;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits2, NULL);
    sceKernelDisableIntr(12);
    if (*(u16 *)&D_000015B0.unk14 & 0x20) {
        if (D_000015B0.unk8 != 0) {
            ((SceI2cDebugHandlers *)D_000015B0.unk8)->txRxEnd(*(u16 *)&D_000015B0.unk14, NULL, 1);
        }
        *(volatile u32 *)0xBE20001C = 0;
        while (*(volatile u32 *)0xBE20001C & 0x8000) {
            sceKernelDelayThread(100);
        }
        sceKernelSignalSema(D_000015B0.sema, 1);
        return 0x803F4900;
    }
    {
        s32 cnt = rxSize - 1;
        while (*(volatile u32 *)0xBE200008 & 0x8000) {
            sceKernelDelayThread(100);
        }
        *(volatile u32 *)0xBE200008 = cnt;
    }
    while (*(volatile u32 *)0xBE200008 & 0x8000) {
        sceKernelDelayThread(100);
    }
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    *(volatile u32 *)0xBE200004 = 0x8A;
    while (*(volatile u32 *)0xBE200004 & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelEnableIntr(12);
    sceKernelWaitEventFlag(D_000015B0.eventFlag, 1, 0x11, &outBits3, NULL);
    sceKernelDisableIntr(12);
    if (*(u16 *)&D_000015B0.unk14 & 0x20) {
        if (D_000015B0.unk8 != 0) {
            ((SceI2cDebugHandlers *)D_000015B0.unk8)->txRxEnd(*(u16 *)&D_000015B0.unk14, NULL, 2);
        }
        *(volatile u32 *)0xBE20001C = 0;
        while (*(volatile u32 *)0xBE20001C & 0x8000) {
            sceKernelDelayThread(100);
        }
        sceKernelSignalSema(D_000015B0.sema, 1);
        return 0x803F4901;
    }
    for (i = 0; i < rxSize; i++) {
        rxBuf[i] = *(volatile u32 *)0xBE20000C;
    }
    if (D_000015B0.unk8 != 0) {
        ((SceI2cDebugHandlers *)D_000015B0.unk8)->txRxEnd(*(u16 *)&D_000015B0.unk14, rxBuf, rxSize);
    }
    *(volatile u32 *)0xBE20001C = 0;
    while (*(volatile u32 *)0xBE20001C & 0x8000) {
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(D_000015B0.sema, 1);
    return ret;
}
#else
#if FW_VERSION != 103
INCLUDE_ASM("nonmatchings/i2c", sceI2cMasterTransmit);
#endif

INCLUDE_ASM("nonmatchings/i2c", sceI2cMasterReceive);

INCLUDE_ASM("nonmatchings/i2c", sceI2cMasterTransmitReceive);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 module_start(void) {
    D_000015B0.eventFlag = 0;
    D_000015B0.sema = 0;
    D_000015B0.unk8 = 0;
#if FW_VERSION >= 150
    D_000015B0.unkC_150 = 0;
#endif
    D_000015B0.unkC = 0;
    D_000015B0.unk10 = 0;
    D_000015B0.unk14 = 0;
    sceSysregIicClkEnable();
    sceSysregIicIoEnable();
#if FW_VERSION >= 201
    sceI2cSetClock(9, 9);
#else
    D_000015B0.unkC = 9;
    D_000015B0.unk10 = 9;
#endif
    D_000015B0.sema = sceKernelCreateSema(D_000016E0, 1, 1, 1, NULL);
    D_000015B0.eventFlag = sceKernelCreateEventFlag(D_000016E0, 1, 0, NULL);
    sceKernelRegisterIntrHandler(12, 1, func_00001264, NULL, NULL);
    sceKernelRegisterSysEventHandler(&D_00001570);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/i2c", module_start);
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00001570);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteSema(M2C_VFIELD(&D_000015B0, s32, 4));
    sceKernelDeleteEventFlag(D_000015B0.eventFlag);
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/i2c", sceI2cInit);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 sceI2cInit(void) {
    D_000015B0.eventFlag = 0;
    D_000015B0.sema = 0;
    D_000015B0.unk8 = 0;
#if FW_VERSION >= 150
    D_000015B0.unkC_150 = 0;
#endif
    D_000015B0.unkC = 0;
    D_000015B0.unk10 = 0;
    D_000015B0.unk14 = 0;
    sceSysregIicClkEnable();
    sceSysregIicIoEnable();
#if FW_VERSION >= 201
    sceI2cSetClock(9, 9);
#else
    D_000015B0.unkC = 9;
    D_000015B0.unk10 = 9;
#endif
    D_000015B0.sema = sceKernelCreateSema(D_000016E0, 1, 1, 1, NULL);
    D_000015B0.eventFlag = sceKernelCreateEventFlag(D_000016E0, 1, 0, NULL);
    sceKernelRegisterIntrHandler(12, 1, func_00001264, NULL, NULL);
    sceKernelRegisterSysEventHandler(&D_00001570);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00001570);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteSema(M2C_VFIELD(&D_000015B0, s32, 4));
    sceKernelDeleteEventFlag(D_000015B0.eventFlag);
    return 0;
}
#endif

#if FW_VERSION == 340
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v340);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 330
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v330);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 311
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v311);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 310
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v310);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 303
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v303);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 302
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v302);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 301
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v301);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 300
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v300);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000016F0);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteSema(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/i2c", sceI2cInit);
#endif

#if FW_VERSION == 282
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016F0);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteSema(M2C_VFIELD(&D_00001730, s32, 4));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00001730, s32, 0));
    return 0;
}
#endif

#if FW_VERSION == 340
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v340);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 330
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v330);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 311
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v311);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 310
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v310);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 303
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v303);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 302
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v302);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 301
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v301);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

#if FW_VERSION == 300
s32 sceI2cEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000016E0_v300);
    sceKernelReleaseIntrHandler(0xC);
    sceKernelDeleteMutex(D_00001730.unk4);
    sceKernelDeleteEventFlag(D_00001730.unk0);
    return 0;
}
#endif

s32 sceI2cSuspend(void) {
    sceSysregIicIoDisable();
    sceSysregIicClkDisable();
    return 0;
}

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/i2c", sceI2cResume);
#else
s32 sceI2cResume(void) {
    sceSysregIicClkEnable();
    sceSysregIicIoEnable();
#if FW_VERSION >= 201
    sceI2cSetClock(D_000015B0.unkC, D_000015B0.unk10);
#endif
    return 0;
}

s32 sceI2cSetDebugHandlers(s32 arg0) {
    D_000015B8 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/i2c", sceI2cSetPollingMode);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceI2cSetPollingMode(s32 arg0) {
    D_00001718 = arg0;
    return 0;
}
#endif

#if FW_VERSION < 282
s32 sceI2cReset(void) {
    *(s32 *)0xBE200020 = 1;
    sceKernelDelayThread(0x64U);
    *(s32 *)0xBE200020 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 sceI2cSetClock(s32 arg0, s32 arg1) {
    M2C_VFIELD(&D_000015B0, s32, 0x14) = arg1;
    M2C_VFIELD(&D_000015B0, s32, 0x10) = arg0;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 sceI2cSetClock(s32 arg0, s32 arg1) {
    M2C_VFIELD(&D_000015B0, s32, 0x10) = arg1;
    M2C_VFIELD(&D_000015B0, s32, 0xC) = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/i2c", func_000011B0);
#endif

#if FW_VERSION < 103
s32 func_0000109C(s32 ev) {
    switch (ev) {
    case 0x4004:
        sceSysregIicIoDisable();
        sceSysregIicClkDisable();
        break;
    case 0x10004:
        sceSysregIicClkEnable();
        sceSysregIicIoEnable();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceI2cSetDebugHandlers(s32 arg0) {
    D_0000173C = arg0;
    return 0;
}

s32 sceI2cSetPollingMode(s32 arg0) {
    D_00001738 = arg0;
    return 0;
}

s32 sceI2cReset(void) {
    *(s32 *)0xBE200020 = 1;
    sceKernelDelayThread(0x64U);
    *(s32 *)0xBE200020 = 0;
    return 0;
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 func_00001264(void) {
    SceI2cState *s;

    *(volatile u32 *)0xBE200028 = 1;
    s = &D_000015B0;
    *(u16 *)&s->unk14 = *(volatile u32 *)0xBE200000;
    sceKernelDisableIntr(0xC);
    sceKernelSetEventFlag(s->eventFlag, 1);
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/i2c", func_00001264);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 func_000012BC(void) {
    s32 v;

    *(volatile u32 *)0xBE20001C = 1;
    while (*(volatile u32 *)0xBE20001C & 0x8000)
        sceKernelDelayThread(100);
    *(volatile u32 *)0xBE20002C = 1;
    v = D_000015B0.unkC;
    if (*(volatile u32 *)0xBE200010 != v) {
        while (*(volatile u32 *)0xBE200010 & 0x8000)
            sceKernelDelayThread(100);
        *(volatile u32 *)0xBE200010 = v;
        while (*(volatile u32 *)0xBE200010 & 0x8000)
            sceKernelDelayThread(100);
    }
    v = D_000015B0.unk10;
    if (*(volatile u32 *)0xBE200014 != v) {
        while (*(volatile u32 *)0xBE200014 & 0x8000)
            sceKernelDelayThread(100);
        *(volatile u32 *)0xBE200014 = v;
        while (*(volatile u32 *)0xBE200014 & 0x8000)
            sceKernelDelayThread(100);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/i2c", func_000012BC);
#endif

INCLUDE_RODATA("nonmatchings/i2c", D_000016E0);
