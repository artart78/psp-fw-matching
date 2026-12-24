/*
 * Source: psp-fws/src/ata/atacmd.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "ata_decls.h"

/* SCE assert helper (atacmd.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers loaded in the prologue. */
static inline void atacmdAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION >= 102 && FW_VERSION < 150
/* 1.02/1.03: file name and format are shared rodata of earlier atacmd.c functions */
extern char D_000050CC[];
extern char D_000050EC[];
static inline void atacmdAssert103(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_000050EC, file, func, line);
        sceKernelAssert(ok, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 1.50-1.52: file name and format are shared rodata of earlier atacmd.c functions */
extern char D_00003FF4[];
extern char D_0000425C[];
static inline void atacmdAssert150(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_0000425C, file, func, line);
        sceKernelAssert(ok, 0);
    }
}
#endif

u32 sceAtaGetByteLimitCount(u32 count) {
    if (count < 0x800)
        return 0x800;
    if (count > 0x7FFF)
        return 0x8000;
    return 0x4000;
}

#if FW_VERSION < 150
s32 sceAtaExecSetFeaturesCmd(SceAtaDrive *drive, u8 feature, s8 a2, s8 a3, s32 a4) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    ret = func_00002074(drive, feature, a3, a2, 0, &c, a4);
    if (ret != 0) {
        return ret;
    }
    func_000020F8(drive, &c, NULL);
    for (i = 0; i < 20; i++) {
        ret = sceAtaExecCmd(drive, 0xEF, 1, NULL);
        if (ret == 0) {
            return 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAtaExecSetFeaturesCmd(SceAtaDrive *drive, u8 feature, s8 a2, s8 a3, s32 a4) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    ret = func_00002074(drive, feature, a3, a2, 0, &c, a4);
    if (ret != 0) {
        return ret;
    }
    func_000020F8(drive, &c, NULL);
    for (i = 0; i < 20; i++) {
        ret = func_000026D0(drive, 0xEF, 1, NULL);
        if (ret == 0) {
            return 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecSetFeaturesCmd);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", func_0000251C);
#endif

#if FW_VERSION < 150
s32 func_00002074(SceAtaDrive *drive, u8 features, s8 dev, s32 a3, u32 a4, SceAtaCmd *cmd, s32 a6) {
    s32 ret;
    if (drive == NULL || cmd == NULL) {
        return 0x800001FF;
    }
    drive->protocol = 1;
    cmd->unk8 = a4;
    *(u32 *)&cmd->buf = 0;
    cmd->unkC = 0;
    cmd->tf.features = features;
    ret = func_00003680(drive, cmd->tf.features, dev, a3, cmd, a6);
    if (ret != 0) {
        return ret;
    }
    cmd->tf.command = 0xEF;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002074(SceAtaDrive *drive, s32 features, s32 dev, s32 a3, u32 a4, SceAtaCmd *cmd, s32 a6) {
    s32 ret;
    if (drive == NULL || cmd == NULL) {
        return 0x800001FF;
    }
    drive->protocol = 1;
    cmd->unk8 = a4;
    *(u32 *)&cmd->buf = 0;
    cmd->tf.features = features;
    ret = func_00003680(drive, features, dev, a3, cmd, a6);
    if (ret != 0) {
        return ret;
    }
    cmd->tf.command = 0xEF;
    return 0;
}
#endif

#if FW_VERSION == 271
s32 func_000020F8(SceAtaDrive *arg0, SceAtaCmd *arg1, void *arg2) {
    s32 var_v0;

    var_v0 = 0x80211008;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_v0 = 0;
        arg1->buf = arg2;
        arg0->cmd = arg1;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 271
s32 func_000020F8(SceAtaDrive *arg0, SceAtaCmd *arg1, void *arg2) {
    s32 var_v0;

    var_v0 = 0x80211008;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_v0 = 0;
        arg0->cmd = arg1;
        arg1->buf = arg2;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 func_00002124(SceAtaTaskFile *tf) {
    s32 intr;
    u8 stat;
    intr = sceKernelCpuSuspendIntr();
    ATA_DEVCTL = tf->devctl;
    ATA_FEATURES = tf->features;
    ATA_NSECTOR = tf->nsector;
    ATA_SELECT = tf->select;
    ATA_SECTOR = 0;
    ATA_LCYL = tf->lcyl;
    ATA_HCYL = tf->hcyl;
    ATA_COMMAND = 0xA0;
    sceKernelCpuResumeIntr(intr);
    asm volatile("sync");
    ATA_ALTSTATUS;
    ATA_ALTSTATUS;
    ATA_ALTSTATUS;
    for (;;) {
        stat = ATA_ALTSTATUS;
        if ((s8)stat >= 0) {
            break;
        }
        sceKernelDelayThread(100);
    }
    stat &= 9;
    if (stat == 8) {
        return 0;
    }
    return (stat != 0) ? -1 : 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/atacmd", func_00002124);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", func_00002618);

INCLUDE_ASM("nonmatchings/atacmd", func_000026D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000028F0(SceAtaDrive *drive) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    s32 id;
    drive->protocol = 1;
    id = drive->driveId;
    c.tf.select = id << 4;
    c.tf.features = 0;
    ret = func_000020F8(drive, &c, NULL);
    if (ret == 0) {
        for (i = 0; i < 20; i++) {
            ret = func_000026D0(drive, 8, drive->protocol, NULL);
            if (ret == 0) {
                break;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00002970(SceAtaDrive *drive, u8 features) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    s32 id;
    drive->protocol = 1;
    c.tf.features = features;
    id = drive->driveId;
    c.tf.select = id << 4;
    ret = func_000020F8(drive, &c, NULL);
    if (ret == 0) {
        for (i = 0; i < 20; i++) {
            ret = func_000026D0(drive, 0xF0, drive->protocol, NULL);
            if (ret == 0) {
                break;
            }
        }
    }
    return ret;
}

s32 func_000029F4(SceAtaDrive *drive, u32 cmd, void *buf, u32 arg) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    drive->protocol = 2;
    drive->byteLimit = 0x2000;
    ret = func_000020F8(drive, &c, buf);
    if (ret == 0) {
        for (i = 0; i < 3; i++) {
            ret = func_000026D0(drive, cmd, 2, &arg);
            if (ret == 0 && *(s8 *)buf < 0) {
                break;
            }
        }
    }
    return ret;
}

s32 func_00002A98(SceAtaDrive *drive, u32 lba, s8 dev) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    c.tf.lcyl = lba >> 8;
    c.tf.hcyl = lba >> 16;
    c.tf.select = ((lba >> 24) & 8) | (dev << 4);
    c.tf.sector = lba;
    func_000020F8(drive, &c, NULL);
    for (i = 0; i < 20; i++) {
        ret = func_000026D0(drive, 0x70, 1, NULL);
        if (ret == 0) {
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 sceAtaExecCmd(SceAtaDrive *drive, u32 cmd, s32 protocol, u32 *args) {
    s32 ret;

    switch (protocol) {
    case 0x80: {
        void *c = drive->cmd;
        while (1) {
            ret = func_00002124(c);
            if (ret == 0) {
                break;
            }
            if (ret == 1 || ret == -1) {
                (void)ATA_STATUS;
                return 0x8021101D;
            }
        }
        if (ATA_ALTSTATUS & 1) {
            (void)ATA_STATUS;
            return 0x8021101D;
        }
        ret = func_00002C84(drive->driveId);
        if (ret != 0) {
            return ret;
        }
        ret = sceAtaAccessDataPort(drive, protocol, 1, 12);
        if (ret != 0) {
            return ret;
        }
        if (ATA_STATUS & 1) {
            return 0x8021100F;
        }
        break;
    }
    case 2:
        ret = func_00002AE8(cmd, drive, args);
        if (ret != 0) {
            return ret;
        }
        ret = sceAtaAccessDataPort(drive, 2, 1, *args);
        if (ret != 0) {
            return ret;
        }
        if (ATA_STATUS & 1) {
            (void)ATA_STATUS;
            return 0x8021101D;
        }
        break;
    case 1:
        ret = func_00003A4C(cmd, drive);
        if (ret != 0) {
            return ret;
        }
        break;
    case 0x20: {
        s32 id = drive->driveId;
        ATA_SELECT = id << 4;
        ATA_FEATURES = 0;
        ATA_NSECTOR = 0;
        ATA_SECTOR = 0;
        ATA_LCYL = 0;
        ATA_HCYL = 0;
        ATA_COMMAND = cmd;
        asm volatile("sync");
        break;
    }
    case 4:
        func_00002E58(cmd, drive);
        ret = sceAtaAccessDataPort(drive, 4, 1, *args);
        if (ret != 0) {
            return ret;
        }
        if (ATA_STATUS & 1) {
            return 0x8021101D;
        }
        break;
    case 0x10:
        ret = func_00002E58(cmd, drive);
        if (ret != 0) {
            return ret;
        }
        if (ATA_ALTSTATUS & 1) {
            return 0x8021100F;
        }
        break;
    default:
        return 0x8021101D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecCmd);
#endif

s32 sceAtaExecDeviceResetCmd(SceAtaDrive *drive) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    s32 id;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    drive->protocol = 1;
    id = drive->driveId;
    c.tf.select = id << 4;
    c.tf.features = 0;
    ret = func_000020F8(drive, &c, NULL);
    if (ret == 0) {
        for (i = 0; i < 20; i++) {
            ret = sceAtaExecCmd(drive, 8, drive->protocol, NULL);
            if (ret == 0) {
                break;
            }
        }
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

s32 sceAtaExecPSPResetCmd(SceAtaDrive *drive, u8 features) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    s32 id;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    drive->protocol = 1;
    c.tf.features = features;
    id = drive->driveId;
    c.tf.select = id << 4;
    ret = func_000020F8(drive, &c, NULL);
    if (ret == 0) {
        for (i = 0; i < 20; i++) {
            ret = sceAtaExecCmd(drive, 0xF0, drive->protocol, NULL);
            if (ret == 0) {
                break;
            }
        }
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

s32 sceAtaExecIPDCmd(SceAtaDrive *drive, u32 cmd, void *buf, u32 arg) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    drive->protocol = 2;
    drive->byteLimit = 0x2000;
    ret = func_000020F8(drive, &c, buf);
    if (ret != 0) {
        goto end;
    }
    for (i = 0; i < 3; i++) {
        ret = sceAtaExecCmd(drive, cmd, 2, &arg);
        if (ret == 0 && *(s8 *)buf < 0) {
            break;
        }
    }
end:
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

s32 sceAtaExecIdleStandbyCmd(u32 cmd, SceAtaDrive *drive, u8 count) {
    SceAtaCmd c;
    s32 ret;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    ret = 0x800001FF;
    if (drive != NULL) {
        drive->protocol = 1;
        c.tf.nsector = count;
        ret = func_000020F8(drive, &c, NULL);
        if (ret != 0) {
            goto end;
        }
        ret = sceAtaExecCmd(drive, cmd, 1, NULL);
    }
end:
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

s32 sceAtaExecSeekCmd(SceAtaDrive *drive, u32 lba, s8 dev) {
    SceAtaCmd c;
    s32 ret;
    s32 i;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    c.tf.lcyl = lba >> 8;
    c.tf.hcyl = lba >> 16;
    c.tf.select = ((lba >> 24) & 8) | (dev << 4);
    c.tf.sector = lba;
    func_000020F8(drive, &c, NULL);
    for (i = 0; i < 20; i++) {
        ret = sceAtaExecCmd(drive, 0x70, 1, NULL);
        if (ret == 0) {
            break;
        }
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F30);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F38);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F48);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F50);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F58);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F60);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F78);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F88);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F94);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003F9C);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003FB0);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003FC8);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003FD8);

INCLUDE_RODATA("nonmatchings/atacmd", D_00003FE4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/atacmd", D_00003FF4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/atacmd", D_00004008);

INCLUDE_RODATA("nonmatchings/atacmd", D_000040D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/atacmd", D_000050CC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/atacmd", func_00002718);

s32 func_0000277C(struct Unk_func_0000277C_0 *arg0, struct Unk_func_0000277C_1 *arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0x80211008;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_v0 = 0;
        arg0->unk1C = arg1;
        arg1->unkC = arg2;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/atacmd", func_000027A8);

INCLUDE_ASM("nonmatchings/atacmd", func_00002860);

INCLUDE_ASM("nonmatchings/atacmd", func_00002B0C);

INCLUDE_ASM("nonmatchings/atacmd", func_00002B90);

INCLUDE_ASM("nonmatchings/atacmd", func_00002C34);
#endif

#if FW_VERSION == 100
s32 sceAtaExecPacketCmd(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert(drive != NULL, "atacmd.c", "sceAtaExecPacketCmd", 0x549);
    atacmdAssert(cb->execPacketCmd != NULL, "atacmd.c", "sceAtaExecPacketCmd", 0x54A);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    sceKernelWaitSema(drive->semaId, 1, NULL);
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_000029DC(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
    } else {
        pspSetGp(gp);
        ret = sceAtaExecCmd(drive, 0xA0, 0x80, &a5);
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

/* zero padding after the assert format string */
const char D_0000412C[4] = "";
#endif

#if FW_VERSION == 103
s32 sceAtaExecPacketCmd(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert103(drive != NULL, D_000050CC, "sceAtaExecPacketCmd", 0x503);
    atacmdAssert103(cb->execPacketCmd != NULL, D_000050CC, "sceAtaExecPacketCmd", 0x504);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    sceKernelWaitSema(drive->semaId, 1, NULL);
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_000029DC(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
    } else {
        pspSetGp(gp);
        ret = sceAtaExecCmd(drive, 0xA0, 0x80, &a5);
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAtaExecPacketCmd(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert150(drive != NULL, D_00003FF4, "sceAtaExecPacketCmd", 0x48B);
    atacmdAssert150(cb->execPacketCmd != NULL, D_00003FF4, "sceAtaExecPacketCmd", 0x48C);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_00002CE8(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
        return ret;
    }
    pspSetGp(gp);
    return func_000026D0(drive, 0xA0, 0x80, &a5);
}
#endif

#if FW_VERSION == 102
s32 sceAtaExecPacketCmd(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert103(drive != NULL, D_000050CC, "sceAtaExecPacketCmd", 0x507);
    atacmdAssert103(cb->execPacketCmd != NULL, D_000050CC, "sceAtaExecPacketCmd", 0x508);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0) {
        Kprintf(D_0000510C, ret);
    }
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_000029DC(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
    } else {
        pspSetGp(gp);
        ret = sceAtaExecCmd(drive, 0xA0, 0x80, &a5);
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecPacketCmd);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002CE8(s32 a0, s32 count, s32 a2, s32 dev, s32 a4, s32 mode, SceAtaCmd *cmd) {
    cmd->tf.devctl = (a0 << 1) | 8;
    cmd->unk8 = 0;
    if (mode == 8 || mode == 0x10 || mode == 0x100) {
        cmd->tf.features = (a2 << 1) | 1;
    } else {
        cmd->tf.features = a2 << 1;
    }
    cmd->tf.sector = 0;
    cmd->tf.lcyl = count;
    cmd->tf.nsector = a4 << 3;
    cmd->tf.hcyl = count >> 8;
    cmd->tf.select = dev << 4;
    cmd->tf.command = 0xA0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", func_00002CE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/atacmd", D_0000425C);

s32 sceAtaExecPacketCmdIE(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert150(drive != NULL, D_00003FF4, "sceAtaExecPacketCmdIE", 0x4ED);
    atacmdAssert150(cb->execPacketCmd != NULL, D_00003FF4, "sceAtaExecPacketCmdIE", 0x4EE);
    if (drive == NULL || drive->driveId != 0 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_00002CE8(a1, drive->byteLimit, a3, 0, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
        return ret;
    }
    pspSetGp(gp);
    return func_00002F1C(drive, 0xA0, 0x80, &a5);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecPacketCmdIE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", func_00002F1C);

INCLUDE_ASM("nonmatchings/atacmd", func_000030F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003240(u32 cmd, SceAtaDrive *drive, u8 count) {
    SceAtaCmd c;
    s32 ret;
    ret = 0x800001FF;
    if (drive != NULL) {
        drive->protocol = 1;
        c.tf.nsector = count;
        ret = func_000020F8(drive, &c, NULL);
        if (ret == 0) {
            ret = func_000026D0(drive, cmd, 1, NULL);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecPacketCmdTS);

INCLUDE_ASM("nonmatchings/atacmd", func_0000349C);
#endif

#if FW_VERSION < 150
void func_000029DC(u8 a0, u16 count, u8 a2, s8 dev, u8 a4, s32 mode, SceAtaCmd *cmd) {
    cmd->tf.devctl = (a0 << 1) | 8;
    cmd->unk8 = 0;
    cmd->unkC = 0;
    if (mode == 8 || mode == 0x10 || mode == 0x100) {
        cmd->tf.features = (a2 << 1) | 1;
    } else {
        cmd->tf.features = a2 << 1;
    }
    cmd->tf.sector = 0;
    cmd->tf.lcyl = count;
    cmd->tf.nsector = a4 << 3;
    cmd->tf.hcyl = count >> 8;
    cmd->tf.select = dev << 4;
    cmd->tf.command = 0xA0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/atacmd", D_000050EC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/atacmd", D_0000510C);
#endif

#if FW_VERSION == 103
s32 func_00003570(SceAtaDrive *drive, u32 cmd, s32 protocol, u32 *args);

s32 func_00003378(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert103(drive != NULL, D_000050CC, "sceAtaExecPacketCmdIE", 0x570);
    atacmdAssert103(cb->execPacketCmd != NULL, D_000050CC, "sceAtaExecPacketCmdIE", 0x571);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    sceKernelWaitSema(drive->semaId, 1, NULL);
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_000029DC(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
    } else {
        pspSetGp(gp);
        ret = func_00003570(drive, 0xA0, 0x80, &a5);
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

/* zero padding after the function name string */
const char D_000050F4[4] = "";
const char D_000050F8[4] = "";
const char D_000050FC[4] = "";
#endif

#if FW_VERSION == 102
s32 func_00003570(SceAtaDrive *drive, u32 cmd, s32 protocol, u32 *args);

s32 func_00003378(SceAtaDrive *drive, u8 a1, u16 count, u8 a3, u8 a4, u32 a5, u32 a6) {
    SceAtaCmd c;
    u32 args[3];
    SceAtaCallBack *cb;
    s32 ret;
    u32 gp;

    cb = sceAtaGetAtaCallBack();
    atacmdAssert103(drive != NULL, D_000050CC, "sceAtaExecPacketCmdIE", 0x579);
    atacmdAssert103(cb->execPacketCmd != NULL, D_000050CC, "sceAtaExecPacketCmdIE", 0x57A);
    if (drive == NULL || (u8)drive->driveId >= 2 || cb->execPacketCmd == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0) {
        Kprintf(D_0000510C, ret);
    }
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    drive->byteLimit = sceAtaGetByteLimitCount(count);
    func_000029DC(a1, drive->byteLimit, a3, drive->driveId, a4, drive->protocol, &c);
    c.buf = args;
    drive->cmd = &c;
    gp = pspSetGp((u32)cb->execPacketCmdGp);
    ret = cb->execPacketCmd(drive, a5, a6);
    if (ret != 0) {
        pspSetGp(gp);
    } else {
        pspSetGp(gp);
        ret = func_00003570(drive, 0xA0, 0x80, &a5);
    }
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}

/* zero padding after the function name string */
const char D_00005144[4] = "";
const char D_00005148[4] = "";
const char D_0000514C[4] = "";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/atacmd", func_00003570);

INCLUDE_ASM("nonmatchings/atacmd", func_00003768);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/atacmd", func_00002E04);

INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecPacketCmdIE);

INCLUDE_ASM("nonmatchings/atacmd", func_00002FAC);

INCLUDE_ASM("nonmatchings/atacmd", func_00003194);

INCLUDE_ASM("nonmatchings/atacmd", sceAtaExecPacketCmdTS);

INCLUDE_ASM("nonmatchings/atacmd", func_00003410);
#endif

#if FW_VERSION < 150
s32 func_00003680(SceAtaDrive *drive, u8 type, s8 dev, s32 a3, SceAtaCmd *cmd, s32 a5) {
    u8 n;
    s32 ret;
    if (type != 3) {
        return 0x8021101D;
    }
    ret = func_000039AC(drive, a3, &n);
    if (ret != 0) {
        return ret;
    }
    cmd->tf.select = dev << 4;
    cmd->tf.sector = 0;
    cmd->tf.lcyl = 0;
    cmd->tf.hcyl = 0;
    cmd->tf.nsector = n;
    return 0;
}
#else
s32 func_00003680(SceAtaDrive *drive, s32 type, s32 dev, s32 a3, SceAtaCmd *cmd, s32 a5) {
    u8 n;
    s32 ret;
    if (type != 3) {
        return 0x8021101D;
    }
    ret = func_000039AC(drive, a3, &n);
    if (ret != 0) {
        return ret;
    }
    cmd->tf.select = dev << 4;
    cmd->tf.sector = 0;
    cmd->tf.lcyl = 0;
    cmd->tf.hcyl = 0;
    cmd->tf.nsector = n;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/atacmd", func_00003344);

INCLUDE_ASM("nonmatchings/atacmd", func_00003460);
#endif

#if FW_VERSION < 150
s32 func_00002AE8(u32 cmd, SceAtaDrive *drive, u32 *args)
{
	if (sceAtaIsNormalDriveStat(drive->driveId) == 0) {
		if (sceAtaGetIntrFlag() != 2 && sceAtaGetIntrFlag() != 0x10 && sceAtaGetIntrFlag() != 0x20) {
			if (func_00001218() == 0)
				return 0x80210003;
		}
		if (func_00001134(drive->driveId) == 0)
			return 0x80211009;
	} else {
		if (sceAtaGetIntrFlag() == 1)
			return 0x80211009;
		if (sceAtaGetIntrFlag() == 4) {
			sceAtaSetIntrFlag(0);
			return 0x80211009;
		}
	}
	sceAtaWaitBusBusy2();
	switch ((s32)cmd) {
	case 0xA0:
		func_00002124(drive->cmd);
		break;
	case 0xA1:
	case 0xEC:
		*args = func_00003D28(cmd, drive);
		break;
	default:
		return 0x80211004;
	}
	ATA_ALTSTATUS;
	ATA_ALTSTATUS;
	ATA_ALTSTATUS;
	if (ATA_STATUS & 1) {
		ATA_STATUS;
		return 0x8021101D;
	}
	sceAtaWaitBusBusy1();
	sceAtaWaitBusBusy2();
	return 0;
}

#if FW_VERSION == 100
s32 func_00002C84(u32 id) {
    s32 cnt = 0;
    s32 timer;
    u8 r2, rE;

    sceAtaWaitBusBusy1();
    if (sceKernelDipswAll() & 0x10000) {
        timer = func_00001274(0xE4E1C00);
        goto loop;
    err_stat:
        func_000012D4(timer);
        return 0x8021100F;
    err_to:
        (void)ATA_STATUS;
        return 0xC021A004;
    } else {
        timer = func_00001274(0x1312D000);
        goto loop;
    }
loop:
    r2 = ATA_NSECTOR;
    rE = ATA_ALTSTATUS;
    __asm__ volatile("sync");
    if (rE & 1) {
        goto err_stat;
    }
    if (func_000012C8() == 1) {
        goto err_to;
    }
    sceAtaIsNormalDriveStat(id);
    if (cnt != 0) {
        sceKernelDelayThread(100);
    }
    cnt++;
    if (((r2 & 7) == 6) && (rE & 0x80) && !(rE & 8)) {
        goto loop;
    }
    func_000012D4(timer);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/atacmd", func_00002C84);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/atacmd", func_000036FC);

INCLUDE_ASM("nonmatchings/atacmd", func_00003818);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
s32 func_000039AC(SceAtaDrive *drive, s32 a1, u8 *out)
{
	SceAtaAhbBlock *b = sceAtaAhbGetAtaBlock();
	s32 dma = (a1 == 8 || a1 == 16);
	s32 n;

	if (drive->unk8 == 0xB0)
		n = 8;
	else if (drive->unk8 == 0xC0)
		n = 1;
	else {
		*out = 0;
		return 0x8021101D;
	}
	if (dma)
		*out = b->flags;
	else
		*out = b->pioArg | n;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/atacmd", func_000039AC);
#endif

#if FW_VERSION < 150
s32 func_00002E58(u32 cmd, u32 id) {
    if (sceAtaIsNormalDriveStat(id) == 0) {
        if (sceAtaGetIntrFlag() != 2 && sceAtaGetIntrFlag() != 0x10 && sceAtaGetIntrFlag() != 0x20) {
            if (func_00001218() == 0) {
                return 0x80210003;
            }
        }
        if (func_00001134(id) == 0) {
            return 0x80211009;
        }
    } else {
        if (sceAtaGetIntrFlag() == 1) {
            return 0x80211009;
        }
        if (sceAtaGetIntrFlag() == 4) {
            sceAtaSetIntrFlag(0);
            return 0x80211009;
        }
    }
    sceAtaWaitBusBusy2();
    return 0x80211004;
}
#endif

#if FW_VERSION == 100
s32 func_00003A4C(u32 cmd, SceAtaDrive *drive) {
    SceAtaCmd *c;

    switch ((s32)cmd) {
    case 0xEF:
        c = drive->cmd;
        ATA_SELECT = c->tf.select;
        ATA_FEATURES = c->tf.features;
        ATA_NSECTOR = c->tf.nsector;
        ATA_SECTOR = c->tf.sector;
        ATA_LCYL = c->tf.lcyl;
        ATA_HCYL = c->tf.hcyl;
        ATA_COMMAND = 0xEF;
        asm volatile("sync");
        break;
    case 0x70:
        c = drive->cmd;
        ATA_SELECT = c->tf.select;
        ATA_FEATURES = 0;
        ATA_NSECTOR = 0;
        ATA_SECTOR = c->tf.sector;
        ATA_LCYL = c->tf.lcyl;
        ATA_HCYL = c->tf.hcyl;
        ATA_COMMAND = cmd;
        asm volatile("sync");
        break;
    case 0xE0:
    case 0xE3:
        func_00003CBC(cmd, drive->cmd);
        break;
    case 0xF0:
        c = drive->cmd;
        ATA_SELECT = c->tf.select;
        ATA_FEATURES = c->tf.features;
        ATA_NSECTOR = 0;
        ATA_SECTOR = 0;
        ATA_LCYL = 0;
        ATA_HCYL = 0;
        ATA_COMMAND = 0xF0;
        asm volatile("sync");
        break;
    case 0x00:
    case 0x08:
    case 0x90:
    case 0xDE:
    case 0xDF:
    case 0xE1:
    case 0xE2:
    case 0xE5:
    case 0xE6:
    case 0xE7:
    case 0xED: {
        s32 id = drive->driveId;
        ATA_SELECT = id << 4;
        ATA_FEATURES = 0;
        ATA_NSECTOR = 0;
        ATA_SECTOR = 0;
        ATA_LCYL = 0;
        ATA_HCYL = 0;
        ATA_COMMAND = cmd;
        asm volatile("sync");
        break;
    }
    default:
        return 0x80211004;
    }

    (void)ATA_ALTSTATUS;
    (void)ATA_ALTSTATUS;
    (void)ATA_ALTSTATUS;
    if (ATA_STATUS & 1) {
        return 0x80211008;
    }
    sceAtaWaitBusBusy2();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/atacmd", func_00003A4C);
#endif

s32 func_00003CBC(u32 cmd, SceAtaTaskFile *tf) {
    ATA_SELECT = tf->select;
    ATA_FEATURES = 0;
    ATA_NSECTOR = tf->nsector;
    ATA_SECTOR = 0;
    ATA_LCYL = 0;
    ATA_HCYL = 0;
    if (cmd == 0xE3) {
        ATA_COMMAND = 0xE3;
    } else if (cmd == 0xE0) {
        ATA_COMMAND = 0xE0;
    } else {
        return 0x800001FF;
    }
    asm volatile("sync");
    return 0;
}

s32 func_00003D28(u32 cmd, SceAtaDrive *drive) {
    s32 id = drive->driveId;
    ATA_SELECT = id << 4;
    ATA_FEATURES = 0;
    ATA_NSECTOR = 0;
    ATA_SECTOR = 0;
    ATA_LCYL = 0;
    ATA_HCYL = 0;
    if (cmd == 0xA1) {
        ATA_COMMAND = 0xA1;
    } else if (cmd == 0xEC) {
        ATA_COMMAND = 0xEC;
    }
    asm volatile("sync");
    return 0x200;
}

#if FW_VERSION < 150
s32 func_00003264(void) {
    s32 ret = sceKernelRegisterIntrHandler(5, 1, func_0000356C, 0, &D_00004140);
    if (ret < 0) {
        return ret;
    }
    ret = func_000032C8();
    if (ret != 0) {
        return ret;
    }
    return sceKernelEnableIntr(5);
}

s32 func_000032C8(void) {
    s32 ret;
    ret = sceKernelRegisterSubIntrHandler(5, 1, func_000036FC, NULL);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(5, 2, func_00003704, NULL);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(5, 3, func_0000371C, NULL);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(5, 9, func_00003714, NULL);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(5, 0xA, func_0000370C, NULL);
    if (ret < 0) {
        return ret;
    }
    sceKernelEnableSubIntr(5, 1);
    sceKernelEnableSubIntr(5, 2);
    sceKernelEnableSubIntr(5, 3);
    sceKernelEnableSubIntr(5, 9);
    sceKernelEnableSubIntr(5, 0xA);
    return 0;
}

s32 func_000033D4(void) {
    SceUID id = sceKernelCreateEventFlag("SceAhbAta", 0x200, 0xFFFF, NULL);
    if (id < 0) {
        return id;
    }
    D_000042E0 = id;
    return 0;
}

s32 sceAtaAhbGetEventFlag(void) {
    return D_000042E0;
}

s32 func_0000341C(void) {
    return sceKernelDeleteEventFlag(D_000042E0);
}

s32 func_00003440(u32 no, SceAtaIntrFunc func, void *arg) {
    s32 intr;
    if (no - 1 >= 16) {
        return 0x8021101E;
    }
    intr = sceKernelCpuSuspendIntr();
    D_000042F0.h[no].func = func;
    D_000042F0.h[no].arg = arg;
    D_000042F0.h[no].gp = pspGetGp();
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_000034CC(void) {
    sceKernelDisableSubIntr(5, 1);
    sceKernelDisableSubIntr(5, 2);
    sceKernelDisableSubIntr(5, 3);
    sceKernelDisableSubIntr(5, 9);
    sceKernelDisableSubIntr(5, 0xA);
    sceKernelReleaseSubIntrHandler(5, 1);
    sceKernelReleaseSubIntrHandler(5, 2);
    sceKernelReleaseSubIntrHandler(5, 3);
    sceKernelReleaseSubIntrHandler(5, 9);
    sceKernelReleaseSubIntrHandler(5, 0xA);
    sceKernelDisableIntr(5);
    sceKernelReleaseIntrHandler(5);
    return 0;
}

s32 func_0000356C(s32 a0, s32 a1, s32 a2) {
    func_0000358C(a0, a2);
    return -1;
}

s32 func_0000358C(s32 a0, s32 a1)
{
	u32 st = sceAtaAhbReadIntr();
	s32 ret;

	if (st & 0x1) {
		sceAtaAhbSetIntrMask(0x10000);
		if ((ret = sceKernelCallSubIntrHandler(a0, 1, 1, a1)) != 0)
			return ret;
		sceAtaAhbClearIntr(0x1);
	}
	if (st & 0x2) {
		sceAtaAhbSetIntrMask(0x20000);
		if ((ret = sceKernelCallSubIntrHandler(a0, 2, 2, a1)) != 0)
			return ret;
		sceAtaAhbClearIntr(0x2);
	}
	if (st & 0x100) {
		sceAtaAhbSetIntrMask(0x1000000);
		if ((ret = sceKernelCallSubIntrHandler(a0, 9, 9, a1)) != 0)
			return ret;
		sceAtaAhbClearIntr(0x100);
	}
	if (st & 0x10) {
		sceAtaAhbSetIntrMask(0x100000);
		if ((ret = sceKernelCallSubIntrHandler(a0, 10, 10, a1)) != 0)
			return ret;
		sceAtaAhbClearIntr(0x10);
	}
	if (st & 0x4) {
		sceAtaAhbSetIntrMask(0x40000);
		if ((ret = sceKernelCallSubIntrHandler(a0, 3, 3, a1)) != 0)
			return ret;
		sceAtaAhbClearIntr(0x4);
	}
	return 0;
}

s32 func_000036FC(void) {
    return 0;
}

s32 func_00003704(void) {
    return 0;
}

s32 func_0000370C(void) {
    return 0;
}

s32 func_00003714(void) {
    return 0;
}

s32 func_0000371C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/atacmd", func_000046C0);
#elif FW_VERSION == 100
s32 sceAta_driver_BE07B3A7(u8 *sense) {
    u8 key = sense[2] & 0xF;
    u8 asc = sense[0xC];
    u8 ascq = sense[0xD];

    if (key == 6) {
        if (asc == 0x28 || asc == 0x29) {
            return 0x80211024;
        }
        if (asc == 0x2A) {
            return 0x80211025;
        }
        if (asc == 0x5E) {
            return 0x80211026;
        }
        return 0x80211006;
    } else if (key == 5) {
        if (asc == 0x21 && ascq == 0) {
            return 0x80210002;
        }
    } else if (key == 2) {
        if (asc == 4) {
            return 0x80210001;
        }
        if (asc == 0x3A) {
            if (ascq == 2) {
                return 0x802110A0;
            }
            return 0x802110A1;
        }
    } else if (key == 4) {
        if (asc == 0x3E) {
            return 0xC0210005;
        }
    } else if (key == 9) {
        if (asc == 5) {
            return 0x80210001;
        }
        if (asc == 6 || ascq == 0) {
            return 0x802110B2;
        }
        if (asc == 7) {
            if (ascq == 3) {
                return 0x80210002;
            }
            if (ascq == 0 || ascq == 2 || ascq == 4) {
                return 0xC0210004;
            }
        }
    } else if (key == 0) {
        return 0;
    }
    return 0x80211006;
}
#else
INCLUDE_ASM("nonmatchings/atacmd", sceAta_driver_BE07B3A7);
#endif

#if FW_VERSION < 282
void sceAtaDisplayReqSense(void) {

}
#else
void sceAtaDisplayReqSense(void) {
}
#endif

#if FW_VERSION < 152
typedef struct { char c[8]; } IpdS8;
typedef struct { char c[20]; } IpdS20;

void sceAtaDisplayIPD(u8 *p)
{
	char a[8] = {0};

	*(IpdS8 *)a = *(IpdS8 *)(p + 0x2E);
	{
		char b[32] = {0};

		*(IpdS20 *)b = *(IpdS20 *)(p + 0x36);
	}
}
#else
INCLUDE_ASM("nonmatchings/atacmd", sceAtaDisplayIPD);
#endif

#if FW_VERSION == 271
void func_00003C58(void) {
    D_000042A0 = __builtin_allegrex_ext(sceKernelDipswAll(), 0x10, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00003C58(void) {
    D_000042A0 = (sceKernelDipswAll() >> 0x10) & 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceAtaIsUmdDrive(void) {
    return D_000042A0 == 0;
}

s32 sceAtaIsDvdDrive(void) {
    return D_000042A0;
}

void func_00003CA0(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00004370 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelSetAlarm(arg0, (s32) &func_00003D3C, &D_00004370);
}

void func_00003CF4(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00004370 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelCancelAlarm(arg0);
}

s32 func_00003D30(void) {
    return D_00004370;
}

INCLUDE_ASM("nonmatchings/atacmd", func_00003D3C);
#endif

#if FW_VERSION >= 282
void func_00003FB0(void) {
    D_00004640 = sceKernelDipsw(0x10);
}

s32 sceAtaIsUmdDrive(void) {
    return D_00004640 == 0;
}

s32 sceAtaIsDvdDrive(void) {
    return D_00004640;
}

void func_00003FF0(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00004728 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelSetAlarm(arg0, (s32) func_0000408C, &D_00004728);
}

void func_00004044(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00004728 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelCancelAlarm(arg0);
}

s32 func_00004080(void) {
    return D_00004728;
}

s32 func_0000408C(s32 *arg0) {
    *arg0 = 1;
    return 0;
}
#endif
