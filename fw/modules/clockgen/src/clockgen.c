/*
 * Unified multi-firmware decompilation of sceClockgen_Driver (clockgen.prx)
 * covering PSP firmwares 1.00 through 6.61go.
 *
 * Based on:
 *   - psp-fws/src/clockgen/clockgen.c (commit 7ab628dd, FW 1.00 base)
 *   - uofw/src/kd/clockgen/clockgen.c (commit f7b06231, FW 6.60 reference)
 * Extended with exact #if FW_VERSION guards for all 10 code revisions across
 * 1.00 - 6.61go.
 */
#include "common.h"

typedef struct SceSysEventHandler {
    s32 size;
    char *name;
    s32 typeMask;
    s32 (*handler)(s32 ev_id, char *ev_name, void *param, s32 *result);
    s32 r28;
    s32 busy;
    struct SceSysEventHandler *next;
    s32 reserved[9];
} SceSysEventHandler;

s32 sceI2cSetClock(s32 arg0, s32 arg1);
s32 sceI2cMasterTransmit(u32 addr, const void *buf, u32 len);
s32 sceI2cMasterTransmitReceive(u32 taddr, const void *tbuf, u32 tlen, u32 raddr, void *rbuf, u32 rlen);

s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler);

#if FW_VERSION < 310
s32 sceKernelCreateSema(const char *name, u32 attr, s32 initVal, s32 maxVal, void *opt);
s32 sceKernelDeleteSema(s32 semaid);
s32 sceKernelSignalSema(s32 semaid, s32 signal);
s32 sceKernelWaitSema(s32 semaid, s32 signal, u32 *timeout);
s32 sceKernelPollSema(s32 semaid, s32 signal);
#else
s32 sceKernelCreateMutex(const char *name, u32 attr, s32 initCount, void *opt);
s32 sceKernelDeleteMutex(s32 mutexid);
s32 sceKernelLockMutex(s32 mutexid, s32 count, u32 *timeout);
s32 sceKernelTryLockMutex(s32 mutexid, s32 count);
s32 sceKernelUnlockMutex(s32 mutexid, s32 count);
#endif

typedef struct {
    s32 mutex;
#if FW_VERSION >= 200
    s32 protocol;
#endif
#if FW_VERSION < 350
    volatile u8 curReg[3];
#else
    u8 curReg[3];
    u8 oldReg[3];
#endif
} ClockgenContext;

static s32 _sceClockgenSysEventHandler(s32 eventId, char *eventName, void *param, s32 *result);
static s32 _sceClockgenSetControl1(s32 bus, s32 mode);
static s32 _cy27040_write_register(u32 idx, s32 val);

ClockgenContext g_Cy27040 = {
    -1,
};

SceSysEventHandler g_ClockGenSysEv = {
    sizeof(SceSysEventHandler),
#if FW_VERSION < 600
    "SceClockgn",
#else
    "SceClockgen",
#endif
    0x00FFFF00,
    _sceClockgenSysEventHandler,
};

#if FW_VERSION >= 200
static inline s32 _clockgen_init_inline(void) {
    s32 ret;

    sceI2cSetClock(4, 4);
#if FW_VERSION < 310
    ret = sceKernelCreateSema("SceClockgen", 1, 1, 1, NULL);
#else
    ret = sceKernelCreateMutex("SceClockgen", 1, 0, NULL);
#endif
    if (ret < 0)
        return ret;
    g_Cy27040.mutex = ret;
    sceKernelRegisterSysEventHandler(&g_ClockGenSysEv);
    return 0;
}
#endif

static inline s32 _clockgen_end_inline(void) {
    if (g_Cy27040.mutex >= 0) {
#if FW_VERSION < 310
        sceKernelDeleteSema(g_Cy27040.mutex);
#else
        sceKernelDeleteMutex(g_Cy27040.mutex);
#endif
        g_Cy27040.mutex = -1;
    }
    sceKernelUnregisterSysEventHandler(&g_ClockGenSysEv);
    return 0;
}

#if FW_VERSION < 200
s32 sceClockgenInit(void) {
    u8 recv[16];
    u8 trsm[1];
    s32 ret;
    s32 i;

    sceI2cSetClock(4, 4);
    ret = sceKernelCreateSema("SceClockgen", 1, 1, 1, NULL);
    if (ret < 0)
        return ret;
    g_Cy27040.mutex = ret;
    sceKernelRegisterSysEventHandler(&g_ClockGenSysEv);
    trsm[0] = 0;
    ret = sceI2cMasterTransmitReceive(0xD2, trsm, 1, 0xD2, recv, 16);
    if (ret < 0) {
        sceKernelDeleteSema(g_Cy27040.mutex);
        g_Cy27040.mutex = -1;
        return ret;
    }
    for (i = 0; i < recv[0] && i < 3; i++)
        g_Cy27040.curReg[i] = recv[i + 1];
    return 0;
}
#else
s32 sceClockgenSetup(void) {
    u8 recv[16];
    u8 trsm[1];
    s32 ret;
    s32 i;

    if (g_Cy27040.protocol == 0) {
        trsm[0] = 0;
        ret = sceI2cMasterTransmitReceive(0xD2, trsm, 1, 0xD2, recv, 16);
        if (ret < 0)
            return ret;
        for (i = 0; i < recv[0] && i < 3; i++) {
            g_Cy27040.curReg[i] = recv[i + 1];
#if FW_VERSION >= 350
            g_Cy27040.oldReg[i] = recv[i + 1];
#endif
        }
    } else {
        for (i = 0; i < 3; i++) {
            trsm[0] = (u8)(i + 0x80);
            ret = sceI2cMasterTransmitReceive(0xD2, trsm, 1, 0xD2, recv, 1);
            if (ret < 0)
                return ret;
            g_Cy27040.curReg[i] = recv[0];
#if FW_VERSION >= 350
            g_Cy27040.oldReg[i] = recv[0];
#endif
        }
    }
    return 0;
}
#endif

s32 sceClockgenSetSpectrumSpreading(s32 mode) {
    s32 reg;
    s32 ret;

    if (mode < 0) {
#if FW_VERSION < 395
        return 0x800001FE;
#else
        if ((g_Cy27040.curReg[2] & 7) == (g_Cy27040.oldReg[2] & 7))
            return mode;
        reg = g_Cy27040.oldReg[2] & 7;
#endif
    } else {
        ret = g_Cy27040.curReg[0] & 0xF;
#define SS_TABLE_20() do {     \
    if (mode < 2) {            \
        mode = 0;  reg = 0;    \
    } else if (mode < 7) {     \
        mode = 5;  reg = 1;    \
    } else if (mode < 15) {    \
        mode = 10; reg = 2;    \
    } else if (mode < 25) {    \
        mode = 20; reg = 4;    \
    } else {                   \
        mode = 30; reg = 6;    \
    }                          \
} while (0)

#define SS_TABLE_25() do {     \
    if (mode < 2) {            \
        mode = 0;  reg = 0;    \
    } else if (mode < 7) {     \
        mode = 5;  reg = 1;    \
    } else if (mode < 15) {    \
        mode = 10; reg = 2;    \
    } else if (mode < 25) {    \
        mode = 25; reg = 4;    \
    } else {                   \
        mode = 30; reg = 6;    \
    }                          \
} while (0)

#define SS_TABLE_REV4() do {   \
    if (mode < 2) {            \
        mode = 0;  reg = 0;    \
    } else if (mode < 7) {     \
        mode = 5;  reg = 1;    \
    } else if (mode < 12) {    \
        mode = 10; reg = 2;    \
    } else if (mode < 17) {    \
        mode = 15; reg = 3;    \
    } else if (mode < 22) {    \
        mode = 20; reg = 4;    \
    } else if (mode < 27) {    \
        mode = 25; reg = 5;    \
    } else {                   \
        mode = 30; reg = 6;    \
    }                          \
} while (0)

        if (ret == 8) {
            SS_TABLE_20();
        } else if (ret == 4) {
            SS_TABLE_REV4();
#if FW_VERSION >= 200 && FW_VERSION < 600
        } else if (ret == 15) {
            SS_TABLE_25();
#if FW_VERSION >= 250
        } else if (ret == 7) {
            SS_TABLE_25();
#endif
#if FW_VERSION >= 395
        } else if (ret == 3) {
            SS_TABLE_20();
#endif
#elif FW_VERSION >= 600
        } else if (ret == 15) {
            SS_TABLE_20();
        } else if (ret == 7) {
            SS_TABLE_20();
        } else if (ret == 3) {
            SS_TABLE_20();
        } else if (ret == 9) {
            SS_TABLE_20();
#if FW_VERSION >= 630
        } else if (ret == 10) {
            SS_TABLE_20();
#endif
#endif
        } else {
            return 0x80000004;
        }
#undef SS_TABLE_20
#undef SS_TABLE_25
#undef SS_TABLE_REV4
    }

#if FW_VERSION < 310
    ret = sceKernelWaitSema(g_Cy27040.mutex, 1, NULL);
#else
    ret = sceKernelLockMutex(g_Cy27040.mutex, 1, NULL);
#endif
    if (ret < 0)
        return ret;
#if FW_VERSION < 350
    reg |= (u8)g_Cy27040.curReg[2] & 0xF8;
#else
    reg |= g_Cy27040.curReg[2] & ~7;
#endif
    g_Cy27040.curReg[2] = reg;
    ret = _cy27040_write_register(2, reg);
#if FW_VERSION < 310
    sceKernelSignalSema(g_Cy27040.mutex, 1);
#else
    sceKernelUnlockMutex(g_Cy27040.mutex, 1);
#endif
    if (ret < 0)
        return ret;
    return mode;
}

s32 module_start(void) {
#if FW_VERSION < 200
    sceClockgenInit();
#else
    _clockgen_init_inline();
    g_Cy27040.protocol = 1;
    sceClockgenSetup();
#endif
    return 0;
}

s32 module_reboot_before(void) {
#if FW_VERSION >= 350
    if ((g_Cy27040.curReg[2] & 7) != (g_Cy27040.oldReg[2] & 7))
        _cy27040_write_register(2, (g_Cy27040.curReg[2] & ~7) | (g_Cy27040.oldReg[2] & 7));
#endif
    return _clockgen_end_inline();
}

#if FW_VERSION >= 200
s32 sceClockgenInit(void) {
    return _clockgen_init_inline();
}
#endif

s32 sceClockgenEnd(void) {
    return _clockgen_end_inline();
}

#if FW_VERSION >= 200
s32 sceClockgenSetProtocol(s32 protocol) {
    g_Cy27040.protocol = protocol;
    return 0;
}
#endif

#if FW_VERSION < 395
s32 sceClockgenSuspend(void) {
    return 0;
}

s32 sceClockgenResume(void) {
#if FW_VERSION >= 350
    g_Cy27040.curReg[1] &= ~8;
#endif
    _cy27040_write_register(1, g_Cy27040.curReg[1]);
    _cy27040_write_register(2, g_Cy27040.curReg[2]);
#if FW_VERSION >= 150 && FW_VERSION < 310
    sceKernelSignalSema(g_Cy27040.mutex, 1);
#elif FW_VERSION >= 310
    sceKernelUnlockMutex(g_Cy27040.mutex, 1);
#endif
    return 0;
}
#endif

s32 sceClockgenGetRevision(void) {
    return g_Cy27040.curReg[0];
}

s32 sceClockgenGetRegValue(u32 idx) {
    s32 ret = 0x80000102;
    if (idx < 3)
        ret = g_Cy27040.curReg[idx];
    return ret;
}

s32 sceClockgenAudioClkSetFreq(u32 freq) {
    s32 mode;

    switch (freq) {
    case 44100:
        mode = 0;
        break;
    case 48000:
        mode = 1;
        break;
    default:
        return 0x800001FE;
    }
    return _sceClockgenSetControl1(1, mode);
}

s32 sceClockgenAudioClkEnable(void) {
    return _sceClockgenSetControl1(0x10, 1);
}

s32 sceClockgenAudioClkDisable(void) {
    return _sceClockgenSetControl1(0x10, 0);
}

s32 sceClockgenLeptonClkEnable(void) {
    return _sceClockgenSetControl1(8, 1);
}

s32 sceClockgenLeptonClkDisable(void) {
    return _sceClockgenSetControl1(8, 0);
}

static s32 _sceClockgenSysEventHandler(s32 eventId, char *eventName, void *param, s32 *result) {
    (void)eventName;
    (void)param;
    (void)result;

#if FW_VERSION == 100
    switch (eventId) {
    case 0x400:
        break;
    case 0x100000:
        _cy27040_write_register(1, g_Cy27040.curReg[1]);
        _cy27040_write_register(2, g_Cy27040.curReg[2]);
        break;
    }
#else
    if (eventId != 0x10000) {
        if (eventId > 0x10000) {
            if (eventId == 0x100000) {
#if FW_VERSION >= 350
                g_Cy27040.curReg[1] &= ~8;
#endif
                _cy27040_write_register(1, g_Cy27040.curReg[1]);
                _cy27040_write_register(2, g_Cy27040.curReg[2]);
#if FW_VERSION < 310
                sceKernelSignalSema(g_Cy27040.mutex, 1);
#else
                sceKernelUnlockMutex(g_Cy27040.mutex, 1);
#endif
            }
        }
    } else {
#if FW_VERSION < 310
        sceKernelPollSema(g_Cy27040.mutex, 1);
#else
        sceKernelTryLockMutex(g_Cy27040.mutex, 1);
#endif
    }
#endif
    return 0;
}

static s32 _sceClockgenSetControl1(s32 bus, s32 mode) {
    s32 ret;
    s32 old;
    u8 regClk;

#if FW_VERSION < 310
    ret = sceKernelWaitSema(g_Cy27040.mutex, 1, NULL);
#else
    ret = sceKernelLockMutex(g_Cy27040.mutex, 1, NULL);
#endif
    if (ret < 0)
        return ret;
    old = g_Cy27040.curReg[1];
    ret = (old & bus) != 0;
    if (!mode)
        regClk = old & ~bus;
    else
        regClk = old | bus;
    if (regClk != old) {
        g_Cy27040.curReg[1] = regClk;
        _cy27040_write_register(1, regClk);
    }
#if FW_VERSION < 310
    sceKernelSignalSema(g_Cy27040.mutex, 1);
#else
    sceKernelUnlockMutex(g_Cy27040.mutex, 1);
#endif
    return ret;
}

static s32 _cy27040_write_register(u32 idx, s32 val) {
    u8 trsm[16];
    s32 ret;

    if (idx >= 3)
        return 0x80000102;
    trsm[0] = idx - 0x80;
    trsm[1] = val;
    ret = sceI2cMasterTransmit(0xD2, trsm, 2);
    if (ret < 0)
        return ret;
    return 0;
}
