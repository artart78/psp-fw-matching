/*
 * Source: psp-fws/src/mgr/mgr_seed_378C.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 sceMgrGenerateKse(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s3;

    temp_v0 = sceMgrLock();
    var_s3 = temp_v0;
    if (temp_v0 >= 0) {
        var_s3 = func_00002F84(0, arg0, 0, arg1, arg2);
        sceMgrUnLock();
    }
    return var_s3;
}

s32 sceMgrDecryptEKB(s32 arg0, u8 *ekb, s32 size) {
    MgrId16 key;
    u32 depth;
    u32 count;
    MgrId16 *id;
    s32 ret;
    MgrEkbBuf *buf = &D_00009D00;

    id = (MgrId16 *)func_000013E8();
    if (id == NULL) {
        return 0x80501001;
    }
    ret = func_00002498(arg0, ekb);
    if (ret == 0) {
        return 0;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    depth = 0x3F;
    ret = func_00001868((s32)buf->data, (s32)&depth, (s32)&count, (s32)&id->w[2], ekb, size);
    if (ret >= 0) {
        u8 *d = (u8 *)&depth;
        u8 *c = (u8 *)&count;
        buf->w[0] = (d[0] << 24) | (d[1] << 16) | (d[2] << 8) | d[3];
        buf->w[1] = (c[0] << 24) | (c[1] << 16) | (c[2] << 8) | c[3];
        buf->w[2] = ((u32 *)ekb)[0];
        buf->w[3] = ((u32 *)ekb)[1];
        key = *(MgrId16 *)(ekb + 8);
        ret = func_00003BFC(arg0, id, (u8 *)buf, &key, (u32 *)(ekb + 0x18));
    }
    sceMgrUnLock();
    return ret;
}

s32 sceMgr_driver_B434A376(void *out, u32 outSize, u8 *ekb, s32 size) {
    u32 depth;
    u32 count;
    MgrId16 *id;
    s32 ret;
    MgrEkbBuf *buf = &D_00009D00;

    id = (MgrId16 *)func_000013E8();
    if (id == NULL) {
        return 0x80501001;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    depth = 0x3F;
    ret = func_00001868((s32)buf->data, (s32)&depth, (s32)&count, (s32)&id->w[2], ekb, size);
    if (ret >= 0) {
        u8 *d = (u8 *)&depth;
        u8 *c = (u8 *)&count;
        u32 n;
        u32 total;
        u8 *tail;
        buf->w[0] = (d[0] << 24) | (d[1] << 16) | (d[2] << 8) | d[3];
        buf->w[1] = (c[0] << 24) | (c[1] << 16) | (c[2] << 8) | c[3];
        n = depth << 4;
        total = n + 0x28;
        buf->w[2] = ((u32 *)ekb)[0];
        buf->w[3] = ((u32 *)ekb)[1];
        tail = buf->data + n;
        *(u32 *)tail = ((u32 *)ekb)[2];
        *(u32 *)(tail + 0x10) = ((u32 *)ekb)[6];
        *(u32 *)(tail + 0x14) = ((u32 *)ekb)[7];
        if (total < outSize) {
            outSize = total;
        }
        memcpy(out, buf, outSize);
        ret = total;
    }
    sceMgrUnLock();
    return ret;
}

s32 sceMgrDecryptLocalEKB(s32 arg0, u8 *ekb) {
    MgrId16 *id = (MgrId16 *)func_000013E8();
    u32 key[4];
    s32 n;
    u32 *src;
    u8 *data;
    s32 off;
    s32 ret;

    if (id == NULL) {
        return 0x80501001;
    }
    if (func_00002498(arg0, ekb + 8) == 0) {
        return 0;
    }
    n = (ekb[0] << 24) | (ekb[1] << 16) | (ekb[2] << 8) | ekb[3];
    if (n < 0) {
        return 0x80503001;
    }
    src = (u32 *)(n * 16 + (u32)ekb + 0x10);
    data = (u8 *)(n * 16 + (u32)ekb + 0x20);
    key[0] = src[0];
    key[1] = src[1];
    key[2] = src[2];
    key[3] = src[3];
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00003BFC(arg0, id, ekb, (MgrId16 *)key, data);
    sceMgrUnLock();
    return ret;
}

s32 func_00003BFC(s32 arg0, MgrId16 *id, u8 *ekb, MgrId16 *key, u32 *mac) {
    u32 tmp[4];
    u32 zero[4];
    u32 *cmds = (u32 *)func_00001394();
    u8 *p = ekb + 4;
    u32 n1 = (ekb[4] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    u32 n0 = (ekb[0] << 24) | (ekb[1] << 16) | (ekb[2] << 8) | ekb[3];
    s32 keyReg = func_00002788(1);
    s32 ret;

    ret = func_0000439C((u32 *)id, cmds);
    if (ret < 0) {
        return ret;
    }
    ret = func_000013B8((s32)tmp, n1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00000424(arg0, keyReg, -1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00003E08(tmp);
    if (ret < 0) {
        return ret;
    }
    ret = func_00004460((u32 *)(ekb + 0x10), n0);
    if (ret < 0) {
        return ret;
    }
    if (mac[0] != 0 || mac[1] != 0) {
        ret = func_000044DC(mac, ((u32 *)ekb)[2]);
        if (ret < 0) {
            zero[0] = 0;
            func_000024A4(arg0, zero);
            return ret;
        }
    }
    if (mac[0] != 0 || mac[1] != 0) {
        func_000024A4(arg0, ekb + 8);
    }
    return ret;
}

s32 func_0000439C(u32 *a, u32 *b) {
    s32 ret = func_00000708(a, 0x1500);

    if (ret >= 0) {
        ret = func_00000708(a + 2, 0x1501);
        if (ret >= 0) {
            ret = func_00000708(b, 0x1502);
            if (ret >= 0) {
                ret = func_00000708(b + 2, 0x1503);
            }
        }
    }
    return ret;
}

s32 func_00003E08(u32 *key) {
    s32 ret;

    func_000002EC(key);
    ret = func_000007DC(0x1400, 3);
    if (ret >= 0) {
        func_000002EC(key + 2);
        ret = func_000007DC(0x1410, 3);
    }
    return ret;
}

s32 func_00004460(u32 *p, s32 count) {
    s32 i;
    s32 ret;

    for (i = count - 1; i >= 0; i--) {
        ret = func_00000840(p, 0x1420, 3);
        p += 2;
        if (ret < 0) {
            return ret;
        }
        ret = func_00000840(p, 0x1430, 3);
        p += 2;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000027C(0x4000);
    return 0;
}

s32 func_000044DC(u32 *a0, u32 a1) {
    u32 buf[2];
    s32 ret;

    func_000002EC(a0);
    ret = func_000007DC(0x1450, 3);
    if (ret < 0) {
        return ret;
    }
    buf[0] = a1;
    func_000002EC(buf);
    func_0000026C();
    func_0000027C(0x4011);
    ret = func_00000234();
    if (ret < 0) {
        if (ret == 0x80503004) {
            return 0x80501004;
        }
    }
    return ret;
}

s32 func_000057CC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220087:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 0x80504002;
    case 0x8022008B:
        return 0x80504001;
    case 0x8022008C:
        return 0x80504000;
    }
    return (err < 0) ? err : 0;
}

s32 func_00005834(s32 err) {
    s32 ret;

    switch (err) {
    case 0:
        ret = 0;
        break;
    case (s32)0x80020321:
        ret = 0x80505001;
        break;
    case (s32)0x80020323:
        ret = 0x80501001;
        break;
    case (s32)0x80020328:
        ret = 0x80505002;
        break;
    case (s32)0x80220087:
        ret = 0x80504002;
        break;
    case (s32)0x80220088:
        ret = 0x80504002;
        break;
    case (s32)0x80220089:
        ret = 0x80504002;
        break;
    case (s32)0x8022008A:
        ret = 0x80504002;
        break;
    case (s32)0x8022008B:
        ret = 0x80504001;
        break;
    case (s32)0x8022008C:
        ret = 0x80505003;
        break;
    case (s32)0x80220182:
        ret = 0x80505004;
        break;
    case (s32)0x80220184:
        ret = 0x80502002;
        break;
    case (s32)0x80220185:
        ret = 0x80505006;
        break;
    case (s32)0x80220186:
        ret = 0x80505007;
        break;
    case (s32)0x80220187:
        ret = 0x80504003;
        break;
    default:
        ret = (err < 0) ? err : 0;
        break;
    }
    if (ret == (s32)0x80505002 && func_000045DC() != 0) {
        ret = 0x80505001;
    }
    return ret;
}

s32 func_000059BC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 1;
    }
    return 0;
}

s32 func_00004180(MgrMsInfo *info, s32 *out) {
    s32 wp;
    s32 pro;
    s32 mode = 3;
    s32 fd;
    s32 r;
    s32 ret;

    while (1) {
        ret = sceIoOpen((const char *)&D_0000AFA0, mode, 0);
        r = ret;
        if (ret >= 0) {
            fd = ret;
            break;
        }
        if (ret == (s32)0x80220182 && (mode & 2)) {
            mode &= ~2;
            continue;
        }
        ret = func_00005834(ret);
        goto end;
    }
    ret = sceIoIoctl(fd, 0x02125008, NULL, 0, &wp, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto close_fd;
    }
    if (wp != 0) {
        if (!(mode & 2)) {
            ret = 0x80505002;
            goto close_fd;
        }
        *(s32 *)&info->status &= ~0x60;
    } else {
        if (mode & 2) {
            ret = 0x80505002;
            goto close_fd;
        }
        ret = sceIoIoctl(r, 0x02125009, NULL, 0, &pro, 4);
        if (ret < 0) {
            ret = func_00005834(ret);
            goto close_fd;
        }
        if (pro != 0) {
            *(s32 *)&info->status |= 0x20;
        } else {
            *(s32 *)&info->status |= 0x40;
        }
    }
    ret = sceIoIoctl(fd, 0x0211D817, NULL, 0, out, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
    } else {
        ret = fd;
        fd = -1;
    }
close_fd:
    if (fd >= 0) {
        sceIoClose(fd);
    }
end:
    return ret;
}

s32 func_00005B88(void) {
    if (g_mgrMsCtrl.fd >= 0) {
        sceIoClose(g_mgrMsCtrl.fd);
        g_mgrMsCtrl.fd = -1;
    }
    return 0;
}

s32 func_00004358(MgrMsInfo *info) {
    s32 sp0;
    u32 sp4;
    s32 sp8;
    s32 fd = -1;
    s32 ret;

retry:
    while ((ret = func_00004180(info, &sp0)) < 0) {
        if (ret != (s32)0x80505002) {
            goto end;
        }
        info->status = 0;
    }
    fd = ret;
    ret = sceIoDevctl((const char *)&D_0000AFA0, 0x02125802, NULL, 0, &sp4, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto end;
    }
    ret = sceIoDevctl((const char *)&D_0000AFA0, 0x0212D819, NULL, 0, &sp8, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto end;
    }
    if ((sp8 & 0xC) != 0xC) {
        info->status |= 0x100;
    }
    if (sp4 <= 0x11) {
        if (sp4 < 0x10) {
            goto is_invalid;
        }
        goto is_ms;
    }
    if (sp4 == 0x40) {
        goto is_pro;
    }
    if (sp4 != 0x41) {
        goto is_invalid;
    }
    goto is_pro_ro;
is_ms:
    ret = func_00007AD8(fd);
    if (ret < 0) {
        if (ret == (s32)0x80505002) {
            sceIoClose(fd);
            goto retry;
        }
        if (ret == (s32)0x80505007) {
            info->status |= 0x40;
        } else if (ret == (s32)0x80505004) {
            info->status |= 4;
            goto end;
        } else {
            goto end;
        }
    }
    info->status |= 1;
    ret = fd;
    goto end;
is_pro_ro:
    *(s32 *)&info->status |= 0x40;
is_pro:
    *(s32 *)&info->status |= 0x11;
    ret = fd;
    goto end;
is_invalid:
    ret = 0x80505009;
end:
    if (ret < 0) {
        *(s32 *)&info->status &= ~1;
        if (fd >= 0) {
            sceIoClose(fd);
        }
    }
    return ret;
}

s32 sceMgrMSGetMediaType(s32 arg0) {
    s32 ret = func_00006030();
    u32 st;

    if (ret < 0) {
        return ret;
    }
    ret = func_00006884(arg0, 1);
    if (ret >= 0) {
        st = D_0000B004;
        ret = (st >> 6) & 1;
        ret |= ((st >> 5) & 1) << 1;
        ret |= ((st >> 4) & 1) << 2;
        ret |= ((st >> 7) & 1) << 3;
        ret |= ((st >> 8) & 1) << 4;
    }
    func_0000608C();
    return ret;
}

s32 func_000045DC(void) {
    void *sp0;
    return sceIoDevctl(&D_0000AFA0, 0x02125802, NULL, 0U, &sp0, 4U) == 0x80020321;
}

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AEE0);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AEF0);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AEF4);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AEF8);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AEFC);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AF00);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AF04);

INCLUDE_RODATA("nonmatchings/mgr_seed_378C", D_0000AFA0);

s32 sceMgrMSInit(void) {
    s32 state = sceKernelSuspendDispatchThread();
    s32 ret;

    if (g_mgrMsCtrl.initCount > 0) {
        g_mgrMsCtrl.initCount++;
        sceKernelResumeDispatchThread(state);
        return 0;
    }
    if (g_mgrMsCtrl.sema <= 0) {
        ret = sceKernelCreateSema("SceMgrMsDrv", 0x100, 1, 1, NULL);
        if (ret < 0) {
            sceKernelResumeDispatchThread(state);
            return ret;
        }
        g_mgrMsCtrl.sema = ret;
    }
    g_mgrMsCtrl.initCount = 1;
    g_mgrMsCtrl.info.status = 0;
    sceKernelResumeDispatchThread(state);
    return 0;
}

s32 sceMgrMSReset(void) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    D_0000B004 = 0;
    func_00005B88();
    func_0000608C();
    return 0;
}

void func_00005F7C(void) {
    func_00005B88();
    if (g_mgrMsCtrl.sema > 0) {
        sceKernelDeleteSema(g_mgrMsCtrl.sema);
        g_mgrMsCtrl.sema = -1;
    }
    g_mgrMsCtrl.initCount = 0;
}

s32 sceMgrMSEnd(void) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    if (g_mgrMsCtrl.initCount >= 2) {
        g_mgrMsCtrl.initCount--;
        func_0000608C();
        return 0;
    }
    func_00005F7C();
    return 0;
}

s32 func_00006030(void) {
    s32 ret = sceKernelWaitSema(g_mgrMsCtrl.sema, 1, NULL);

    if (ret == 0x80020199) {
        return 0x80501001;
    }
    if (ret == 0x800201B5) {
        return 0x80500002;
    }
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_0000608C(void) {
    sceKernelSignalSema(D_0000955C, 1);
    return 0;
}

s32 func_000060B4(s32 fd, s32 *out) {
    s32 ret = sceIoIoctl(fd, 0x0211D817, NULL, 0, out, 4);

    if (ret < 0) {
        ret = func_00005834(ret);
        *out = 0;
    }
    return ret;
}

s32 func_00006104(s32 fd) {
    return (-((sceMScmHCLastStatus() & 0x300) == 0) & 0x7FAFE000) - 0x7FAFE000;
}

s32 func_00006134(s32 fd, s32 tpc, u8 *buf, s32 size) {
    s32 (*xfer)(s32, u8 *, s32, s32) = sceMScmWriteDataPIO;
    u8 st;
    s32 slot;
    s32 mask;
    s32 i;
    s32 ret;

    if (!(tpc & 8)) {
        xfer = sceMScmReadDataPIO;
    }
    i = 0;
    do {
        if (sceMScmGetSlotState(fd, &slot) >= 0 && slot == 2) {
            ret = 0x80505001;
            goto end;
        }
        ret = sceMScmSendTPC(fd, tpc & 0xFF, size, -1);
        if (ret < 0) {
            goto fail;
        }
        ret = xfer(fd, buf, size, -1);
        if (ret < 0) {
            goto check;
        }
        if (size >= 0x20) {
            st = 0;
            ret = sceMScmTPCGetInt(fd, &st, 0, -1);
            if (ret >= 0) {
                goto end;
            }
check:
            i++;
            if (ret != 0x80220089) {
fail:
                ret = func_000057CC(ret);
                goto end;
            }
        } else {
            mask = 2;
            ret = sceMScmWaitHCIntr(fd, &mask, -1);
            if (ret < 0) {
                goto fail;
            }
            ret = func_00006104(fd);
            if (ret >= 0) {
                goto end;
            }
            i++;
        }
    } while (i < 8);
end:
    return ret;
}
#endif
