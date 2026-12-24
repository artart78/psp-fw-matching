/*
 * Source: psp-fws/src/usbstorboot/usbstorboot_ld.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers -fno-cse-follow-jumps -fno-cse-skip-blocks */
/* compiler[282,302,303,311,340,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "usbstorboot_decls.h"

#if FW_VERSION == 100
s32 sceUsbstorBootSetLoadAddr(u32 addr)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (addr == 0) {
        ret = 0x80243103;
    } else if (D_00001F20.unk0[2] == 0) {
        Kprintf("%serror - cannot set address: capacity is not set\n", D_00001B60);
        ret = 0x80243103;
    } else {
        k1IsUserMode();
        D_00001F20.unk0[1] = addr;
        ret = 0;
    }
    setK1(k1);
    return ret;
}
#endif
