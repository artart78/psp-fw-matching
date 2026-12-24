/*
 * Source: psp-fws/src/mgr/mgr_seed3.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 sceMgr_driver_016A843B(s32 arg0, u64 *out, u64 *in) {
    MgrMsAuthInfo info;
    s32 fd;
    s32 ret;

    func_00006288(&info, in, NULL, NULL);
    ret = func_00006678(arg0, &fd, 3, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret >= 0) {
        ret = func_000065FC(fd, (u8 *)"uvw", 3);
        if (ret >= 0) {
            ret = func_00006134(fd, 3, (u8 *)&info, 0x18);
            if (ret >= 0) {
                *out = info.a;
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgr_driver_3EE1140B(s32 arg0, u64 *out, u64 *in) {
    MgrMsAuthInfo info;
    s32 fd;
    s32 ret;

    func_00006288(&info, in, NULL, NULL);
    ret = func_00006678(arg0, &fd, 3, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret >= 0) {
        ret = func_000065FC(fd, (u8 *)"rst", 3);
        if (ret >= 0) {
            ret = func_00006134(fd, 3, (u8 *)&info, 0x18);
            if (ret >= 0) {
                *out = info.a;
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}

s32 func_0000A070(s32 arg0, u64 *out) {
    u64 buf[4];
    s32 fd;
    s32 ret;

    ret = func_00006678(arg0, &fd, 5, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x40);
    if (ret >= 0) {
        ret = func_00006134(fd, 3, (u8 *)buf, 0x20);
        if (ret >= 0) {
            out[0] = buf[0];
            out[1] = buf[1];
        }
    }
    func_000067CC(arg0, 0);
    return ret;
}

s32 sceMgrMSSetLeafID(s32 arg0, u64 *id) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = id[0];
    buf.id[1] = id[1];
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x41);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 func_0000A1C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = func_00006528(arg0, 0x42);
    if (var_v0 >= 0) {
        var_v0 = func_00006340(arg0, arg1, arg2, 3, (s32) &D_0000B050);
        if (var_v0 >= 0) {
            var_v0 = 0x428;
        }
    }
    return var_v0;
}

s32 sceMgrMSGetLocalEKB(s32 arg0, s32 buf, s32 size) {
    s32 fd;
    s32 ret = func_00006678(arg0, &fd, 5, 1);

    if (ret < 0) {
        return ret;
    }
    ret = func_0000A1C8(fd, buf, size);
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSSetRd(s32 arg0, u64 *rd) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = *rd;
    buf.w[2] = 0;
    buf.w[3] = 0;
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x43);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgr_driver_D1023CC2(s32 arg0, u64 *a, u64 *b) {
    u64 buf[4];
    s32 fd;
    s32 ret;

    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x44);
    if (ret >= 0) {
        ret = func_00006134(fd, 3, (u8 *)buf, 0x20);
        if (ret >= 0) {
            *a = buf[0];
            *b = buf[1];
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSSetMAC2d(s32 arg0, u64 *mac) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = *mac;
    buf.w[2] = 0;
    buf.w[3] = 0;
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x45);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSReadIBD(s32 arg0, u8 page, s32 arg2, s32 arg3) {
    MgrMsRegParam param;
    s32 fd;
    s32 ret;

    param.unk0 = 0;
    param.unk4 = 0;
    param.unk5 = page;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_000064EC(fd, (s32)&param);
    if (ret >= 0) {
        ret = func_00006528(fd, 0x47);
        if (ret >= 0) {
            ret = func_00006340(fd, arg2, arg3, 2, (s32)&D_0000B050);
            if (ret >= 0) {
                ret = 0;
            }
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSWriteIBD(s32 arg0, u8 page, s32 arg2, s32 arg3) {
    MgrMsRegParam param;
    s32 fd;
    s32 ret;

    param.unk0 = 0;
    param.unk4 = 0;
    param.unk5 = page;
    ret = func_00006678(arg0, &fd, 4, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_000064EC(fd, (s32)&param);
    if (ret >= 0) {
        ret = func_00006528(fd, 0x46);
        if (ret >= 0) {
            ret = func_00006408(fd, arg2, arg3, 2, (s32)&D_0000B050);
            if (ret >= 0) {
                ret = 0;
            }
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    func_00005F7C();
    func_00000AC4();
    return 0;
}
#endif
