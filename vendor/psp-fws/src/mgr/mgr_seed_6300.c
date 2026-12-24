/*
 * Source: psp-fws/src/mgr/mgr_seed_6300.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 func_00006300(s32 arg0) {
    u8 buf[2];
    s32 ret = func_00006134(arg0, 1, buf, 2);

    if (ret < 0) {
        return ret;
    }
    return (buf[0] << 8) | buf[1];
}

s32 func_00006340(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp) {
    s32 ret;
    s32 rem = size;

    while (count-- > 0) {
        if (rem >= 0x200) {
            ret = func_00006134(fd, 2, buf, 0x200);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00006134(fd, 2, tmp, 0x200);
            if (ret < 0) {
                return ret;
            }
            if (rem > 0) {
                memcpy(buf, tmp, rem);
            }
        }
        rem -= 0x200;
        buf += 0x200;
    }
    return 0;
}

s32 func_00006408(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp) {
    s32 ret;
    s32 rem = size;

    while (count-- > 0) {
        if (rem >= 0x200) {
            ret = func_00006134(fd, 0xD, buf, 0x200);
            if (ret < 0) {
                return ret;
            }
        } else {
            if (rem > 0) {
                memcpy(tmp, buf, rem);
                memset(tmp + rem, 0, 0x200 - rem);
            } else {
                memset(tmp, 0, 0x200);
            }
            ret = func_00006134(fd, 0xD, tmp, 0x200);
            if (ret < 0) {
                return ret;
            }
        }
        rem -= 0x200;
        buf += 0x200;
    }
    return 0;
}

s32 func_000064EC(s32 arg0, s32 arg1) {
    s32 ret = sceMScmWriteMSReg(arg0, 0x11, 6, arg1, 1, -1);

    if (ret < 0) {
        ret = func_000057CC(ret);
    }
    return ret;
}

s32 func_00006528(s32 arg0, s32 cmd) {
    u8 status;
    u8 reg[1];
    s32 state;
    s32 ret;

    reg[0] = 0;
    if (cmd == 0x3C)
        return 0;
    if ((cmd & 0xF0) == 0x40) {
        ret = sceMScmWriteMSReg(arg0, 0x17, 1, reg, 1, -1);
        if (ret < 0)
            return func_000057CC(ret);
    }
    status = 0;
    ret = sceMScmTPCSetCmd(arg0, (u8)cmd, &status, -1);
    if (ret >= 0)
        return 0;
    if (sceMScmGetSlotState(arg0, &state) >= 0 && state == 2)
        return (s32)0x80505001;
    return func_000057CC(ret);
}

s32 func_000065FC(s32 arg0, u8 *buf, s32 count) {
    s32 i;
    s32 ret;
    u8 status;

    for (i = count - 1; i >= 0; i--) {
        status = 0;
        ret = sceMScmTPCSetCmd(arg0, *buf++, &status, 10000);
        if (ret < 0) {
            return func_000057CC(ret);
        }
    }
    return 0;
}

s32 func_00006678(s32 fd, s32 *out, s32 mode, s32 lock) {
    s32 ret;
    s32 err;

    while ((ret = sceIoIoctl(fd, 0x210D016, NULL, 0, NULL, 0)) < 0) {
        if (ret != 0x800201AD) {
            err = ret;
            ret = func_00005834(ret);
            goto end;
        }
        sceKernelDelayThread(200000);
    }
    err = 0;
    if (out != NULL) {
        ret = func_000060B4(fd, out);
        if (ret < 0) {
            goto end;
        }
    }
    if (lock) {
        ret = func_00006030();
        if (ret < 0) {
            goto end;
        }
    }
    ret = func_00006884(fd, mode);
    if (ret < 0) {
        if (lock) {
            func_0000608C();
        }
    } else {
        sceKernelPowerLock(0);
    }
end:
    if (ret < 0 && err == 0) {
        sceIoIoctl(fd, 0x210D017, NULL, 0, NULL, 0);
    }
    return ret;
}

s32 func_000067CC(s32 fd, s32 unlock) {
    s32 ret;

    sceKernelPowerUnlock(0);
    if (unlock) {
        func_0000608C();
    }
    ret = sceIoIoctl(fd, 0x0210D017, NULL, 0, NULL, 0);
    if (ret < 0) {
        ret = func_00005834(ret);
    } else {
        ret = 0;
    }
    return ret;
}

s32 func_0000684C(s32 fd) {
    s32 arg = 10;

    return sceIoIoctl(fd, 0x0211D019, &arg, 4, NULL, 0);
}

s32 func_00006884(s32 fd, s32 flags) {
    s32 tmp;
    s32 state;
    s32 ret;

    if (fd < 0) {
        return 0x80505001;
    }
    ret = func_000060B4(fd, &tmp);
    if (ret < 0) {
        goto check_err;
    }
    if (g_mgrMsCtrl.info.status & 0x10) {
        if (flags & 2) {
            return 0x80505009;
        }
    } else {
        if (flags & 4) {
            return 0x80505009;
        }
    }
    if (g_mgrMsCtrl.info.status & 4) {
        return 0x80505004;
    }
    if (flags & 1) {
        return 0;
    }
    ret = sceIoIoctl(fd, 0x02125008, NULL, 0, &state, 4);
    if (ret >= 0) {
        goto check_state;
    }
    ret = func_00005834(ret);
check_err:
    if (ret != (s32)0x80505002) {
        return ret;
    }
    goto fixup;
check_state:
    if (state != 0) {
        ret = 0;
    } else {
        ret = (g_mgrMsCtrl.info.status & 0x20) ? (s32)0x80505006 : (s32)0x80505007;
    }
    return ret;
fixup:
    g_mgrMsCtrl.info.status = (g_mgrMsCtrl.info.status | 2) & ~8;
    if (func_000045DC() != 0) {
        g_mgrMsCtrl.info.status &= ~1;
        ret = 0x80505001;
    }
    return ret;
}

s32 func_00005194(s32 arg0, s32 arg1) {
    s32 ret;

    ret = func_00006884(arg0, arg1);
    if (ret < 0)
        return ret;
    if (*(s32 *)&g_mgrMsCtrl.info.status & 0x80)
        return 0x80505008;
    return 0;
}

s32 func_00006A20(s32 fd, s32 blk, u8 *cmd) {
    s32 args[8];
    s32 i;
    s32 ret;

    if (blk < 2) {
        return 0;
    }
    args[0] = blk;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01F, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            goto end;
        }
    }
    if (cmd != NULL) {
        args[1] = 0;
        args[2] = 1;
        args[4] = (s32)cmd;
        args[6] = 1;
        for (i = 0; (ret = sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0)) < 0; i++) {
            if (i >= 8 || !func_000059BC(ret)) {
                goto end;
            }
        }
    }
end:
    return func_00005834(ret);
}

#if FW_VERSION == 100
s32 func_00006B3C(s32 fd) {
    s32 out[8];
    u8 buf[0x10];
    s32 retry = 64;
    s32 ret;

    buf[0] = 0x7F;
retry_loop:
    out[0] = -1;
    ret = sceIoIoctl(fd, 0x0212D021, NULL, 0, out, 0x20);
    if (ret < 0) {
        return func_00005834(ret);
    }
    ret = func_00006A20(fd, out[0], buf);
    {
        s32 r = retry--;
        if (ret < 0) {
            if (ret == (s32)0x80505003) {
                if (r > 0) {
                    goto retry_loop;
                }
                ret = 0x80504003;
            }
            return ret;
        }
    }
    return out[0];
}
#else
INCLUDE_ASM("nonmatchings/mgr_seed_6300", func_00006B3C);
#endif

s32 func_000053B0(s32 fd, u8 *buf, s32 mode) {
    return func_00005834(sceIoIoctl(fd, (mode == 0) ? 0x2125803 : 0x213D020, &mode, 4, (mode != 0) ? buf : buf + 0x1A0, 0x200));
}

s32 func_00006C40(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf) {
    s32 args[8];
    u8 tmp[16];
    s32 i;
    s32 ret;

    if (buf == NULL) {
        buf = tmp;
    }
    i = 0;
    args[2] = 1;
    args[5] = 0x200;
    args[0] = arg1;
    args[1] = arg2;
    args[3] = arg3;
    args[6] = 4;
    args[4] = (s32)buf;
    while ((ret = sceIoIoctl(fd, 0x211D01A, args, 0x20, NULL, 0)) < 0) {
        if (i >= 8) {
            goto fail;
        }
        i++;
        if (!func_000059BC(ret)) {
fail:
            if (ret == 0x8022008C) {
                goto bad;
            }
            return func_00005834(ret);
        }
    }
    return 0;
bad:
    buf[0] &= 0x7F;
    tmp[0] = 0x7F;
    args[4] = (s32)tmp;
    args[6] = 1;
    args[1] = 0;
    sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0);
    return 0x80505003;
}

s32 func_00006D70(s32 fd, s32 arg1, s32 arg2, u8 *buf) {
    s32 args[8];
    u8 tmp[16];
    s32 i;
    s32 ret;

    i = 0;
    memset(args, 0, 0x20);
    args[2] = 1;
    args[0] = arg1;
    args[1] = arg2;
    args[6] = 4;
    args[4] = (s32)buf;
    while ((ret = sceIoIoctl(fd, 0x211D01C, args, 0x20, NULL, 0)) < 0) {
        if (i >= 8) {
            goto fail;
        }
        i++;
        if (!func_000059BC(ret)) {
fail:
            if (ret == 0x8022008C) {
                goto bad;
            }
            return func_00005834(ret);
        }
    }
    return 0;
bad:
    buf[0] &= 0x7F;
    tmp[0] = 0x7F;
    args[4] = (s32)tmp;
    args[6] = 1;
    args[1] = 0;
    sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0);
    return 0x80505003;
}

s32 func_00006EAC(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf) {
    s32 args[8];
    s32 i;
    s32 ret;

    if (arg1 < 2) {
        return 0x80501000;
    }
    if (buf == NULL) {
        buf = (u8 *)&D_0000AFB8;
    }
    args[2] = 1;
    args[5] = 0x200;
    args[0] = arg1;
    args[1] = arg2;
    args[3] = arg3;
    args[4] = (s32)buf;
    args[6] = 4;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01B, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            return func_00005834(ret);
        }
    }
    return 0;
}

s32 func_00005768(s32 fd, s32 arg1, s32 arg2, s32 arg3) {
    s32 args[8];
    u8 b;
    s32 i;
    s32 ret;

    if (arg1 < 2) {
        return 0x80501000;
    }
    b = arg3;
    args[0] = arg1;
    args[1] = arg2;
    args[2] = 1;
    args[4] = (s32)&b;
    args[6] = 1;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            return func_00005834(ret);
        }
    }
    return 0;
}

s32 sceMgrMSMount(void) {
    s32 *info = (s32 *)&g_mgrMsCtrl.info;
    s32 ret;
    s32 fd;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    fd = g_mgrMsCtrl.fd;
    ret = func_00006884(fd, 1);
    if (ret >= 0 && (*info & 8)) {
        ret = fd;
    } else {
        s32 newFd;
        *info = 0;
        func_00005B88();
        ret = func_00004358((MgrMsInfo *)info);
        newFd = ret;
        if (ret < 0) {
            goto fail;
        }
        if (*info & 0x10) {
            ret = func_0000A070(ret, (u64 *)((u8 *)info + 0x3C));
            if (ret < 0) {
                goto fail;
            }
            *info |= 8;
        }
        g_mgrMsCtrl.fd = newFd;
        ret = newFd;
    }
    if (ret < 0) {
fail:
        func_00005B88();
    }
    func_0000608C();
    return ret;
}

s32 sceMgrMSAuth(s32 arg0) {
    union {
        u64 q[2];
        u8 b[16];
    } mediaId;
    s32 *st = &D_0000B004;
    s32 ret;
    s32 fd;
    s32 fd2;
    s32 retry;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    fd = st[-3];
    if (func_00006884(fd, 1) >= 0 && (D_0000B004 & 8)) {
        ret = fd;
        goto end;
    }
restart:
    retry = 0;
    while (1) {
        u32 *mid = g_mgrMsCtrl.info.mediaId;
        mid[0] = 0;
        mid[1] = 0;
        mid[2] = 0;
        mid[3] = 0;
        *st = 0;
        func_00005B88();
        ret = func_00004358((MgrMsInfo *)st);
        fd2 = ret;
        if (ret < 0) {
            goto fail;
        }
        fd = ret;
        if (*st & 0x10) {
            ret = func_0000A070(fd, (u32 *)mediaId.b);
        } else {
            ret = func_00007364(fd, mediaId.q, arg0);
            if (ret < 0) {
                goto check_err;
            }
            ret = func_000079B0(fd2);
            if (ret < 0) {
                if (ret == (s32)0x80505008) {
                    *st |= 0x80;
                    ret = 0;
                }
            }
        }
        if (ret >= 0) {
            u64 *dst = (u64 *)g_mgrMsCtrl.info.mediaId;
            *st |= 8;
            dst[0] = mediaId.q[0];
            dst[1] = mediaId.q[1];
            *(s32 *)((u8 *)dst - 0x48) = fd;
            ret = fd;
            goto end;
        }
check_err:
        if (ret == (s32)0x80505001) {
            goto end;
        }
        if (ret == (s32)0x80505009) {
            goto end;
        }
        if (ret == (s32)0x80505004) {
            goto end;
        }
        retry++;
        if (ret == (s32)0x80505002) {
            goto restart;
        }
        if (retry >= 3) {
            goto end;
        }
        func_00007644(fd);
    }
end:
    if (ret < 0) {
fail:
        func_00005B88();
    }
    func_0000608C();
    return ret;
}

s32 func_00007364(s32 arg0, u64 *id, s32 arg2) {
    s32 fd;
    u64 v8;
    u64 v10;
    u64 v18;
    u64 rnd;
    u64 v28;
    u64 v30;
    s32 ret;
    s32 mac;

    ret = func_00006678(arg0, &fd, 3, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_000077A0(fd, id, &v8);
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrGenerateMAC1d(&v10, &v18, arg2, id, &v8);
    mac = ret;
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrRandom((s32)&rnd, arg2);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00007844(fd, &v18, &rnd, &v10, mac);
    if (ret < 0) {
        goto fail;
    }
    ret = func_000078F8(fd, &v28, &v30);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00006100(fd);
    if (ret < 0) {
        goto fail;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    return sceMgrStartSession((s32)&v28, (s32)&v8, (s32)&v18, (s32)&v30, (s32)&rnd);
fail:
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    if (ret == 0x80504000) {
        ret = 0x80503002;
    }
    return ret;
}

s32 sceMgr_driver_D3A061BE(s32 arg0, s32 arg1)
{
    u64 leaf[2];
    u64 rnd;
    u64 a;
    u64 b;
    u8 *ekb = (u8 *)&D_000095A0 + 0x210;
    MgrId16 *key = (MgrId16 *)&D_000095A0;
    s32 ret;

    ret = sceMgrGetLeafID(leaf);
    if (ret < 0)
        return ret;
    ret = sceMgrRandom((s32)&rnd, arg1);
    if (ret < 0)
        return ret;
    ret = sceMgrMSSetLeafID(arg0, leaf);
    if (ret >= 0) {
        ret = sceMgrMSGetLocalEKB(arg0, (s32)ekb, 0x428);
        if (ret >= 0) {
            ret = sceMgrMSSetRd(arg0, &rnd);
            if (ret >= 0) {
                ret = sceMgr_driver_D1023CC2(arg0, &a, &b);
                if (ret >= 0) {
                    ret = func_00003578((u8 *)&a, key, &rnd, &b, ekb);
                    if (ret >= 0)
                        ret = sceMgrMSSetMAC2d(arg0, &a);
                }
            }
        }
    }
    if (ret == 0x80504000)
        ret = 0x80503002;
    return ret;
}

s32 sceMgrMSDeauth(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_00006030();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        var_s1 = func_00007644(arg0);
        if (var_s1 >= 0) {
            var_s1 = 0;
            g_mgrMsCtrl.info.status &= ~8;
        }
        func_0000608C();
    }
    return var_s1;
}

s32 func_00007644(s32 arg0) {
    s32 fd;
    s32 val = 100000;
    s32 ret;
    s32 res;

    ret = func_00006678(arg0, &fd, 1, 0);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    res = sceIoIoctl(arg0, 0x211D018, &val, 4, NULL, 0);
    if (res < 0) {
        ret = func_000057CC(res);
    }
    func_000067CC(arg0, 0);
    return ret;
}

s32 sceMgrMSGetMediaID(s32 arg0, u64 *id) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    ret = func_00006884(arg0, 1);
    if (ret >= 0) {
        if (!(D_0000B004 & 8)) {
            ret = 0x80505005;
        } else {
            id[0] = D_000095A0;
            id[1] = D_000095A8;
        }
    }
    func_0000608C();
    return ret;
}

s32 func_000077A0(s32 fd, u64 *a, u64 *b) {
    u64 buf[3];
    s32 ret = func_000065FC(fd, (u8 *)D_0000AFBC, 4);

    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 3, (u8 *)buf, 0x18);
    if (ret < 0) {
        return ret;
    }
    a[0] = buf[0];
    a[1] = buf[1];
    *b = buf[2];
    return ret;
}

s32 func_00007844(s32 fd, u64 *a, u64 *b, u64 *c, s32 flag) {
    MgrMsAuthInfo info;
    s32 ret;

    func_00006288(&info, a, b, c);
    info.unk19 = flag;
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret < 0) {
        return ret;
    }
    ret = func_000065FC(fd, (u8 *)D_0000AFC0, 4);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x68);
    if (ret >= 0) {
        return ret;
    }
    if (ret != 0x80504000) {
        return ret;
    }
    ret = func_00006300(fd);
    if (ret < 0) {
        return ret;
    }
    if (ret & 2) {
        return 0x80503002;
    }
    return 0x80505003;
}

INCLUDE_RODATA("nonmatchings/mgr_seed_6300", D_0000AFBC);

INCLUDE_RODATA("nonmatchings/mgr_seed_6300", D_0000AFC0);

s32 func_000078F8(s32 fd, u64 *a, u64 *b) {
    u64 buf[3];
    s32 ret = func_000065FC(fd, (u8 *)"ijklm", 5);

    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 3, (u8 *)buf, 0x18);
    if (ret < 0) {
        return ret;
    }
    *b = buf[0];
    *a = buf[1];
    return ret;
}

s32 func_00006100(s32 fd) {
    return func_000065FC(fd, (u8 *)&D_0000AFCC, 4);
}

s32 func_000079B0(s32 fd) {
    u8 *page = g_mgrMsCtrl.page;
    s32 *p40 = (s32 *)(page - 0x40);
    s32 *p3c = (s32 *)(page - 0x3C);
    s32 *p34 = (s32 *)(page - 0x34);
    s32 *p2c = (s32 *)(page - 0x2C);
    s32 *p28 = (s32 *)(page - 0x28);
    s32 *p24 = (s32 *)(page - 0x24);
    s32 flag = 0;
    s32 ret;

    ret = func_00007BAC(fd, p3c, page);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            goto end;
        }
        *(s32 *)(page - 0x40) = -1;
    } else {
        *(s32 *)(page - 0x40) = ret;
    }
    ret = func_00008754(fd, p3c, p2c, p28, p24);
    if (ret < 0) {
        if (ret != (s32)0x80505008) {
            goto end;
        }
        flag = 1;
    }
    ret = func_00008204(fd, *p40);
    if (ret < 0) {
        if (ret != (s32)0x80504003 && ret != (s32)0x80505003) {
            goto end;
        }
        *p40 = -1;
    }
    if (*p40 < 0) {
        p34[0] = -1;
        p34[1] = -1;
    }
    ret = flag ? (s32)0x80505008 : 0;
end:
    return ret;
}

s32 func_00007AD8(s32 fd) {
    u8 *pg = g_mgrMsCtrl.page;
    MgrMsCtrl *ms = &g_mgrMsCtrl;
    s32 ret;
    s32 ro;

    ms->info.segBlocks = 0x20;
    ms->info.unk4 = -1;
    ms->info.map.poolValid = -1;
    ms->info.map.seqBlk[0] = -1;
    ms->info.map.seqBlk[1] = -1;
    ms->info.map.poolBlk[0] = -1;
    ms->info.map.poolBlk[1] = -1;
    ro = 0;
    ret = func_000053B0(fd, pg, 0);
    if (ret < 0) {
        return ret;
    }
    ret = (pg[0x1C8] << 8) | pg[0x1C9];
    if (ret != 0x1001) {
        ret = 0x80505009;
    } else {
        if ((u32)(pg[0x1D8] - 1) < 3) {
            ro = 1;
        }
        ms->info.unk4 = ((pg[0x1A4] << 8) | pg[0x1A5]) - 1;
        ms->info.segBlocks = ((pg[0x1A2] << 8) | pg[0x1A3]) << 1;
        ret = ro ? 0x80505007 : 0;
    }
    return ret;
}

s32 func_00007BAC(s32 fd, s32 *blks, u8 *buf) {
    s32 max = g_mgrMsCtrl.info.unk4;
    s32 ret;
    s32 i;
    u8 *p;
    s32 *out;

    ret = func_000053B0(fd, buf, 1);
    if (ret < 0) {
        return ret;
    }
    out = blks;
    i = 0;
    p = buf;
    for (; i < 2; i++) {
        *out = (p[2] << 8) | p[3];
        if (*out < 3) {
            goto bad;
        }
        if (max < *out) {
bad:
            *out = -1;
            return 0x80505004;
        }
        p += 2;
        out++;
    }
    ret = (buf[0] << 8) | buf[1];
    if (ret < 2 || max < ret) {
        return 0x80504003;
    }
    return ret;
}

extern u32 D_0000B67C;

s32 func_00007C84(s32 fd, s32 blk, s32 *blocks, u8 *buf) {
    u8 extra[16];
    s32 tmpBlk;
    s32 pages = D_0000B00C;
    s32 retry = 3;
    s32 ret;
    s32 i;

retry_loop:
    tmpBlk = -1;
    if (blk < 0) {
        ret = 0x80505003;
        goto cleanup;
    }
    ret = func_00006B3C(fd);
    if (ret < 0) {
        goto cleanup;
    }
    tmpBlk = ret;
    for (i = 0; i < pages; i++) {
        if (i != 2) {
            ret = func_00006C40(fd, blk, i, (s32)buf, extra);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    goto cleanup;
                }
                if (i == 0) {
                    goto err_5003;
                }
                continue;
            }
            if (i == 0 && (s8)extra[0] >= 0) {
                goto err_5003;
            }
            if ((s8)extra[0] < 0 && (extra[0] & 0x40)) {
                ret = func_00006EAC(fd, tmpBlk, i, (s32)buf, extra);
                if (ret < 0) {
                    if (ret != (s32)0x80505003) {
                        goto cleanup;
                    }
                    if (retry-- <= 0) {
                        ret = 0x80504003;
                        goto cleanup;
                    }
                    goto retry_loop;
                }
            }
        }
    }
    ret = func_00006A20(fd, blk, 0);
    if (ret < 0) {
        goto err_check;
    }
    for (i = 0; i < pages; i++) {
        if (i == 2) {
            *(u32 *)extra = D_0000B67C;
            memset(buf, 0, 0x200);
            buf[0] = blocks[0] >> 8;
            buf[1] = blocks[0];
            buf[2] = blocks[1] >> 8;
            buf[3] = blocks[1];
        } else {
            ret = func_00006C40(fd, tmpBlk, i, (s32)buf, extra);
            if (ret < 0) {
                if (ret == (s32)0x80505003) {
                    continue;
                }
                goto cleanup;
            }
            extra[0] = 0xFF;
        }
        ret = func_00006EAC(fd, blk, i, (s32)buf, extra);
        if (ret < 0) {
err_check:
            if (ret == (s32)0x80505003) {
                goto err_5003;
            }
            goto cleanup;
        }
    }
cleanup:
    if (blk >= 0) {
        goto free_tmp;
    }
err_5003:
    ret = 0x80505003;
free_tmp:
    if (tmpBlk > 0) {
        func_00006A20(fd, tmpBlk, 0);
    }
    return ret;
}

s32 func_00007F24(s32 fd, s32 *blks, s32 pos, s32 valid, u8 *buf) {
    u8 tmp[0x10];
    s32 idx;
    s32 ret;
    s32 sec;
    s32 tries = 6;

    ret = pos;
    if (valid == 0 || (sec = func_00008EB0(&idx, ret)) < 0) {
        idx = 1;
        buf = 0;
    } else if (blks[idx] < 0) {
        buf = 0;
    } else {
        ret = func_00006C40(fd, blks[idx], sec, buf, tmp);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                return ret;
            }
            buf = 0;
            blks[idx] = -1;
        } else if ((tmp[0] & 0x40) == 0) {
            buf = 0;
            blks[idx] = -1;
        } else {
            blks[idx] = -1;
        }
    }
    if (blks[idx ^ 1] < 0) {
        ret = func_00006B3C(fd);
        if (ret < 0) {
            return ret;
        }
        blks[idx ^ 1] = ret;
    }
    if (blks[idx] < 0) {
        s32 id;
        for (;;) {
            ret = func_00006B3C(fd);
            if (ret < 0) {
                return ret;
            }
            id = ret;
            ret = 0;
            if (buf != 0) {
                ret = func_00006EAC(fd, id, 0, buf, tmp);
                if (ret < 0) {
                    if (ret == (s32)0x80505003) {
                        if (tries-- <= 0) {
                            return 0x80504003;
                        }
                        continue;
                    }
                }
            }
            break;
        }
        blks[idx] = id;
        return ret;
    }
    return 0;
}

s32 func_000080F8(s32 fd, s32 *out, s32 arg2, u8 *buf) {
    u8 extra[16];
    s32 maxBlk = g_mgrMsCtrl.info.unk4;
    s32 ret;
    s32 i;
    u8 *p;
    s32 *dst;

    ret = func_00006D70(fd, arg2, 0, extra);
    if (ret < 0) {
        goto out_ret;
    }
    if ((s8)extra[0] >= 0) {
        ret = 0x80505003;
        goto out_ret;
    }
    ret = func_00006C40(fd, arg2, 2, (s32)buf, extra);
    if (ret < 0) {
        goto out_ret;
    }
    if (!(extra[0] & 0x40)) {
        ret = 0x80505003;
        goto out_ret;
    }
    p = buf;
    dst = out;
    ret = 0;
    for (i = 1; i >= 0; i--) {
        s32 val = (p[0] << 8) | p[1];
        *dst = val;
        if (val >= 2) {
            if (val <= maxBlk) {
                goto next;
            }
        }
        *dst = -1;
        ret = 0x80504003;
next:
        p += 2;
        dst++;
    }
out_ret:
    return ret;
}

s32 func_00008204(s32 fd, s32 a1) {
    s32 saved[2];
    s32 ret;
    s32 flag;
    u8 *buf = (u8 *)&D_0000B050;
    s32 *blocks = (s32 *)(buf - 0x34);
    s32 *p30 = (s32 *)(buf - 0x20);
    s32 *p34 = (s32 *)(buf - 0x1C);
    s32 *p38 = (s32 *)(buf - 0x18);

    if (a1 < 0) {
        return 0x80504003;
    }
    ret = func_000080F8(fd, blocks, a1, buf);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            return ret;
        }
    }
    do {
        saved[0] = blocks[0];
        saved[1] = blocks[1];
        flag = 0;
        ret = func_00008B04(fd, blocks, p30, p34, p38);
        if (ret < 0) {
            if (ret == (s32)0x80505003) {
                flag = 1;
            } else if (ret != (s32)0x80504003) {
                break;
            }
        }
        ret = func_00007F24(fd, blocks, *p30 >= 0 ? *p30 : *p34, flag, buf);
        if (ret < 0) {
            break;
        }
        if (saved[0] == blocks[0] && saved[1] == blocks[1]) {
            break;
        }
        ret = func_00007C84(fd, a1, blocks, buf);
    } while (ret >= 0);
    return ret;
}

s32 func_00008374(s32 fd, s32 blk, s32 page, s32 count) {
    u8 extra[16];
    s32 i;
    s32 ret;

    for (i = 0; i < count; i++) {
        ret = func_00006D70(fd, blk, page, extra);
        if (ret < 0) {
            return ret;
        }
        if (page == 0 && count == 1) {
            extra[0] |= 0x80;
        }
        if (((extra[0] << 24) | (extra[1] << 16) | (extra[2] << 8) | extra[3]) != 0xF8FFFFFF) {
            return 0x80504003;
        }
        page++;
    }
    return 0;
}

s32 func_00008460(s32 arg0, s32 arg1, s32 start, s32 step) {
    s32 n = D_0000B00C;
    s32 i;
    s32 ret;

    for (i = start; i < n; i += step) {
        ret = func_00008374(arg0, arg1, i, step);
        if (ret >= 0) {
            return i;
        }
        if (ret != 0x80504003) {
            return ret;
        }
    }
    return 0x80504003;
}
#endif
