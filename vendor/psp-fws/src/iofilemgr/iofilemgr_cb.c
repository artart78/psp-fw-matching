/*
 * Source: psp-fws/src/iofilemgr/iofilemgr_cb.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-builtin -fno-gcse */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "iofilemgr_decls.h"

#if FW_VERSION == 100
/* gcse would thread the access flag away; the original keeps it as a value */
static inline s32 isCbAccessible(SceSysmemUidCB *cbCb) {
    s32 ok;

    if (k1IsUserMode()) {
        ok = 0;
        if (cbCb->attr & 2) {
            ok = 1;
        }
    } else {
        ok = 1;
    }
    return ok;
}

s32 sceIoSetAsyncCallback(SceUID fd, SceUID cb, void *argp) {
    SceSysmemUidCB *cbCb;
    SceIoIob *iob;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (sceKernelGetUIDcontrolBlock(cb, &cbCb) != 0) {
        goto illegal;
    }
    if (!isCbAccessible(cbCb)) {
        goto illegal;
    }
    ret = validate_fd(fd, 0, 2, 1, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    iob->asyncCb = cb;
    iob->asyncCbArgp = argp;
    setK1(oldK1);
    return 0;
illegal:
    setK1(oldK1);
    return 0x800200D1;
}

INCLUDE_RODATA("nonmatchings/iofilemgr_cb", D_00004594);
#endif
