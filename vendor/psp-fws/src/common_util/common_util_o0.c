/*
 * Source: psp-fws/src/common_util/common_util_o0.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O0 */
#include "common.h"
#include "common_util_decls.h"

#if FW_VERSION == 100
s32 func_00001FB8(s32 arg0) {
    s32 sp4;
    if (arg0 != 0x101) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00001FB8);
#endif

#if FW_VERSION == 100
void *func_00001FFC(s32 arg0, u32 arg1) {
    void *sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    void *sp1C;
    u32 sp20;
    void *temp_a2_2;
    void *temp_a2_3;
    if (arg0 != 0) {
        spC = 0x14;
    } else {
        spC = 0x3C;
        sp10 = arg1 * 0x10;
        sp14 = arg1 * 0x10;
        sp18 = arg1 << 5;
        spC += sp10 + sp14 + sp18;
    }
    sp8 = func_000079A4(spC);
    if (sp8 != NULL) {
        func_00007B88(sp8, 0, spC);
        if (arg0 != 0) {
            LE32(sp8, 0x0) |= 2;
        } else {
            sp1C = sp8;
            LE32(sp8, 0x4) = sp8 + 0x20;
            LE32(sp1C, 0x10) = arg1;
            LE32(sp1C, 0x34) = sp8 + 0x3C;
            LE32(sp8, 0x8) = (LE32(sp1C, 0x34)) + sp10;
            for (sp20 = 0; sp20 < arg1; sp20 += 1) {
                LE16(LE32(sp8, 0x8) + sp20 * 0x10, 0x0) = 0xFFFF;
            }
            LE32(sp1C, 0x38) = (LE32(sp8, 0x8)) + sp14;
        }
    }
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00001FFC);
#endif

#if FW_VERSION == 100
void func_000024F8(void *arg0) {
    u32 sp4;
    u32 sp8;
    void *spC;
    u32 sp10;
    for (sp4 = 0; sp4 < (u32) LE32(LE32(arg0, 0x4), 0x10); sp4 += 1) {
        sp8 = (LE32(arg0, 0x8)) + (sp4 * 0x10);
        if (!((LE32(arg0, 0x0)) & 2)) {
            spC = arg0;
            sp10 = (LE32(spC, 0x34)) + (sp4 * 0x10);
            LE32(sp10, 0x4) = (LE32(spC, 0x38)) + (sp4 << 5);
            LE32(sp10, 0x0) = sp8;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000024F8);
#endif

#if FW_VERSION == 100
void func_00002790(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    spC = arg2 - 1;
    while (spC > 0) {
        sp10 = ((struct PackedU16 *) ((spC * 0x10) + arg1))->v;
        func_00007CD0((char *) ((spC << 5) + arg0), (char *) (arg0 + sp10));
        spC -= 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00002790);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00001848);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00001A00);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001B88);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001CF8);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001F74);
#endif

#if FW_VERSION == 100
s32 sceSystemFileLoadIndex(s32 arg0, s32 *arg1) {
    void *sp8;
    u32 spC;
    s32 sp10;
    u32 sp20[5];
    u8 sp40[4];
    s32 sp50;
    sp8 = NULL;
    sp10 = 0;
    if (arg1 == NULL) {
        sp50 = 0x80120000;
        sp50 |= 0x3;
    } else {
        *arg1 = 0;
        spC = 0x14;
        if ((u32) sceIoRead(arg0, sp20, spC) < spC) {
            sp10 = 0x80120002;
            goto fail;
        }
        if (func_00007C00((s8 *) sp20, (s8 *) D_00008B40, 4) != 0) {
            sp10 = 0x80120004;
            goto fail;
        }
        if ((spC &= 3) != 0) {
            spC = 4 - spC;
            if ((u32) sceIoRead(arg0, sp40, spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
        }
        if (func_00001FB8(sp20[1]) != 0) {
            sp10 = 0x80120007;
            goto fail;
        }
        sp8 = func_00001FFC(0, sp20[4]);
        if (sp8 == NULL) {
            sp50 = 0x80120000;
            sp50 |= 0x1;
        } else {
            if ((u32) (LE32(LE32(sp8, 0x4), 0xC)) < (u32) (LE32(LE32(sp8, 0x4), 0x8))) {
                goto fail;
            }
            func_00007AF4((u8 *) LE32(sp8, 0x4), (u8 *) sp20, 0x14);
            LE32(sp8, 0x14) = LE32(LE32(sp8, 0x4), 0x10);
            LE32(sp8, 0x18) = LE32(sp8, 0x14);
            LE32(sp8, 0x1C) = LE32(sp8, 0x14);
            spC = (LE32(LE32(sp8, 0x4), 0x10)) * 0x10;
            if ((u32) sceIoRead(arg0, (void *) (LE32(sp8, 0x8)), spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
            spC = (LE32(LE32(sp8, 0x4), 0xC)) - (LE32(LE32(sp8, 0x4), 0x8));
            if ((u32) sceIoRead(arg0, (void *) (LE32(sp8, 0x38)), spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
            func_00002790(LE32(sp8, 0x38), LE32(sp8, 0x8), LE32(LE32(sp8, 0x4), 0x10));
            func_000024F8(sp8);
            LE32(sp8, 0xC) = arg0;
            LE32(sp8, 0x0) |= 1;
            LE32(sp8, 0x0) |= 4;
            *arg1 = (s32) sp8;
            sp50 = 0;
            goto end;
fail:
            sceSystemFileFree((s32) sp8);
            sp50 = sp10;
        }
    }
end:
    return sp50;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadIndex);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 sceSystemFileGetValue(void *arg0, void *arg1, void *out) {
    void *sf;
    void *mem;
    void *key;
    void *p;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg1 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        if ((LE32(sf, 0x0) & 2) != 0) {
            mem = sf;
            key = arg1;
            p = (void *) (LE32(mem, 0x10) + LE32(key, 0xC));
            func_00007AF4(out, p, LE32(key, 0x4));
            goto ok;
        }
        p = sf;
        key = arg1;
        if (LE32(key, 0x0) == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else {
            if (LE32(key, 0x8) != 0) {
                func_00007AF4(out, (void *) LE32(key, 0x8), LE32(LE32(key, 0x0), 0x4));
                goto ok;
            }
            if ((s32) LE32(p, 0xC) >= 0) {
                pos = sceIoLseek(LE32(p, 0xC), LE32(LE32(p, 0x4), 0xC) + LE32(LE32(key, 0x0), 0xC), 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                } else if ((u32) sceIoRead(LE32(p, 0xC), out, LE32(LE32(key, 0x0), 0x4)) < LE32(LE32(key, 0x0), 0x4)) {
                    ret = 0x80120000;
                    ret |= 2;
                } else {
                    goto ok;
                }
            } else {
                ret = 0x80120000;
                ret |= 3;
            }
        }
    }
    goto end;
ok:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetValue);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000030C8);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_00003694(void *arg0, void *arg1, void *data, u32 size) {
    void *sf;
    void *ent;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    ent = arg1;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg1 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((LE32(sf, 0x0) & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((u32) LE32(LE32(ent, 0x0), 0x8) < size) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((s32) LE32(sf, 0xC) < 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        pos = sceIoLseek(LE32(sf, 0xC), LE32(LE32(sf, 0x4), 0xC) + LE32(LE32(ent, 0x0), 0xC), 0);
        if (pos == -1) {
            ret = 0x80120000;
            ret |= 2;
        } else if ((u32) sceIoWrite(LE32(sf, 0xC), data, size) < size) {
            ret = 0x80120000;
            ret |= 2;
        } else {
            LE32(LE32(ent, 0x0), 0x4) = size;
            LE32(ent, 0xC) |= 1;
            ret = 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/common_util_o0", func_00003694);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000026A0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00003B3C(void *arg0) {
    u32 i;
    void *sf;
    void *ent;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((LE32(sf, 0x0)) & 0x40) {
        ret = 0x80120000;
        ret |= 3;
    } else if (((LE32(sf, 0x0)) & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        for (i = 0; i < (u32) (LE32(LE32(sf, 0x4), 0x10)); i += 1) {
            ent = (void *) ((LE32(sf, 0x34)) + (i * 0x10));
            if (LE32(ent, 0xC) % 2) {
                pos = sceIoLseek(LE32(sf, 0xC), (i * 0x10) + 0x18, 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                if ((u32) sceIoWrite(LE32(sf, 0xC), (void *) ((LE32(ent, 0x0)) + 4), 4) < 4U) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                LE32(ent, 0xC) ^= 1;
            }
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/common_util_o0", func_00003B3C);
#endif
#endif

#if FW_VERSION == 100
s32 sceSystemFileLoadAll(u32 arg0, void **arg1) {
    void *sp8;
    u32 spC;
    u32 sp10;
    u32 sp14;
    s32 sp18;
    s32 sp1C;
    sp8 = NULL;
    if (arg1 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else {
        *arg1 = NULL;
        sp8 = func_00001FFC(1, 0);
        if (sp8 == NULL) {
            sp1C = 0x80120000;
            sp1C |= 0x1;
        } else {
            LE32(sp8, 0x0) |= 4;
            LE32(sp8, 0x4) = arg0;
            if (func_00007C00((s8 *) LE32(sp8, 0x4), (s8 *) D_00008B40, 4) != 0) {
                sp18 = 0x80120004;
                goto fail;
            }
            if (func_00001FB8(LE32(LE32(sp8, 0x4), 0x4)) != 0) {
                sp18 = 0x80120007;
                goto fail;
            }
            if ((u32) (LE32(LE32(sp8, 0x4), 0xC)) < (u32) (LE32(LE32(sp8, 0x4), 0x8))) {
                goto fail;
            }
            spC = arg0 + 0x14;
            sp10 = (LE32(LE32(sp8, 0x4), 0x10)) * 0x10;
            sp14 = sp10;
            sp14 += spC;
            LE32(sp8, 0xC) = sp14;
            LE32(sp8, 0x10) = (LE32(sp8, 0x4)) + (LE32(LE32(sp8, 0x4), 0xC));
            LE32(sp8, 0x8) = spC;
            func_000024F8(sp8);
            *arg1 = sp8;
            sp1C = 0;
            goto end;
fail:
            sceSystemFileFree((s32) sp8);
            sp1C = sp18;
        }
    }
end:
    return sp1C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadAll);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadAll2);
#endif

#if FW_VERSION == 100
s32 func_00004514(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    void *sp10;
    void *sp14;
    void *sp18;
    void *sp1C;
    s32 sp20;
    sp10 = arg0;
    if (arg0 == NULL) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else if (arg1 == NULL) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else if (!((LE32(sp10, 0x0) & 1) == 0)) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else {
        if ((LE32(sp10, 0x0)) & 2) {
            sp14 = sp10;
            sp18 = arg1;
            if ((u32) (LE32(sp18, 0x8)) < arg3) {
                sp20 = 0x80120000;
                sp20 |= 0x3;
                goto end;
            }
            sp1C = (void *) ((LE32(sp14, 0x10)) + (LE32(sp18, 0xC)));
            func_00007AF4((u8 *) sp1C, (u8 *) arg2, arg3);
            LE32(sp18, 0x4) = arg3;
        } else {
            sp1C = arg1;
            if ((u32) (LE32(LE32(sp1C, 0x0), 0x8)) < arg3) {
                sp20 = 0x80120000;
                sp20 |= 0x3;
                goto end;
            }
            func_00007AF4((u8 *) (LE32(sp1C, 0x8)), (u8 *) arg2, arg3);
            LE32(LE32(sp1C, 0x0), 0x4) = arg3;
            LE32(sp1C, 0xC) |= 1;
        }
        sp20 = 0;
    }
end:
    return sp20;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00004514);
#endif

#if FW_VERSION == 100
s32 sceSystemFileFree(s32 arg0) {
    s32 sp4;
    s32 sp8;
    u32 spC;
    s32 sp10;
    sp4 = arg0;
    if (arg0 == 0) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        if (!((LE32(sp4, 0x0)) & 2)) {
            sp8 = arg0;
            spC = 0;
            while (spC < (u32) (LE32(sp8, 0x10))) {
                func_00008218(sp8, (LE32(sp8, 0x34)) + (spC * 0x10));
                spC += 1;
            }
        }
        func_00007A60(sp4);
        sp10 = 0;
    }
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileFree);
#endif

#if FW_VERSION == 100
s32 sceSystemFileInitFormatW(void **arg0) {
    void *sp4;
    s32 sp8;
    sp4 = NULL;
    if (arg0 == NULL) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else {
        sp4 = func_00001FFC(0, 0x200);
        if (sp4 == NULL) {
            sp8 = 0x80120000;
            sp8 |= 0x1;
        } else {
            LE32(sp4, 0xC) = -1;
            LE32(sp4, 0x0) |= 0x40;
            func_00008BE0(sp4, 0, 1, 1);
            *arg0 = sp4;
            sp8 = 0;
        }
    }
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileInitFormatW);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000038BC);
#endif

#if FW_VERSION == 100
void func_00004C88(void *arg0, s32 *arg1) {
    u32 sp8;
    u32 spC;
    s32 sp10;
    void *sp14;
    spC = 0;
    sp10 = 0;
    func_00006520(arg0);
    for (sp8 = 0; sp8 < (u32) LE32(LE32(arg0, 0x4), 0x10); sp8 += 1) {
        sp14 = (void *) (LE32(arg0, 0x34) + sp8 * 0x10);
        LE16(LE32(sp14, 0x0), 0x0) = sp10;
        LE32(LE32(sp14, 0x0), 0xC) = spC;
        LE32(LE32(sp14, 0x0), 0x8) = ((u32) (LE32(LE32(sp14, 0x0), 0x8) + 3) >> 2) * 4;
        spC += LE32(LE32(sp14, 0x0), 0x8);
        if (sp8 + 1 < (u32) LE32(LE32(arg0, 0x4), 0x10)) {
            spC = ((LE16(LE32((SysIndexEntry *) LE32(arg0, 0x34) + sp8 + 1, 0x0), 0x2) & 0xFF) + spC - 1) / (LE16(LE32((SysIndexEntry *) LE32(arg0, 0x34) + sp8 + 1, 0x0), 0x2) & 0xFF) * (LE16(LE32((SysIndexEntry *) LE32(arg0, 0x34) + sp8 + 1, 0x0), 0x2) & 0xFF);
        } else {
            spC = ((spC + 3) >> 2) << 2;
        }
        sp10 += func_00007D44((char *) LE32(sp14, 0x4)) + 1;
    }
    *arg1 = sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00004C88);
#endif

#if FW_VERSION == 100
void func_00005278(u16 *arg0, s32 arg1, s32 arg2) {
    sceIoWrite(*arg0, (void *) arg1, arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00005278);
#endif

#if FW_VERSION == 100
u32 func_000052C0(void *arg0, s32 arg1, u32 arg2) {
    void *spC;
    u32 sp10;
    u32 sp14;
    spC = arg0;
    if (M2C_AT(spC, s32, 0x8) == 0) {
        sp14 = -1U;
    } else {
        if ((u32) M2C_AT(spC, u32, 0x8) < arg2) {
            sp10 = M2C_AT(spC, u32, 0x8);
        } else {
            sp10 = arg2;
        }
        func_00007AF4(M2C_AT(spC, s32, 0x0) + M2C_AT(spC, s32, 0x4), arg1, sp10);
        M2C_AT(spC, u32, 0x8) = (u32) (M2C_AT(spC, u32, 0x8) - sp10);
        M2C_AT(spC, s32, 0x4) = (s32) (M2C_AT(spC, s32, 0x4) + sp10);
        sp14 = sp10;
    }
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000052C0);
#endif

#if FW_VERSION == 100
s32 func_000053A4(SysWriter *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    if (arg1 <= 0) {
        sp14 = 0;
    } else {
        func_00007B88((u8 *) arg2, 0, arg3);
        sp10 = arg1 / arg3;
        while (--sp10 != -1) {
            if (arg0->fn(arg0->ctx, arg2, arg3) < arg3) {
                sp14 = 0x80120000;
                sp14 |= 0x2;
                goto end;
            }
        }
        sp10 = arg1 % arg3;
        if (sp10 != 0) {
            if (arg0->fn(arg0->ctx, arg2, sp10) < sp10) {
                sp14 = 0x80120000;
                sp14 |= 0x2;
                goto end;
            }
        }
        sp14 = 0;
    }
end:
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000053A4);
#endif

#if FW_VERSION == 100
s32 func_000054FC(SysWriter *arg0, void *arg1) {
    void *sp8;
    s32 spC;
    u32 sp10;
    u32 sp14;
    u32 sp18;
    u8 sp20[0x20];
    u32 sp40;
    u32 sp44;
    s32 sp48;
    sp8 = arg1;
    spC = 0x14;
    if (arg1 == NULL) {
        sp48 = 0x80120000;
        sp48 |= 0x3;
    } else if ((LE32(sp8, 0x0)) & 2) {
        sp48 = 0x80120000;
        sp48 |= 0x3;
    } else {
        func_00004C88(sp8, (s32 *) &sp10);
        func_00007B88(sp20, 0, 0x20);
        LE32(LE32(sp8, 0x4), 0x8) = (LE32(LE32(sp8, 0x4), 0x10) * 4 + (spC + 3) / 4) * 4;
        LE32(LE32(sp8, 0x4), 0xC) = LE32(LE32(sp8, 0x4), 0x8) + ((sp10 + 3) >> 2) * 4;
        if (arg0->fn(arg0->ctx, LE32(sp8, 0x4), spC) < spC) {
            sp48 = 0x80120000;
            sp48 |= 0x2;
            goto end;
        }
        if (func_000053A4(arg0, (spC + 3) / 4 * 4 - spC, (s32) sp20, 0x20) < 0) {
            sp48 = 0x80120000;
            sp48 |= 0x2;
            goto end;
        }
        for (sp14 = 0; sp14 < (u32) LE32(LE32(sp8, 0x4), 0x10); sp14 += 1) {
            sp40 = LE32(sp8, 0x34) + sp14 * 0x10;
            if ((u32) arg0->fn(arg0->ctx, LE32(sp40, 0x0), 0x10) < 0x10) {
                sp48 = 0x80120000;
                sp48 |= 0x2;
                goto end;
            }
        }
        for (sp14 = 0; sp14 < (u32) LE32(LE32(sp8, 0x4), 0x10); sp14 += 1) {
            sp40 = LE32(sp8, 0x34) + sp14 * 0x10;
            sp44 = func_00007D44((char *) LE32(sp40, 0x4)) + 1;
            if ((u32) arg0->fn(arg0->ctx, LE32(sp40, 0x4), sp44) < sp44) {
                sp48 = 0x80120000;
                sp48 |= 0x2;
                goto end;
            }
        }
        if (func_000053A4(arg0, ((sp10 + 3) >> 2) * 4 - sp10, (s32) sp20, 0x20) < 0) {
            sp48 = 0x80120000;
            sp48 |= 0x2;
            goto end;
        }
        sp18 = 0;
        for (sp14 = 0; sp14 < (u32) LE32(LE32(sp8, 0x4), 0x10); sp14 += 1) {
            sp44 = LE32(sp8, 0x34) + sp14 * 0x10;
            if (sp18 < (u32) LE32(LE32(sp44, 0x0), 0xC)) {
                if (func_000053A4(arg0, LE32(LE32(sp44, 0x0), 0xC) - sp18, (s32) sp20, 0x20) < 0) {
                    sp48 = 0x80120000;
                    sp48 |= 0x2;
                    goto end;
                }
                sp18 = LE32(LE32(sp44, 0x0), 0xC);
            }
            sp40 = LE32(LE32(sp44, 0x0), 0x4);
            if (LE32(sp44, 0x8) != 0) {
                if ((u32) arg0->fn(arg0->ctx, LE32(sp44, 0x8), sp40) < sp40) {
                    sp48 = 0x80120000;
                    sp48 |= 0x2;
                    goto end;
                }
            } else {
                sp40 = 0;
            }
            sp18 += sp40;
        }
        if (LE32(LE32(sp8, 0x4), 0x10) != 0) {
            sp44 = LE32(sp8, 0x34) + LE32(LE32(sp8, 0x4), 0x10) * 0x10 - 0x10;
            sp40 = LE32(LE32(sp44, 0x0), 0xC) + LE32(LE32(sp44, 0x0), 0x8);
            sp40 = ((sp40 + 3) >> 2) * 4;
            if (sp18 < sp40) {
                if (func_000053A4(arg0, sp40 - sp18, (s32) sp20, 0x20) < 0) {
                    sp48 = 0x80120000;
                    sp48 |= 0x2;
                    goto end;
                }
            }
        }
        sp48 = 0;
    }
end:
    return sp48;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000054FC);
#endif

#if FW_VERSION == 100
void sceSystemFileSaveToMemW(s32 arg0, s32 arg1, s32 arg2) {
    void *sp10[2];
    s32 sp20[3];
    sp20[0] = arg0;
    sp20[2] = arg1;
    sp20[1] = 0;
    sp10[0] = (void *) &func_000052C0;
    sp10[1] = sp20;
    func_000054FC((SysWriter *) sp10, (void *) arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileSaveToMemW);
#endif

#if FW_VERSION == 100
void func_00006148(s32 arg0, s32 arg1) {
    void *sp10[2];
    u16 sp20;
    sp20 = (u16) arg0;
    sp10[0] = (void *) &func_00005278;
    sp10[1] = &sp20;
    func_000054FC((SysWriter *) sp10, (void *) arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006148);
#endif

#if FW_VERSION == 100
s32 sceSystemFileCalcSizeW(void *arg0, s32 *arg1) {
    void *sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    sp8 = arg0;
    if (arg0 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else if ((LE32(sp8, 0x0)) & 2) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else {
        func_00004C88(sp8, &sp10);
        spC = 0x14;
        spC += LE32(LE32(sp8, 0x4), 0x10) * 0x10;
        spC = spC + (((u32) (sp10 + 3) >> 2) * 4);
        sp18 = ((LE32(sp8, 0x34)) + ((LE32(LE32(sp8, 0x4), 0x10)) * 0x10)) - 0x10;
        sp14 = (LE32(LE32(sp18, 0x0), 0xC)) + (LE32(LE32(sp18, 0x0), 0x8));
        spC = spC + (((u32) (sp14 + 3) >> 2) * 4);
        *arg1 = spC;
        sp1C = 0;
    }
    return sp1C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileCalcSizeW);
#endif

#if FW_VERSION == 100
s32 func_00006450(void *arg0, void *arg1) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    sp8 = LE32(arg0, 0x4);
    spC = LE32(arg1, 0x4);
    if (sp8 == 0) {
        sp10 = 1;
    } else if (spC == 0) {
        sp10 = -1;
    } else {
        sp10 = func_00007DA4(sp8, spC);
    }
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006450);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_0000493C);
#endif

#if FW_VERSION == 100
void func_00006520(void *arg0) {
    if ((LE32(arg0, 0x0)) & 4) {
        return;
    }
    if ((LE32(arg0, 0x0)) & 2) {
        return;
    }
    func_00008034(LE32(arg0, 0x34), LE32(arg0, 0x14), 0x10, (s32 (*)(s32, s32)) &func_00006450);
    LE32(arg0, 0x0) |= 4;
    LE32(arg0, 0x14) = LE32(LE32(arg0, 0x4), 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006520);
#endif

#if FW_VERSION == 100
void func_000067B4(s32 arg0, void *arg1) {
    s32 sp8;
    void *spC;
    sp8 = arg0;
    spC = arg1;
    func_00007DA4((u8 *) sp8, (u8 *) ((struct PackedU32At4 *) spC)->v);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000067B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00004B5C);
#endif

#if FW_VERSION == 100
s32 func_00006828(void *arg0, s32 arg1) {
    func_00006520(arg0);
    return func_00007E40(arg1, LE32(arg0, 0x34), LE32(LE32(arg0, 0x4), 0x10), 0x10, (s32 (*)(s32, s32)) &func_000067B4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006828);
#endif

#if FW_VERSION == 100
void func_000068F4(void *arg0, void *arg1) {
    struct Unk68F4 *sp8;
    void *spC;
    sp8 = (struct Unk68F4 *) arg0;
    spC = arg1;
    func_00007DA4(sp8->a, (u8 *) (sp8->b + ((struct PackedU16 *) spC)->v));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000068F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00004C44);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00004CD0);
#endif

#if FW_VERSION == 100
s32 func_00006964(void *arg0, s32 arg1) {
    s32 sp10[2];
    sp10[0] = arg1;
    sp10[1] = LE32(arg0, 0xC);
    return func_00007E40((s32) sp10, LE32(arg0, 0x8), LE32(LE32(arg0, 0x4), 0x10), 0x10, (s32 (*)(s32, s32)) &func_000068F4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006964);
#endif

#if FW_VERSION == 100
s32 func_00006A68(void *arg0) {
    u32 sp4;
    s32 sp8;
    if ((u32) LE32(arg0, 0x14) >= (u32) LE32(arg0, 0x10)) {
        sp8 = LE32(arg0, 0x34);
        for (sp4 = 0; (u32) LE32(arg0, 0x10) > sp4; sp4 += 1, sp8 += 0x10) {
            if (LE32(sp8, 0x0) == 0) {
                return sp8;
            }
        }
        return 0;
    }
    return LE32(arg0, 0x34) + LE32(arg0, 0x14)++ * 16;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006A68);
#endif

#if FW_VERSION == 100
s32 func_00006CE0(void *arg0) {
    u32 sp4;
    s32 sp8;
    if ((u32) LE32(arg0, 0x18) >= (u32) LE32(arg0, 0x10)) {
        sp8 = LE32(arg0, 0x8);
        for (sp4 = 0; (u32) LE32(arg0, 0x10) > sp4; sp4 += 1, sp8 += 0x10) {
            if (LE16(sp8, 0x0) == 0xFFFF) {
                return sp8;
            }
        }
        return 0;
    }
    return LE32(arg0, 0x8) + LE32(arg0, 0x18)++ * 16;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006CE0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00004FEC);
#endif

#if FW_VERSION == 100
s32 func_00006F48(void *arg0) {
    u32 sp4;
    s32 sp8;
    if ((u32) LE32(arg0, 0x1C) >= (u32) LE32(arg0, 0x10)) {
        sp8 = LE32(arg0, 0x38);
        for (sp4 = 0; (u32) LE32(arg0, 0x10) > sp4; sp4 += 1, sp8 += 0x20) {
            if (*(s8 *) sp8 == 0) {
                return sp8;
            }
        }
        return 0;
    }
    return LE32(arg0, 0x38) + LE32(arg0, 0x1C)++ * 32;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006F48);
#endif

#if FW_VERSION == 100
s32 func_0000719C(void *arg0, void *arg1, u32 arg2) {
    void *spC;
    s32 sp10;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if (arg1 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        if ((LE32(arg0, 0x0)) & 2) {
            spC = arg1;
            LE32(spC, 0x4) = arg2;
        } else {
            spC = arg1;
            if ((LE32(spC, 0x0)) == 0) {
                sp10 = 0x80120000;
                sp10 |= 0x3;
                goto end;
            }
            LE32(LE32(spC, 0x0), 0x4) = arg2;
        }
        sp10 = 0;
    }
end:
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_0000719C);
#endif

#if FW_VERSION == 100
s32 sceSystemFileGetValuePtr(void *arg0, void *arg1, s32 *arg2) {
    void *spC;
    s32 sp10;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if (arg1 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        *arg2 = 0;
        if ((LE32(arg0, 0x0)) & 2) {
            *arg2 = (LE32(arg0, 0x10)) + (LE32(arg1, 0xC));
        } else {
            spC = arg1;
            if ((LE32(spC, 0x8)) == 0) {
                sp10 = 0x80120000;
                sp10 |= 0x3;
                goto end;
            }
            *arg2 = LE32(spC, 0x8);
        }
        sp10 = 0;
    }
end:
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetValuePtr);
#endif

#if FW_VERSION == 100
s32 sceSystemFileGetIndex(s32 arg0, s32 arg1, s32 *arg2) {
    s32 spC;
    s32 sp10;
    s32 sp14;
    *arg2 = 0;
    if (arg0 == 0) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else {
        if ((LE32(arg0, 0x0)) & 2) {
            spC = arg0;
            sp10 = func_00006964((void *) spC, arg1);
            if (sp10 == 0) {
                sp14 = 0x80120000;
                sp14 |= 0x5;
                goto end;
            }
            *arg2 = sp10;
        } else {
            sp10 = arg0;
            spC = func_00006828((void *) sp10, arg1);
            if (spC == 0) {
                sp14 = 0x80120000;
                sp14 |= 0x5;
                goto end;
            }
            *arg2 = spC;
        }
        sp14 = 0;
    }
end:
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetIndex);
#endif

#if FW_VERSION == 100
void *func_000076C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *sp14;
    void *sp18;
    s8 *sp1C;
    if ((u32) (LE32(LE32(arg0, 0x4), 0x10) + arg3) > (u32) LE32(arg0, 0x10)) {
        return NULL;
    }
    sp14 = (void *) func_00006A68(arg0);
    sp1C = (s8 *) func_00006F48(arg0);
    if (sp1C == NULL) {
        return NULL;
    }
    sp18 = (void *) func_00006CE0(arg0);
    if (sp18 == NULL) {
        *sp1C = 0;
        return NULL;
    }
    func_00007AF4((u8 *) sp1C, (u8 *) arg1, func_00007D44((char *) arg1));
    func_00007B88((u8 *) sp18, 0, 0x10);
    LE32(sp14, 0x0) = (u32) sp18;
    LE32(sp14, 0x4) = (u32) sp1C;
    LE32(sp14, 0xC) = 2;
    LE32(sp14, 0xC) |= arg2;
    if ((LE32(arg0, 0x0)) & 4) {
        LE32(arg0, 0x0) ^= 4;
    }
    LE32(LE32(arg0, 0x4), 0x10) = (LE32(LE32(arg0, 0x4), 0x10)) + 1;
    LE32(arg0, 0x0) |= 0x40;
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000076C4);
#endif

#if FW_VERSION == 100
s32 sceSystemFileAddIndexW(void *arg0, s32 arg1, u32 arg2, u16 arg3, u32 arg4, s32 arg5) {
    void *sp18;
    void *sp1C;
    u32 sp20;
    s32 sp24;
    sp18 = arg0;
    if (arg0 == NULL) {
        sp24 = 0x80120000;
        sp24 |= 0x3;
    } else if ((LE32(sp18, 0x0)) & 2) {
        sp24 = 0x80120000;
        sp24 |= 0x3;
    } else {
        sp20 = func_00007D44((char *) arg1);
        if ((sp20 >= 0x20U) || (sp20 == 0)) {
            sp24 = 0x80120000;
            sp24 |= 0x3;
        } else {
            sp1C = func_00006828(sp18, arg1);
            if (sp1C != NULL) {
                sp24 = 0x80120000;
                sp24 |= 0x6;
            } else {
                sp1C = func_000076C4(sp18, arg1, 1, 1, 0x100);
                if (sp1C == NULL) {
                    sp24 = 0x80120000;
                    sp24 |= 0x1;
                } else {
                    LE16(LE32(sp1C, 0x0), 0x0) = 0;
                    LE16(LE32(sp1C, 0x0), 0x2) = arg3;
                    LE32(LE32(sp1C, 0x0), 0x4) = arg4;
                    LE32(LE32(sp1C, 0x0), 0x8) = ((u32) (arg5 + 3) >> 2) * 4;
                    LE32(LE32(sp1C, 0x0), 0xC) = 0;
                    LE32(sp1C, 0x8) = arg2;
                    sp24 = 0;
                }
            }
        }
    }
    return sp24;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileAddIndexW);
#endif

#if FW_VERSION == 100
s32 func_00008128(void *arg0, s32 arg1) {
    void *sp8;
    s32 spC;
    s32 sp10;
    sp8 = arg0;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if ((LE32(sp8, 0x0)) & 2) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        spC = func_00006828(sp8, arg1);
        if (spC == 0) {
            sp10 = 0x80120000;
            sp10 |= 0x5;
        } else {
            func_00008218(sp8, spC);
            sp10 = 0;
        }
    }
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008128);
#endif

#if FW_VERSION == 100
void func_00008218(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 == 0) {
            return;
        }
        if ((LE32(arg0, 0x0)) & 2) {
            return;
        }
        if (((LE32(arg1, 0x0)) != 0) && ((LE32(arg1, 0xC)) & 2)) {
            if ((LE32(arg1, 0x4)) != 0) {
                *(s8 *) LE32(arg1, 0x4) = 0;
                LE32(arg1, 0x4) = 0;
            }
            LE16(LE32(arg1, 0x0), 0x0) = 0xFFFF;
            LE32(arg1, 0x0) = 0;
        }
        LE32(arg1, 0x8) = 0;
        LE32(arg1, 0xC) = 0;
        LE32(LE32(arg0, 0x4), 0x10) = (LE32(LE32(arg0, 0x4), 0x10)) - 1;
        if ((LE32(arg0, 0x0)) & 4) {
            LE32(arg0, 0x0) ^= 4;
        }
        LE32(arg0, 0x0) |= 0x40;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008218);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00006290);
#endif

#if FW_VERSION == 100
s32 func_00008714(void *arg0) {
    void *sp4;
    s32 sp8;
    sp4 = arg0;
    if (arg0 == NULL) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else if ((LE32(sp4, 0x0)) & 2) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else if ((s32) LE32(sp4, 0xC) < 0) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else {
        sp8 = LE32(sp4, 0xC);
    }
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008714);
#endif

#if FW_VERSION == 100
s32 sceSystemFileGetIndexInfo(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    void *sp14;
    void *sp18;                                     /* compiler-managed */
    s32 sp1C;
    sp14 = arg0;
    if (arg0 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else if (arg1 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else {
        if ((LE32(sp14, 0x0)) & 2) {
            sp18 = arg1;
            *arg2 = (LE32(sp14, 0xC)) + (LE16(sp18, 0x0));
        } else {
            if ((sp18 = (void *) LE32(arg1, 0x0)) == 0) {
                sp1C = 0x80120000;
                sp1C |= 0x3;
                goto end;
            }
            *arg2 = LE32(arg1, 0x4);
        }
        *arg3 = LE32(sp18, 0x4);
        *arg4 = LE32(sp18, 0x8);
        sp1C = 0;
    }
end:
    return sp1C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetIndexInfo);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000064B0);
#endif

#if FW_VERSION == 100
s32 func_00008A34(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    void *sp10;
    s32 sp14;
    sp10 = arg0;
    if (arg0 == NULL) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x4)) == 0) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else {
        *arg1 = LE32(sp10, 0x4);
        *arg2 = ((s32) (LE32(LE32(sp10, 0x4), 0x4)) >> 8) & 0xFFFFFF;
        *arg3 = (LE32(LE32(sp10, 0x4), 0x4)) & 0xFF;
        sp14 = 0;
    }
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008A34);
#endif

#if FW_VERSION == 100
s32 func_00008BE0(void *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    sp10 = arg0;
    if (arg0 == NULL) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x4)) == 0) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x0)) & 2) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else {
        if (arg1 == NULL) {
            func_00007AF4((u8 *) LE32(sp10, 0x4), D_00008B48, 4);
        } else {
            func_00007AF4((u8 *) LE32(sp10, 0x4), arg1, 4);
        }
        LE32(LE32(sp10, 0x4), 0x4) = ((arg2 & 0xFFFFFF) << 8) | (arg3 & 0xFF);
        sp14 = 0;
    }
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008BE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA3C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA40);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA54);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA60);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA70);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA7C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA90);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_util_o0", D_00008B40);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_00008B48);
#endif

#if FW_VERSION == 100
char *func_00007234(char *arg0, s32 arg1) {
    switch (arg1) {
    case 0x204:
    case 0x304:
    case 0x404:
    case 0x504:
        *arg0 = 'V';
        *(arg0 + 2) = 0;
        switch (arg1) {
        case 0x204:
        case 0x304:
            *(arg0 + 1) = 's';
            return arg0;
        case 0x404:
            *(arg0 + 1) = 'i';
            return arg0;
        case 0x504:
            *(arg0 + 1) = 'f';
            return arg0;
        }
        break;
    }
    if ((arg1 & 0xFF00) == 0x100) {
        *arg0 = 'F';
    } else if ((arg1 & 0xFF00) == 0) {
        *arg0 = 'R';
    } else {
        return NULL;
    }
    switch (arg1 & 0xFF) {
    case 4:
        func_00007CD0(arg0 + 1, (char *) "4");
        return arg0;
    case 8:
        func_00007CD0(arg0 + 1, (char *) "8");
        return arg0;
    case 16:
        func_00007CD0(arg0 + 1, (char *) "16");
        return arg0;
    case 32:
        func_00007CD0(arg0 + 1, (char *) "32");
        return arg0;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007234);
#endif

#if FW_VERSION == 100
char *func_000074EC(char *arg0, s32 *arg1) {
    char *sp8;
    s32 spC;

    sp8 = arg0;
    spC = 0;
    while (*sp8 >= '0' && *sp8 <= '9') {
        spC = spC * 10;
        spC = *sp8 + spC - '0';
        sp8 += 1;
    }
    if (arg0 == sp8) {
        return NULL;
    }
    *arg1 = spC;
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000074EC);
#endif

#if FW_VERSION == 100
s32 func_000075BC(char *arg0, s32 *arg1) {
    s32 sp8;
    s32 spC;

    sp8 = (s32) func_000074EC(arg0, &spC);
    if (sp8 == 0) {
        *arg1 = 0;
    } else {
        switch (spC) {
        case 4:
        case 8:
        case 0x10:
        case 0x20:
            *arg1 = spC;
            break;
        default:
            *arg1 = 0;
            break;
        }
    }
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000075BC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007698(const char *arg0) {
    char c;
    s32 val;
    register u32 ret;

    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg0[0] == '\0') {
        ret = 0x80120000;
        ret |= 3;
    } else {
        c = arg0[0];
        if (c == 'V') {
            if (arg0[2] != '\0') {
                ret = 0x80120000;
                ret |= 3;
            } else {
                switch (arg0[1]) {
                case 's':
                    ret = 0x204;
                    break;
                case 'i':
                    ret = 0x404;
                    break;
                case 'f':
                    ret = 0x504;
                    break;
                default:
                    ret = 0x80120000;
                    ret |= 3;
                    break;
                }
            }
        } else if (func_000075BC((void *) (arg0 + 1), &val) == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (val == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (c == 'F') {
            ret = val | 0x100;
        } else if (c == 'R') {
            register u32 tmp = val;
            ret = tmp;
        } else {
            ret = 0x80120000;
            ret |= 3;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007698);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00009D78);
#endif

#if FW_VERSION == 100
s32 func_00007914(s32 arg0) {
    s32 sp4;
    sp4 = sceKernelCreateVpl("sceLibSysfile", 2, 0, arg0 + 0x100, 0);
    return sp4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007914);
#endif

#if FW_VERSION == 100
void func_00007968(s32 arg0) {
    if (arg0 > 0) {
        sceKernelDeleteVpl(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007968);
#endif

#if FW_VERSION == 100
void *func_000079A4(s32 arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    void *sp10;
    void *sp14;
    void *sp18;
    spC = arg0 + 0x20;
    sp4 = func_00007914(spC);
    if (sp4 < 0) {
        sp18 = NULL;
    } else {
        sp8 = sceKernelTryAllocateVpl(sp4, spC, &sp10);
        if (sp8 < 0) {
            sp10 = NULL;
        } else {
            sp14 = sp10;
            func_00007CD0((char *) sp14, (char *) &D_00008B70);
            M2C_AT(sp14, s32, 0x4) = sp4;
            sp10 += 0x20;
        }
        sp18 = sp10;
    }
    return sp18;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000079A4);
#endif

#if FW_VERSION == 100
s32 func_00007A60(s32 arg0) {
    s32 sp4;
    s32 sp8;
    void *spC;
    s32 sp10;
    spC = (void *) (arg0 - 0x20);
    if (func_00007DA4((u8 *) spC, (u8 *) &D_00008B70) != 0) {
        sp10 = -1;
    } else {
        sp4 = M2C_AT(spC, s32, 0x4);
        arg0 -= 0x20;
        sp8 = sceKernelFreeVpl(sp4, arg0);
        func_00007968(sp4);
        sp10 = sp8;
    }
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007A60);
#endif

#if FW_VERSION == 100
u8 *func_00007AF4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *spC;
    u8 *sp10;

    spC = arg0;
    sp10 = arg1;
    while (--arg2 != -1) {
        *spC++ = *sp10++;
    }
    return arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007AF4);
#endif

#if FW_VERSION == 100
u8 *func_00007B88(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *spC;

    spC = arg0;
    while (--arg2 != -1) {
        *spC++ = arg1;
    }
    return arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007B88);
#endif

#if FW_VERSION == 100
s32 func_00007C00(s8 *arg0, s8 *arg1, s32 arg2) {
    s8 *spC;
    s8 *sp10;

    spC = arg0;
    sp10 = arg1;
    while (--arg2 != -1) {
        if (*spC > *sp10) {
            return 1;
        }
        if (*spC < *sp10) {
            return -1;
        }
        spC += 1;
        sp10 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007C00);
#endif

#if FW_VERSION == 100
char *func_00007CD0(char *arg0, char *arg1) {
    char *sp8;

    sp8 = arg0;
    while ((*sp8++ = *arg1++) != 0) {
    }
    return arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007CD0);
#endif

#if FW_VERSION == 100
s32 func_00007D44(char *arg0) {
    s32 sp4;

    sp4 = 0;
    while (*arg0++ != 0) {
        sp4 += 1;
    }
    return sp4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007D44);
#endif

#if FW_VERSION == 100
s32 func_00007DA4(u8 *arg0, u8 *arg1) {
    u8 *sp8;
    u8 *spC;
    s32 sp10;
    s32 sp14;
    sp8 = arg0;
    spC = arg1;
loop_1:
    sp10 = *sp8 - *spC;
    if (sp10 != 0) {
        sp14 = sp10;
    } else if (*sp8 == 0) {
        sp14 = 0;
    } else {
        sp8 += 1;
        spC += 1;
        goto loop_1;
    }
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007DA4);
#endif

#if FW_VERSION == 100
s32 func_00007E40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(s32, s32)) {
    s32 base;
    s32 lim;
    s32 cmp;
    s32 p;

    lim = arg1;
    base = lim;
    for (lim = arg2; lim != 0; lim >>= 1) {
        p = base + (lim >> 1) * arg3;
        cmp = arg4(arg0, p);
        if (cmp == 0) {
            return p;
        }
        if (cmp > 0) {
            base = p + arg3;
            lim--;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007E40);
#endif

#if FW_VERSION == 100
void func_00007F30(s32 arg0, s32 arg1, u32 arg2) {
    u8 *spC;
    u8 *sp10;
    u32 sp14;

    spC = (u8 *) arg0;
    sp10 = (u8 *) arg1;
    for (sp14 = 0; sp14 < arg2; sp14 += 1) {
        spC[sp14] ^= sp10[sp14];
        sp10[sp14] ^= spC[sp14];
        spC[sp14] ^= sp10[sp14];
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00007F30);
#endif

#if FW_VERSION == 100
void func_00008034(s32 arg0, u32 arg1, s32 arg2, s32 (*arg3)(s32, s32)) {
    u32 sp10;
    s32 sp14;
    s32 sp18;
    u32 sp1C;
    s32 sp20;

    sp20 = arg0;
    for (sp1C = arg1 >> 1; sp1C != 0; sp1C = sp1C >> 1) {
        for (sp10 = sp1C; sp10 < arg1; sp10 += 1) {
            for (sp14 = sp10 - sp1C; sp14 >= 0; sp14 -= sp1C) {
                sp18 = sp14 + sp1C;
                if (arg3((sp14 * arg2) + sp20, (sp18 * arg2) + sp20) <= 0) {
                    break;
                }
                func_00007F30((sp14 * arg2) + sp20, (sp18 * arg2) + sp20, arg2);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00008034);
#endif

#if FW_VERSION == 100
void func_000081A4(s32 arg0, u32 arg1, s32 arg2, s32 (*arg3)(s32, s32)) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u32 sp1C;
    u32 sp20;

    sp10 = arg0;
    sp18 = sp10 + arg2;
    sp20 = 0;
    if (arg1 < 2U) {
        return;
    }
    if (arg1 == 2) {
        if (arg3(sp10, sp18) > 0) {
            func_00007F30(sp10, sp18, arg2);
        }
    } else {
        func_00007F30(sp10, ((arg1 >> 1) * arg2) + sp10, arg2);
        sp14 = sp10;
        for (sp1C = 1; sp1C < arg1; sp1C += 1) {
            if (arg3(sp18, sp10) < 0) {
                sp20 += 1;
                sp14 = sp14 + arg2;
                if (sp18 != sp14) {
                    func_00007F30(sp18, sp14, arg2);
                }
            }
            sp18 += arg2;
        }
        if (sp14 != sp10) {
            func_00007F30(sp10, sp14, arg2);
        }
        func_000081A4(sp10, sp20, arg2, arg3);
        func_000081A4(sp14 + arg2, (arg1 - sp20) - 1, arg2, arg3);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000081A4);
#endif
