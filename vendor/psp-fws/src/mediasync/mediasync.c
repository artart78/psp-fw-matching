/*
 * Source: psp-fws/src/mediasync/mediasync.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[102,103,150,152]: -O2 -frename-registers */
/* cflags[100]: -O2 -frename-registers -fno-schedule-insns */
#include "common.h"
#include "mediasync_decls.h"

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mediasync", D_00006E90);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006E94);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006EA8);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006EC0);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006ED8);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006EF0);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F04);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F10);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F24);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F3C);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F4C);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F64);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F84);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006F88);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006FB0);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006FB4);
#endif

#if FW_VERSION == 100
s32 module_start(SceSize args, void *argp) {
    u32 apitype;
    char *filename;
    s32 mode = 0;
    s32 ret;

    sceLfatfsWaitReady();
    apitype = sceKernelInitApitype();
    filename = sceKernelInitFileName();

    switch (apitype) {
    case 0x110:
    case 0x120:
        if (filename != NULL && strncmp(filename, "disc", 4) == 0)
            mode = 1;
        break;
    case 0x140:
    case 0x141:
    case 0x142:
        if (filename != NULL && strncmp(filename, "ms", 2) == 0)
            mode = 2;
        break;
    }

    if (mode == 1) {
        ret = func_00000124();
    } else if (mode == 2) {
        ret = func_00000298();
    } else {
        return 1;
    }

    if (ret < 0) {
        SceUID chunk = sceKernelGetChunk(0);
        SceMediaSyncParam *param;
        if (chunk != 0) {
            param = (SceMediaSyncParam *)sceKernelGetBlockHeadAddr(chunk);
        } else {
            param = &D_0000098C;
            param->size = 0x20;
        }
        param->err = ret;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/mediasync", module_start);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_0000012C);

INCLUDE_ASM("nonmatchings/mediasync", func_000001C4);

INCLUDE_ASM("nonmatchings/mediasync", func_0000034C);

INCLUDE_ASM("nonmatchings/mediasync", func_00000588);

INCLUDE_ASM("nonmatchings/mediasync", func_000005BC);

INCLUDE_ASM("nonmatchings/mediasync", func_000006AC);

INCLUDE_ASM("nonmatchings/mediasync", func_00000738);

INCLUDE_ASM("nonmatchings/mediasync", func_00000764);

INCLUDE_ASM("nonmatchings/mediasync", func_000007A8);

INCLUDE_ASM("nonmatchings/mediasync", func_00000C30);

INCLUDE_ASM("nonmatchings/mediasync", func_00000E10);

INCLUDE_ASM("nonmatchings/mediasync", func_00000EBC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_000010B0);

INCLUDE_ASM("nonmatchings/mediasync", func_00001238);

INCLUDE_ASM("nonmatchings/mediasync", func_000013A8);

INCLUDE_ASM("nonmatchings/mediasync", func_00001624);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_00001070);

INCLUDE_ASM("nonmatchings/mediasync", func_000016F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_00002778);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_000019D0);

INCLUDE_ASM("nonmatchings/mediasync", func_00001D14);

INCLUDE_ASM("nonmatchings/mediasync", func_00001FAC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_00003364);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mediasync", func_00002450);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_00002954);

INCLUDE_ASM("nonmatchings/mediasync", func_00002CC4);

INCLUDE_ASM("nonmatchings/mediasync", func_00002DB0);

INCLUDE_ASM("nonmatchings/mediasync", func_00002F30);

INCLUDE_ASM("nonmatchings/mediasync", func_00002FC8);

INCLUDE_ASM("nonmatchings/mediasync", func_00003190);

INCLUDE_ASM("nonmatchings/mediasync", func_000031E8);

INCLUDE_ASM("nonmatchings/mediasync", func_00003260);

INCLUDE_ASM("nonmatchings/mediasync", func_000032D0);

INCLUDE_ASM("nonmatchings/mediasync", func_0000335C);

INCLUDE_ASM("nonmatchings/mediasync", func_000034E4);

INCLUDE_ASM("nonmatchings/mediasync", func_00003678);

INCLUDE_ASM("nonmatchings/mediasync", func_000037F8);

INCLUDE_ASM("nonmatchings/mediasync", func_000039F0);

INCLUDE_ASM("nonmatchings/mediasync", func_00003B08);

INCLUDE_ASM("nonmatchings/mediasync", func_00003C1C);

INCLUDE_ASM("nonmatchings/mediasync", func_000040E0);

INCLUDE_ASM("nonmatchings/mediasync", func_000044A4);

INCLUDE_ASM("nonmatchings/mediasync", func_00004578);

INCLUDE_ASM("nonmatchings/mediasync", func_0000491C);

INCLUDE_ASM("nonmatchings/mediasync", func_000049E4);

INCLUDE_ASM("nonmatchings/mediasync", func_00004B3C);

INCLUDE_ASM("nonmatchings/mediasync", func_00004C40);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000124(void) {
    s32 ret;
    s32 res;
    SceUID cb;

    D_00000984.evf = sceKernelCreateEventFlag("SceMediaSyncEvDisc", 0, 0, 0);
    if (D_00000984.evf < 0) {
        Kprintf(D_000008D4, D_00000858, ret);
        goto del_evf;
    }
    cb = sceKernelCreateCallback("SceMediaSyncDisc", func_00000454, NULL);
    ret = sceUmdRegisterUMDCallBack(cb);
    if (ret < 0) {
        Kprintf(D_00000894, D_00000858, ret);
        goto unreg;
    }
    ret = 0x8001007B;
    if (sceUmdCheckMedium() == 0)
        goto unreg;
    ret = sceUmdActivate(1, "disc0:");
    if (ret < 0) {
        Kprintf(D_00000864, D_00000858, ret);
        return ret;
    }
    ret = sceUmdWaitDriveStat(0x28);
unreg:
    res = sceUmdUnRegisterUMDCallBack(cb);
    if (res < 0)
        Kprintf(D_00006E10, D_00000858, res);
    sceKernelDeleteCallback(cb);
del_evf:
    res = sceKernelDeleteEventFlag(D_00000984.evf);
    if (res < 0)
        Kprintf(D_00006E38, D_00000858, res);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/mediasync", func_00000124);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediasync", func_0000014C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mediasync", D_00006FEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediasync", func_000001E4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mediasync", D_00007018);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediasync", func_00000380);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/mediasync", func_0000063C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediasync", func_000005BC);

INCLUDE_ASM("nonmatchings/mediasync", func_000005F0);

INCLUDE_ASM("nonmatchings/mediasync", func_000006E4);

INCLUDE_ASM("nonmatchings/mediasync", func_00000770);

INCLUDE_ASM("nonmatchings/mediasync", func_0000079C);

INCLUDE_ASM("nonmatchings/mediasync", func_000007E0);

INCLUDE_ASM("nonmatchings/mediasync", func_00000C68);

INCLUDE_ASM("nonmatchings/mediasync", func_00000E48);

INCLUDE_ASM("nonmatchings/mediasync", func_00000EF4);

INCLUDE_ASM("nonmatchings/mediasync", func_000010A8);

INCLUDE_ASM("nonmatchings/mediasync", func_00001230);

INCLUDE_ASM("nonmatchings/mediasync", func_000013A0);

INCLUDE_ASM("nonmatchings/mediasync", func_0000161C);

INCLUDE_ASM("nonmatchings/mediasync", func_00001E10);

INCLUDE_ASM("nonmatchings/mediasync", func_00002490);

INCLUDE_ASM("nonmatchings/mediasync", func_00002770);

INCLUDE_ASM("nonmatchings/mediasync", func_000028DC);

INCLUDE_ASM("nonmatchings/mediasync", func_00002C20);

INCLUDE_ASM("nonmatchings/mediasync", func_00002EB8);

INCLUDE_ASM("nonmatchings/mediasync", func_0000335C);

INCLUDE_ASM("nonmatchings/mediasync", func_00003464);

INCLUDE_ASM("nonmatchings/mediasync", func_000037D4);

INCLUDE_ASM("nonmatchings/mediasync", func_000038C0);

INCLUDE_ASM("nonmatchings/mediasync", func_00003A40);

INCLUDE_ASM("nonmatchings/mediasync", func_00003AD8);

INCLUDE_ASM("nonmatchings/mediasync", func_00003CA0);

INCLUDE_ASM("nonmatchings/mediasync", func_00003CF8);

INCLUDE_ASM("nonmatchings/mediasync", func_00003D70);

INCLUDE_ASM("nonmatchings/mediasync", func_00003DE0);

INCLUDE_ASM("nonmatchings/mediasync", func_00003E6C);

INCLUDE_ASM("nonmatchings/mediasync", func_00003FF4);

INCLUDE_ASM("nonmatchings/mediasync", func_00004188);

INCLUDE_ASM("nonmatchings/mediasync", func_00004308);

INCLUDE_ASM("nonmatchings/mediasync", func_00004500);

INCLUDE_ASM("nonmatchings/mediasync", func_00004618);

INCLUDE_ASM("nonmatchings/mediasync", func_0000472C);

INCLUDE_ASM("nonmatchings/mediasync", func_00004BF0);

INCLUDE_ASM("nonmatchings/mediasync", func_00004FB4);

INCLUDE_ASM("nonmatchings/mediasync", func_00005088);

INCLUDE_ASM("nonmatchings/mediasync", func_0000542C);

INCLUDE_ASM("nonmatchings/mediasync", func_000054F4);

INCLUDE_ASM("nonmatchings/mediasync", func_0000564C);

INCLUDE_ASM("nonmatchings/mediasync", func_00005750);

INCLUDE_RODATA("nonmatchings/mediasync", D_00006DF0);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mediasync", D_00006E10);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediasync", func_00005918);

INCLUDE_ASM("nonmatchings/mediasync", func_00005BD0);

INCLUDE_ASM("nonmatchings/mediasync", func_00005CA0);

INCLUDE_ASM("nonmatchings/mediasync", func_00005D7C);

INCLUDE_ASM("nonmatchings/mediasync", func_00005F84);

INCLUDE_ASM("nonmatchings/mediasync", func_00005FF8);

INCLUDE_ASM("nonmatchings/mediasync", func_0000604C);

INCLUDE_ASM("nonmatchings/mediasync", func_00006088);

INCLUDE_ASM("nonmatchings/mediasync", func_00006144);

INCLUDE_ASM("nonmatchings/mediasync", func_000061D8);

INCLUDE_ASM("nonmatchings/mediasync", func_00006268);

INCLUDE_ASM("nonmatchings/mediasync", func_000062E0);

INCLUDE_ASM("nonmatchings/mediasync", func_000063B0);

INCLUDE_ASM("nonmatchings/mediasync", func_0000641C);

INCLUDE_ASM("nonmatchings/mediasync", func_0000647C);

INCLUDE_ASM("nonmatchings/mediasync", func_00006518);

INCLUDE_ASM("nonmatchings/mediasync", func_00006608);

INCLUDE_ASM("nonmatchings/mediasync", func_0000670C);

INCLUDE_ASM("nonmatchings/mediasync", func_0000687C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mediasync", D_00006E38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mediasync", D_00000858);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mediasync", D_000009B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mediasync", D_00000864);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mediasync", D_00000894);

INCLUDE_RODATA("nonmatchings/mediasync", D_000008D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediasync", func_00004E08);

INCLUDE_ASM("nonmatchings/mediasync", func_000050C0);

INCLUDE_ASM("nonmatchings/mediasync", func_00005190);

INCLUDE_ASM("nonmatchings/mediasync", func_0000526C);

INCLUDE_ASM("nonmatchings/mediasync", func_00005474);

INCLUDE_ASM("nonmatchings/mediasync", func_000054E8);

INCLUDE_ASM("nonmatchings/mediasync", func_0000553C);

INCLUDE_ASM("nonmatchings/mediasync", func_00005578);

INCLUDE_ASM("nonmatchings/mediasync", func_00005634);

INCLUDE_ASM("nonmatchings/mediasync", func_000056C8);

INCLUDE_ASM("nonmatchings/mediasync", func_0000575C);

INCLUDE_ASM("nonmatchings/mediasync", func_000057D4);

INCLUDE_ASM("nonmatchings/mediasync", func_000058A4);

INCLUDE_ASM("nonmatchings/mediasync", func_00005918);

INCLUDE_ASM("nonmatchings/mediasync", func_00005978);

INCLUDE_ASM("nonmatchings/mediasync", func_00005A14);

INCLUDE_ASM("nonmatchings/mediasync", func_00005B04);

INCLUDE_ASM("nonmatchings/mediasync", func_00005C08);

INCLUDE_ASM("nonmatchings/mediasync", func_00005D78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/mediasync", func_00000298);

s32 func_00000454(s32 stat) {
    if (stat & 2)
        return 0;
    if (stat & 1)
        return 0;
    if (stat & 0x20) {
        sceKernelSetEventFlag(D_00000988, 1);
        return 0;
    }
    if (stat & 8) {
        s32 err = sceUmdGetErrorStat();
        D_00000984.err = err;
        sceKernelSetEventFlag(D_00000984.evf, 1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/mediasync", func_000004DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/mediasync", func_0000050C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void sceLfatfsWaitReady(void) {

}

void sceLfatfsStop(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mediasync", D_000063F0);
#endif
