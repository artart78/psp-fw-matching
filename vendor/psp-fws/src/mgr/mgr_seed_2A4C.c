/*
 * Source: psp-fws/src/mgr/mgr_seed_2A4C.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 sceMgrDecryptKicv(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg2, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000004CC(arg0);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                func_000002EC(arg1);
                temp_v0_4 = func_000007DC(0x1470, 3);
                var_s1 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_000002EC(arg1 + 8);
                    var_s1 = func_000007DC(0x1480, 3);
                }
            }
        }
        sceMgrUnLock();
    }
    return var_s1;
}

s32 sceMgrGenerateKb(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, arg3, -1);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002A4(arg1);
            func_000002EC(arg2);
            var_s2 = func_000006CC(0x1102);
        }
        sceMgrUnLock();
    }
    return var_s2;
}

s32 sceMgrGenerateICV(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_s5;

    temp_v0 = sceMgrLock();
    var_s5 = temp_v0;
    if (temp_v0 >= 0) {
        var_s5 = func_00002F84(arg0, arg1, arg2, arg3, arg4);
        sceMgrUnLock();
    }
    return var_s5;
}

s32 func_00002F84(u32 *mac, void *src, u32 *iv, u32 size, s32 keyReg) {
    s32 ret;

    if (size & 7) {
        return 0x80501002;
    }
    if (size == 0) {
        return 0;
    }
    ret = func_00000424(keyReg, -1, -1);
    if (ret < 0) {
        goto end;
    }
    if (iv != NULL) {
        func_000002C8(iv);
    } else {
        func_000002C8((u32 *)&D_0000AEE0);
    }
    size -= 8;
    func_000002EC(src);
    src = (u8 *)src + 8;
    while (size != 0) {
        func_0000027C(0x1300);
        func_000002EC(src);
        ret = func_0000064C();
        size -= 8;
        src = (u8 *)src + 8;
        if (ret < 0) {
            goto end;
        }
    }
    ret = func_000006CC(0x1300);
    if (ret < 0) {
        goto end;
    }
    ret = func_000006CC(0x1301);
    if (ret < 0) {
        goto end;
    }
    if (mac != NULL) {
        ret = func_000006CC(0x1310);
        if (ret < 0) {
            goto end;
        }
        func_00000310(mac);
        return ret;
    }
    ret = func_000006CC(0x1311);
end:
    return ret;
}

s32 func_0000310C(u64 *dst, u64 *src, s32 count, u32 cmd) {
    s32 ret;

    func_000002EC((u32 *)src++);
    func_0000027C(cmd);
    count--;
    while (count != 0) {
        func_000002EC((u32 *)src++);
        ret = func_0000064C();
        count--;
        if (ret < 0) {
            return ret;
        }
        func_00000310((u32 *)dst);
        dst++;
        func_0000027C(cmd);
    }
    ret = func_0000064C();
    if (ret < 0) {
        return ret;
    }
    func_00000310((u32 *)dst);
    return 0;
}

s32 func_000031C8(u32 *dst, u64 *src, s32 count, u32 cmd) {
    s32 ret;

    func_000002EC((u32 *)src++);
    count--;
    func_0000027C(cmd);
    while (count != 0) {
        func_000002EC((u32 *)src++);
        ret = func_0000064C();
        count--;
        if (ret < 0) {
            return ret;
        }
        func_0000027C(cmd);
    }
    ret = func_0000064C();
    if (ret < 0) {
        return ret;
    }
    func_00000310(dst);
    return 0;
}

s32 sceMgrDecryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 1);
        }
    } else {
        var_a7 = sceMgrDESDecryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrEncryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 0);
        }
    } else {
        var_a7 = sceMgrDESEncryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrGenerateMACWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 *var_a2;
    s32 var_v1;

    var_a2 = arg2;
    var_v1 = 0x80501006;
    if (arg4 >= 0) {
        if (var_a2 == NULL) {
            var_a2 = &D_0000AEE0;
        }
        var_v1 = func_0000341C(arg0, arg1, (s32) var_a2, arg3, arg4, 0, 2);
    }
    return var_v1;
}

void sceMgrDecryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 1);
}

void sceMgrEncryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 0);
}

void sceMgrGenerateMACWithKseCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 *var_a2;

    var_a2 = arg2;
    if (var_a2 == NULL) {
        var_a2 = &D_0000AEE0;
    }
    func_0000341C(arg0, arg1, (s32) var_a2, arg3, -2, 0, 2);
}

s32 func_0000341C(u64 *dst, u64 *src, u32 *iv, u32 size, s32 keyReg, u32 *key, s32 op) {
    s32 ret;
    const u16 *tbl;

    if (op >= 3) {
        return 0x80501000;
    }
    if (size & 7) {
        return 0x80501002;
    }
    if (size == 0) {
        return 0;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    if (keyReg >= 0) {
        ret = func_00000424(keyReg, -1, -1);
        if (ret < 0) {
            goto unlock;
        }
        if (iv != NULL) {
            func_000002C8(iv);
            tbl = D_0000AEFC;
        } else {
            tbl = D_0000AEF8;
        }
    } else {
        if (keyReg != -2) {
            if (key == NULL) {
                ret = 0x80501000;
                goto unlock;
            }
            func_000002A4(key);
        }
        if (iv != NULL) {
            func_000002C8(iv);
            tbl = D_0000AEF4;
            if (keyReg == -2) {
                tbl = D_0000AF04;
            }
        } else {
            tbl = D_0000AEF0;
            if (keyReg == -2) {
                tbl = D_0000AF00;
            }
        }
    }
    if (op == 2) {
        ret = func_000031C8((u32 *)dst, src, size >> 3, tbl[0]);
    } else {
        ret = func_0000310C(dst, src, size >> 3, tbl[op]);
    }
unlock:
    sceMgrUnLock();
    return ret;
}

s32 sceMgrGenerateMAC1d(u64 *a, u64 *b, s32 c, u64 *d, u64 *e) {
    u64 tmp;
    u64 *p1;
    u64 *p2;
    u64 *p3;
    s32 k0;
    s32 k1;
    s32 sel;
    s32 ret;

    p1 = (u64 *)func_000013C8();
    p2 = (u64 *)func_00001414();
    p3 = (u64 *)func_00001420();
    if (p1 == NULL) {
        return 0x80501001;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00000708(p1, 0x2000);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1 + 1, 0x2001);
    if (ret < 0) goto unlock;
    ret = func_00000708(p2, 0x2002);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1 + 1, 0x2300);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1, 0x2301);
    if (ret < 0) goto unlock;
    ret = func_00000708(p3, 0x1101);
    if (ret < 0) goto unlock;
    ret = func_00002934(&tmp, (u64 *)c);
    if (ret < 0) goto unlock;
    ret = func_00002934(b, (u64 *)c);
    if (ret < 0) goto unlock;
    sel = ((u8 *)&tmp)[7] & 7;
    func_00000400(sel);
    k0 = func_00002788(0);
    k1 = func_00002788(1);
    ret = func_00000424(k0, k1, -1);
    if (ret < 0) goto unlock;
    ret = func_000006CC(0x2100);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2101);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2102, 6);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2108);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2109, 5);
    if (ret < 0) goto unlock;
    ret = func_00000708(e, 0x210E);
    if (ret < 0) goto unlock;
    ret = func_00000708(b, 0x210F);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2110);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2111, 3);
    if (ret < 0) goto unlock;
    func_00000310(a);
    ret = sel;
unlock:
    sceMgrUnLock();
    return ret;
}

s32 sceMgrStartSession(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_000038D0(arg1, arg2);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg0);
            func_0000027C(0x4010);
            temp_v0_3 = func_000001E4();
            var_s2 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                var_s2 = func_000038D0(arg4, arg3);
            }
        }
        sceMgrUnLock();
    }
    return var_s2;
}

s32 func_000038D0(u32 *arg0, u32 *arg1) {
    s32 ret = func_00000708(arg0, 0x2200);

    if (ret < 0) {
        return ret;
    }
    return func_00000840(arg1, 0x2201, 3);
}
#endif
