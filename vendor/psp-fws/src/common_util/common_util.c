/*
 * Source: psp-fws/src/common_util/common_util.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
#include "common.h"
#include "common_util_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00008BC0;
extern crt_func_t *D_00008B84;
extern char D_000088F8[];
extern char D_00008BC4[];
extern void *D_000088F4[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00008BC0)
        return;
    while ((f = *D_00008B84)) {
        D_00008B84++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_000088F8);
    D_00008BC0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/common_util", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_000088F8, D_00008BC4);
    if (D_000088F4[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_000088F4);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_util", func_000000AC);
#endif

s32 module_start(void) {
    func_00000000();
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_00009F60();
    return 0;
}

void sceVshCommonUtil_107EDCD9(void) {
    func_00009F60();
}
#endif

#if FW_VERSION == 100
s32 func_00000168(const char *path, char *dir, char *name) {
    char buf[0x101];
    char *p;

    sce_paf_private_memset(buf, 0, 0x101);
    sce_paf_private_strncpy(buf, path, 0x101);
    p = sce_paf_private_strrchr(buf, '/');
    if (p == NULL) {
        return 0x80108401;
    }
    *p = 0;
    sce_paf_private_strcpy(name, p + 1);
    sce_paf_private_strcpy(dir, buf);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00000168);
#endif

#if FW_VERSION == 100
struct RegKeyDef {
    const char *name;
    s32 type;
    s32 size;
    void *defval;
};

extern "C" {
extern const char *D_0000AF78[];
extern RegKeyDef D_0000B008[][20];
int sceRegCreateKey(u32 cat, const char *name, int type, u32 size);
int vshRegSysconfInitRegistry(void);
}

int vshRegSysconfInitRegistry(void) {
    SceRegParam reg;
    u32 h;
    u32 cat;
    void *val;
    s32 r;
    s32 i;
    s32 j;

    sce_paf_private_memset(&reg, 0, sizeof(SceRegParam));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, D_0000AB54);
    reg.namelen = sce_paf_private_strlen(D_0000AB54);
    reg.unk2 = 1;
    reg.unk3 = 1;
    r = sceRegOpenRegistry(&reg, 1, &h);
    if (r != 0) {
        return r;
    }
    for (i = 0; D_0000AF78[i] != NULL; i++) {
        r = sceRegOpenCategory(h, D_0000AF78[i], 1, &cat);
        if (r != 0) {
            sceRegCloseRegistry(h);
            return r;
        }
        for (j = 0; D_0000B008[i][j].name != NULL; j++) {
            const char *name = D_0000B008[i][j].name;
            s32 type = D_0000B008[i][j].type;
            s32 size = D_0000B008[i][j].size;
            val = D_0000B008[i][j].defval;
            r = sceRegCreateKey(cat, name, type, size);
            if (r != 0) {
                sceRegCloseCategory(cat);
                sceRegCloseRegistry(h);
                return r;
            }
            switch (type) {
            case 2:
                r = sceRegSetKeyValue(cat, name, &val, size);
                break;
            case 3:
                r = sceRegSetKeyValue(cat, name, val, sce_paf_private_strlen((const char *) val) + 1);
                break;
            case 4:
                r = sceRegSetKeyValue(cat, name, val, size);
                break;
            }
            if (r != 0) {
                sceRegCloseCategory(cat);
                sceRegCloseRegistry(h);
                return r;
            }
        }
        sceRegFlushCategory(cat);
        sceRegCloseCategory(cat);
    }
    sceRegFlushRegistry(h);
    sceRegCloseRegistry(h);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfInitRegistry);
#endif

#if FW_VERSION == 100
int vshRegSysconfOpenRegistry(SceRegParam *reg, u32 *h) {
    int r;

    sce_paf_private_memset(reg, 0, sizeof(SceRegParam));
    reg->regtype = 1;
    sce_paf_private_strcpy(reg->name, D_0000AB54);
    reg->namelen = sce_paf_private_strlen(D_0000AB54);
    reg->unk2 = 1;
    reg->unk3 = 1;
    r = sceRegOpenRegistry(reg, 2, h);
    if (r == (int) 0x80082714) {
        return 0x80082714;
    }
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfOpenRegistry);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetRegistry(u32 h, char const *path, int type, int size, void *value) {
    char dir[0x101];
    char name[0x101];
    u32 cat;
    u32 ktype;
    u32 ksize;
    int r;

    if (path == NULL) {
        return 0;
    }
    sce_paf_private_memset(dir, 0, 0x101);
    sce_paf_private_memset(name, 0, 0x101);
    r = func_00000168(path, dir, name);
    if (r != 0) {
        return r;
    }
    r = sceRegOpenCategory(h, dir, 2, &cat);
    if (r != 0) {
        return r;
    }
    r = sceRegGetKeyInfoByName(cat, name, &ktype, &ksize);
    if (r == 0) {
        if (ktype != type) {
            goto bad;
        }
        if (size >= (int) ksize) {
            r = sceRegGetKeyValueByName(cat, name, value, ksize);
            if (r == 0) {
                sceRegCloseCategory(cat);
                return 0;
            }
        } else {
bad:
            sceRegCloseCategory(cat);
            return 0x80108401;
        }
    }
    sceRegCloseCategory(cat);
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetRegistry);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetRegistry(u32 h, char *path, int size, void *value) {
    char dir[0x101];
    char name[0x101];
    u32 cat;
    int r;

    if (path == NULL) {
        return 0;
    }
    sce_paf_private_memset(dir, 0, 0x101);
    sce_paf_private_memset(name, 0, 0x101);
    r = func_00000168(path, dir, name);
    if (r != 0) {
        return r;
    }
    r = sceRegOpenCategory(h, dir, 2, &cat);
    if (r != 0) {
        return r;
    }
    r = sceRegSetKeyValue(cat, name, value, size);
    if (r != 0) {
        sceRegCloseCategory(cat);
        return r;
    }
    sceRegFlushCategory(cat);
    sceRegCloseCategory(cat);
    sceRegFlushRegistry(h);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetRegistry);
#endif

#if FW_VERSION < 150
int vshRegSysconfCloseRegistry(u32 h, int flush) {
    if (flush == 0) {
        sceRegCloseRegistry(h);
    } else if (flush == 1) {
        sceRegFlushRegistry(h);
        sceRegCloseRegistry(h);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
int vshRegSysconfGetAuthPassword(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000AB5C, 4, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetAuthPassword);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetAuthPassword(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, D_0000AB5C, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetAuthPassword);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000A470);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A47C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A484);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A494);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A4A4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A4B4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A4C8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A4E0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A4FC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A510);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A520);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A530);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A548);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A568);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A570);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A57C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A590);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A5AC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A5C8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A5E4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A600);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A61C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A638);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A654);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A670);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A68C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A6A8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A6C4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A6E0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A6FC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A718);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A734);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A750);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A76C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A778);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A790);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7A4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7B4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7B8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7C8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7CC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7E0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A7F0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A800);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A80C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A810);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A828);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A834);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000B274);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000A840);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A84C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A854);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A85C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A86C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A884);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A898);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8B0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8BC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8C8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8D0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8E0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8EC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A8F8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A904);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A918);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A928);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A930);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A938);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A944);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A954);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A960);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A968);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A970);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A980);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A990);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9A4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9AC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9B8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9C0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9CC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9DC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9E8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000A9F8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA04);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA18);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA24);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA30);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA3C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA4C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA64);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA70);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA88);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AA94);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAA0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAAC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAB8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAC4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAD0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AADC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAE8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AAF4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB00);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB0C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB18);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB24);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000B580);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000AB3C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB48);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AB54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfInitRegistry);

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfUpdateRegistry);

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfOpenRegistry);

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetRegistry);

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetRegistry);

int vshRegSysconfCloseRegistry(u32 h, int flush) {
    if (flush == 0) {
        sceRegCloseRegistry(h);
    } else if (flush == 1) {
        sceRegFlushRegistry(h);
        sceRegCloseRegistry(h);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetAuthPassword);

INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetAuthPassword);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000AB5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_0000089C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/common_util", D_0000AD18);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/common_util", D_0000AE0C);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetParentalLockLevel(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000AB7C, 2, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetParentalLockLevel);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/common_util", D_0000B800);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/common_util", D_0000AB7C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/common_util", D_0000B820);
#endif

#if FW_VERSION == 100
int func_00000920(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, D_0000AB7C, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00000920);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetUserName(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000ABA0, 3, 128, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetUserName);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetUserName(void *value, int len) {
    SceRegParam reg;
    u32 h;
    int r;
    char *k = D_0000ABA0;

    if (__builtin_expect(len >= 0x80, 0)) {
        return 0x80108401;
    }
    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, k, len + 1, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetUserName);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetDisplayLanguage(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000ABBC, 2, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetDisplayLanguage);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetDisplayLanguage(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, D_0000ABBC, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetDisplayLanguage);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetTimezoneArea(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000ABD8, 3, 48, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetTimezoneArea);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetTimezoneArea(void *value, int len) {
    SceRegParam reg;
    u32 h;
    int r;
    char *k = D_0000ABD8;

    if (__builtin_expect(len >= 0x30, 0)) {
        return 0x80108401;
    }
    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, k, len + 1, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetTimezoneArea);
#endif

#if FW_VERSION == 100
int func_00000CFC(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000ABF4, 2, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00000CFC);
#endif

#if FW_VERSION == 100
int vshRegSysconfSetTimezoneOffset(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, D_0000ABF4, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfSetTimezoneOffset);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000ABA0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ABBC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ABD8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ABF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_00000E00);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/common_util", D_0000ADB0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/common_util", D_0000AEA4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_00000E84);

INCLUDE_ASM("nonmatchings/common_util", func_00000F04);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetSummerTimeMode(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, D_0000AC14, 2, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetSummerTimeMode);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/common_util", D_0000B898);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/common_util", D_0000AC14);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/common_util", D_0000B8B8);
#endif

#if FW_VERSION == 100
int func_00000E84(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfSetRegistry(h, D_0000AC14, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00000E84);
#endif

#if FW_VERSION == 100
int vshRegSysconfGetDateTimeFormat(void *date, void *time) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, "/CONFIG/DATE/date_format", 2, 4, date);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    r = vshRegSysconfGetRegistry(h, "/CONFIG/DATE/time_format", 2, 4, time);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", vshRegSysconfGetDateTimeFormat);
#endif

#if FW_VERSION == 100
int func_00000FBC(void *value) {
    SceRegParam reg;
    u32 h;
    int r;

    r = vshRegSysconfOpenRegistry(&reg, &h);
    if (r != 0) {
        return r;
    }
    r = vshRegSysconfGetRegistry(h, "/CONFIG/SYSTEM/XMB/theme_type", 2, 4, value);
    if (r != 0) {
        vshRegSysconfCloseRegistry(h, 0);
        return r;
    }
    vshRegSysconfCloseRegistry(h, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00000FBC);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_000083D0();
    return 0;
}
#endif

#if FW_VERSION >= 350
void sceVshCommonUtil_BBA70776(void) {
    func_000083D0();
}

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_1817AFC5);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_7A17D5B8);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A54);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A58);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A64);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A70);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A80);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A98);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AB0);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AC4);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AEC);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B00);

INCLUDE_RODATA("nonmatchings/common_util", D_00008C90);

INCLUDE_RODATA("nonmatchings/common_util", D_00008C9C);

INCLUDE_RODATA("nonmatchings/common_util", D_00008CC8);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D08);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D0C);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D30);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D38);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D40);

INCLUDE_RODATA("nonmatchings/common_util", D_000088E8);

INCLUDE_RODATA("nonmatchings/common_util", D_00008D58);

INCLUDE_RODATA("nonmatchings/common_util", D_000088F4);

INCLUDE_RODATA("nonmatchings/common_util", D_000088F8);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_95B00358);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_6F2E2BDC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void sceVshCommonUtil_107EDCD9(void) {
    func_000083D0();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh17AllocateCccBufferEjj);

INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh19DeallocateCccBufferEv);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_68EB85B4);
#endif

#if FW_VERSION == 100
VWStr *sceVshCommonUtil_7EEFA381(VWStr *str, u32 value) {
    u16 buf[0x14];
    s32 i;

    sce_paf_private_swprintf(buf, 0x14, D_00008A14, value);
    for (i = 0; buf[i] != 0; i++) {
        if ((u16) (buf[i] - 'a') < 6) {
            buf[i] -= 0x20;
        }
    }
    return &str->Append(buf, sce_paf_private_wcslen(buf));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_7EEFA381);
#endif

#if FW_VERSION == 100
// symbol: _ZN5VWStr6AppendEPKti

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p;
    s32 len;

    p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    len = this->len + n;
    sce_paf_private_memcpy(p, this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = len;
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/common_util", _ZN5VWStr6AppendEPKti);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_51084913);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_34AC94F9);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_F67C5B26);
#elif FW_VERSION == 100
void vsh::FormatFileSizeString(wchar_t *buf, int n, unsigned int size) {
    if (size <= 0x9C3C00) {
        sce_paf_private_swprintf((u16 *) buf, n, D_00008A24, (size + 0x3FF) >> 10);
    } else {
        sce_paf_private_swprintf((u16 *) buf, n, D_00008A30, (size + 0xFFFFF) >> 20);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh20FormatFileSizeStringEPwij);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_00001204);

INCLUDE_ASM("nonmatchings/common_util", func_00001274);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/common_util", func_000012D4_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh23FormatFileSizeString_KBEPwij);

INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh17FormatFreeSize_KBEPwij);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util", func_00000724);

INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh9PowerLockC1Ei);

vsh::PowerLock::~PowerLock() {
    if ((*(s32 *)this & 1) == 0) {

    } else {
        scePowerCancelRequest();
    }
    if (D_000080C4 != 0) {
        ((M2C_UNK (*)(M2C_UNK)) D_000080C4)(0);
    } else {
        sceKernelPowerUnlock(0);
    }
}

void vsh::PowerLock::SetHandler(int (*arg0)(int), int (*arg1)(int)) {
    D_000080C0 = (s32) arg0;
    D_000080C4 = (s32) arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_9DF53F2F);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_000006B4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_094B0219);

INCLUDE_ASM("nonmatchings/common_util", func_000007A4);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_D24DD449);

void sceVshCommonUtil_50B05438(s32 arg0, s32 arg1) {
    D_00008BF0 = arg0;
    D_00008FE4 = arg1;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh9PowerLockC1Ei);

vsh::PowerLock::~PowerLock() {
    if ((*(s32 *)this & 1) == 0) {

    } else {
        scePowerCancelRequest();
    }
    if (D_00008BF4 != 0) {
        ((M2C_UNK (*)(M2C_UNK)) D_00008BF4)(0);
    } else {
        sceKernelPowerUnlock(0);
    }
}

void vsh::PowerLock::SetHandler(int (*arg0)(int), int (*arg1)(int)) {
    D_00008BF0 = (s32) arg0;
    D_00008BF4 = (s32) arg1;
}
#endif

INCLUDE_RODATA("nonmatchings/common_util", D_00008A14);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A24);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A30);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/common_util", D_0000AE4C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/common_util", D_0000AF4C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF58);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF68);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF78_v103);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_000012D4);

INCLUDE_ASM("nonmatchings/common_util", func_0000139C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/common_util", func_00001440);

INCLUDE_ASM("nonmatchings/common_util", func_00001484);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/common_util", func_000013D8);

INCLUDE_ASM("nonmatchings/common_util", func_00001414);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_00001450);

void func_0000148C(s32 arg0, s32 arg1) {
    D_0000DC2C = arg0;
    D_0000DC30 = arg1;
}

INCLUDE_ASM("nonmatchings/common_util", func_000014A0);

INCLUDE_ASM("nonmatchings/common_util", func_000014DC);

INCLUDE_ASM("nonmatchings/common_util", func_000014FC);

INCLUDE_ASM("nonmatchings/common_util", func_0000157C);

INCLUDE_ASM("nonmatchings/common_util", func_000015D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_util", D_0000B954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_util", D_0000B960);

INCLUDE_RODATA("nonmatchings/common_util", D_0000B96C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000B97C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000B98C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000B99C);
#endif

#if FW_VERSION == 100
int vsh::GetMsInfo(unsigned int *maxClusters, unsigned int *sectorSize, unsigned int *freeClusters, unsigned int *maxSectors) {
    unsigned int info[5];
    unsigned int *p;
    int r;

    sce_paf_private_memset(info, 0, sizeof(info));
    p = info;
    r = sceIoDevctl("ms0:", 0x2425818, &p, 4, 0, 0);
    if (r < 0) {
        return r;
    }
    if (maxClusters != 0) {
        *maxClusters = info[4];
    }
    if (freeClusters != 0) {
        *freeClusters = info[1];
    }
    if (sectorSize != 0) {
        *sectorSize = info[3];
    }
    if (maxSectors != 0) {
        *maxSectors = info[0];
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh9GetMsInfoEPjS0_S0_S0_);

INCLUDE_ASM("nonmatchings/common_util", func_00001A44);

INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh9PowerLockC1Ei);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_000012C0);
#endif

#if FW_VERSION == 100
vsh::PowerLock::PowerLock() {
    sceKernelPowerLock(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_000012F8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_0000162C);

INCLUDE_ASM("nonmatchings/common_util", func_00001648);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
vsh::PowerLock::~PowerLock() {
    if ((*(s32 *)this & 1) == 0) {

    } else {
        scePowerCancelRequest();
    }
    if (D_0000E7A0 != 0) {
        ((M2C_UNK (*)(M2C_UNK)) D_0000E7A0)(0);
    } else {
        sceKernelPowerUnlock(0);
    }
}
#endif

#if FW_VERSION == 100
vsh::PowerLock::~PowerLock() {
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void vsh::PowerLock::SetHandler(int (*arg0)(int), int (*arg1)(int)) {
    D_0000E79C = (s32) arg0;
    D_0000E7A0 = (s32) arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void vsh::RebootLock::Init() {
    D_0000E7A4 = 0;
    D_0000E7A8 = sceKernelCreateEventFlag("SceVshRebootLock", 0x200U, 3U, NULL);
}

void vsh::RebootLock::Exit() {
    sceKernelDeleteEventFlag(D_0000E7A8);
}

INCLUDE_ASM("nonmatchings/common_util", RebootLock_Lock);

INCLUDE_ASM("nonmatchings/common_util", RebootLock_Unlock);

vsh::RebootLock::RebootLock() {
    RebootLock_Lock();
}

vsh::RebootLock::~RebootLock() {
    RebootLock_Unlock();
}

void vsh::RebootLock::Reboot() {
    sceKernelClearEventFlag(D_0000E7A8, -3U);
    sceKernelWaitEventFlag(D_0000E7A8, 1U, 0, NULL, NULL);
}
#endif

#if FW_VERSION == 100
M2C_UNK *sceVshCommonUtil_B55DCA45(void) {
    return &D_0000DBFC;
}

void vsh::RebootSafeMemory::SetBlock(vsh::RebootSafeMemory::Block b, void *src, unsigned int size) {
    sce_paf_private_memcpy((u8 *) &D_0000DBFC + b * 0x40, src, size);
}

void vsh::RebootSafeMemory::GetBlock(vsh::RebootSafeMemory::Block b, void *dst, unsigned int size) {
    if (size < 0x40) {
        sce_paf_private_memcpy(dst, (u8 *) &D_0000DBFC + b * 0x40, size);
    } else {
        sce_paf_private_memcpy(dst, (u8 *) &D_0000DBFC + b * 0x40, 0x40);
    }
}

void func_000013B0(RegCat100 *arg0, const char *path) {
    SceRegParam reg;
    s32 r;

    arg0->h = 0;
    arg0->cat = 0;
    arg0->err = 0;
    arg0->flush = 0;
    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    reg.unk2 = 1;
    reg.unk3 = 1;
    r = sceRegOpenRegistry(&reg, 2, (u32 *) &arg0->h);
    if (r != 0) {
        sce_paf_private_printf(D_00008A5C, r);
        arg0->h = 0;
        arg0->err = r;
        return;
    }
    r = sceRegOpenCategory(arg0->h, path, 2, (u32 *) &arg0->cat);
    if (r != 0) {
        sce_paf_private_printf(D_00008A7C, r);
        arg0->cat = 0;
        arg0->err = r;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util", func_000013B0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/common_util", D_00008A3C);
#endif

#if FW_VERSION >= 350
void sceVshCommonUtil_E3761034(void) {
    D_00008FE8 = 0;
    D_00008FEC = sceKernelCreateEventFlag("SceVshRebootLock", 0x200U, 3U, NULL);
}

void sceVshCommonUtil_92DFBA5B(void) {
    sceKernelDeleteEventFlag(D_00008FEC);
}

void sceVshCommonUtil_8BC15F89(void) {
    s32 temp_s0;
    s32 temp_v1;

    sceKernelWaitEventFlag(D_00008FEC, 2U, 0, NULL, NULL);
    temp_s0 = sceKernelSuspendDispatchThread();
    temp_v1 = D_00008FE8 + 1;
    D_00008FE8 = temp_v1;
    if (temp_v1 == 1) {
        sceKernelClearEventFlag(D_00008FEC, -2U);
    }
    sceKernelResumeDispatchThread(temp_s0);
}

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_EA163CDB);

INCLUDE_ASM("nonmatchings/common_util", func_000009A8);

void sceVshCommonUtil_9480072F(void) {
    sceVshCommonUtil_8BC15F89();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void vsh::RebootLock::Init() {
    D_00008BF8 = 0;
    D_00008BFC = sceKernelCreateEventFlag("SceVshRebootLock", 0x200U, 3U, NULL);
}

void vsh::RebootLock::Exit() {
    sceKernelDeleteEventFlag(D_00008BFC);
}

INCLUDE_ASM("nonmatchings/common_util", RebootLock_Lock);

INCLUDE_ASM("nonmatchings/common_util", RebootLock_Unlock);

vsh::RebootLock::RebootLock() {
    RebootLock_Lock();
}
#endif

#if FW_VERSION >= 350
void func_00000978(void) {
    sceVshCommonUtil_EA163CDB();
}
#endif

#if FW_VERSION >= 350
void sceVshCommonUtil_2EC7AF24(void) {
    sceVshCommonUtil_EA163CDB();
}

void sceVshCommonUtil_A2A69900(void) {
    sceKernelClearEventFlag(D_00008FEC, -3U);
    sceKernelWaitEventFlag(D_00008FEC, 1U, 0, NULL, NULL);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
vsh::RebootLock::~RebootLock() {
    RebootLock_Unlock();
}

void vsh::RebootLock::Reboot() {
    sceKernelClearEventFlag(D_00008BFC, -3U);
    sceKernelWaitEventFlag(D_00008BFC, 1U, 0, NULL, NULL);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_000009F4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_74F5437B);

void sceVshCommonUtil_E8297686(CuRegHandle *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->catHandle;
    if (temp_a0 != 0) {
        if (arg0->dirty != 0) {
            sceRegFlushCategory(temp_a0);
        }
        sceRegCloseCategory(arg0->catHandle);
    }
    if (arg0->regOpen != 0) {
        if (arg0->dirty != 0) {
            sceRegFlushRegistry(arg0->regOrFd);
        }
        sceRegCloseRegistry(arg0->regOrFd);
    }
}

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_D1CEB56C);
#endif

#if FW_VERSION == 100
void sceVshCommonUtil_2ACAD845(RegCat100 *arg0, const char *path) {
    SceRegParam reg;
    s32 r;

    arg0->h = 0;
    arg0->cat = 0;
    arg0->err = 0;
    arg0->flush = 0;
    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    reg.unk2 = 1;
    reg.unk3 = 1;
    r = sceRegOpenRegistry(&reg, 2, (u32 *) &arg0->h);
    if (r != 0) {
        sce_paf_private_printf(D_00008A5C, r);
        arg0->h = 0;
        arg0->err = r;
        return;
    }
    r = sceRegOpenCategory(arg0->h, path, 2, (u32 *) &arg0->cat);
    if (r != 0) {
        sce_paf_private_printf(D_00008A7C, r);
        arg0->cat = 0;
        arg0->err = r;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_2ACAD845);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001F44(struct Unk_sceVshCommonUtil_98E57F6D_0 *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != 0) {
        if (arg0->unk10 != 0) {
            sceRegFlushCategory(temp_a0);
        }
        sceRegCloseCategory(arg0->unk8);
    }
    if (arg0->unk0 != 0) {
        if (arg0->unk10 != 0) {
            sceRegFlushRegistry(arg0->unk4);
        }
        sceRegCloseRegistry(arg0->unk4);
    }
}
#endif

#if FW_VERSION < 150
void func_00001550(CuRegHandle *obj) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = obj->regOrFd;
    if (temp_a0 != 0) {
        if (*((u8 *)&obj->unkC) != 0) {
            sceRegFlushCategory(temp_a0);
        }
        sceRegCloseCategory(obj->regOrFd);
    }
    temp_a0_2 = obj->regHandle;
    if (temp_a0_2 != 0) {
        if (*((u8 *)&obj->unkC) != 0) {
            sceRegFlushRegistry(temp_a0_2);
        }
        sceRegCloseRegistry(obj->regHandle);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
void sceVshCommonUtil_98E57F6D(struct Unk_sceVshCommonUtil_98E57F6D_0 *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != 0) {
        if (arg0->unk10 != 0) {
            sceRegFlushCategory(temp_a0);
        }
        sceRegCloseCategory(arg0->unk8);
    }
    if (arg0->unk0 != 0) {
        if (arg0->unk10 != 0) {
            sceRegFlushRegistry(arg0->unk4);
        }
        sceRegCloseRegistry(arg0->unk4);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_63FFE887);
#endif

#if FW_VERSION < 150
void sceVshCommonUtil_98E57F6D(CuRegHandle *obj) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = obj->regOrFd;
    if (temp_a0 != 0) {
        if (*((u8 *)&obj->unkC) != 0) {
            sceRegFlushCategory(temp_a0);
        }
        sceRegCloseCategory(obj->regOrFd);
    }
    temp_a0_2 = obj->regHandle;
    if (temp_a0_2 != 0) {
        if (*((u8 *)&obj->unkC) != 0) {
            sceRegFlushRegistry(temp_a0_2);
        }
        sceRegCloseRegistry(obj->regHandle);
    }
}
#endif

INCLUDE_RODATA("nonmatchings/common_util", D_00008A5C);

INCLUDE_RODATA("nonmatchings/common_util", D_00008A7C);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_0000192C);

INCLUDE_ASM("nonmatchings/common_util", func_000019D0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AEE4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AEE8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AEFC);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF08);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF18);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF24);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AF38);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_B946E608);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_FD6FC120);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_6FAE43D5);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_25389354);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_3F705408);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_FFCF4C5C);

void sceVshCommonUtil_21EF453A(s32 arg0) {
    func_000011B8(arg0);
}

void sceVshCommonUtil_951BC384(void) {
    func_00001248();
}

void sceVshCommonUtil_DA88D006(s32 arg0, s32 arg1, s32 arg2) {
    func_00001250(arg0, arg1, arg2 & 0xFF);
}

void sceVshCommonUtil_F6567B66(void) {
    func_000012C0();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_71DB8B88);
#endif

#if FW_VERSION == 100
s32 sceVshCommonUtil_63FFE887(RegCat100 *arg0, const char *name, void *value) {
    u32 type;
    u32 size;
    s32 r;

    if (arg0->err != 0) {
        return arg0->err;
    }
    r = sceRegGetKeyInfoByName(arg0->cat, name, &type, &size);
    if (r != 0) {
        return r;
    }
    if (type != 2) {
        return 1;
    }
    if (size != 4) {
        return 2;
    }
    r = sceRegGetKeyValueByName(arg0->cat, name, value, 4);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_63FFE887);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/common_util", func_000020D8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_util", func_000020E8);
#endif

#if FW_VERSION == 100
s32 func_000016F4(RegCat100 *arg0, const char *name, char *buf, s32 size) {
    u32 type;
    s32 ksize;
    s32 r;

    if (arg0->err != 0) {
        return arg0->err;
    }
    r = sceRegGetKeyInfoByName(arg0->cat, name, &type, (u32 *) &ksize);
    if (r != 0) {
        return r;
    }
    if (type != 3) {
        return 1;
    }
    if (size < ksize) {
        return 2;
    }
    r = sceRegGetKeyValueByName(arg0->cat, name, buf, size);
    if (r != 0) {
        return r;
    }
    if (buf[ksize - 1] != 0) {
        sce_paf_private_printf("registry entry is not terminated correctly.\n");
        buf[ksize - 1] = 0;
    }
    return 0;
}

s32 sceVshCommonUtil_28B6AD3B(RegCat100 *arg0, const char *name, s32 value) {
    s32 r;

    if (arg0->err != 0) {
        return arg0->err;
    }
    r = sceRegSetKeyValue(arg0->cat, name, &value, 4);
    if (r != 0) {
        return r;
    }
    arg0->flush = 1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_28B6AD3B);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00002224);
#endif

#if FW_VERSION == 100
s32 func_00001830(RegCat100 *arg0, const char *name, const char *str) {
    s32 r;

    if (arg0->err != 0) {
        return arg0->err;
    }
    r = sceRegSetKeyValue(arg0->cat, name, str, sce_paf_private_strlen(str) + 1);
    if (r != 0) {
        return r;
    }
    arg0->flush = 1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_util", func_00001830);

INCLUDE_ASM("nonmatchings/common_util", func_00001B90);

INCLUDE_ASM("nonmatchings/common_util", func_00001C50);

INCLUDE_ASM("nonmatchings/common_util", func_00001CEC);
#endif

#if FW_VERSION == 102
void func_00001D88(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/common_util", func_00001D88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001DD8(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}

INCLUDE_ASM("nonmatchings/common_util", func_00001E28);

INCLUDE_ASM("nonmatchings/common_util", func_00001EE8);

INCLUDE_ASM("nonmatchings/common_util", func_00001F8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_57BDA5C1);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_799DFDC5);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_394CBE00);
#endif

#if FW_VERSION == 100
void vsh::SetDateTimeDisplayType(int date, int time) {
    const wchar_t *df;
    const wchar_t *tf;

    df = D_00008AD0;
    tf = D_00008AD0;
    D_0000DFFC.date = date;
    D_0000DFFC.time = time;
    switch (date) {
    case 0:
        df = D_00008B18;
        break;
    case 1:
        df = D_00008B2C;
        break;
    case 2:
        df = D_00008AD4;
        break;
    }
    switch (D_0000DFFC.time) {
    case 0:
        tf = D_00008AE8;
        break;
    case 1:
        tf = D_00008AF4;
        break;
    }
    paf::DateTime::SetDateFormat(df);
    paf::DateTime::SetTimeFormat(tf);
    paf::DateTime::SetDateTimeFormat(D_00008B08);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", _ZN3vsh22SetDateTimeDisplayTypeEii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", func_00002368);
#endif

#if FW_VERSION == 100
void func_00001974(SysFile100 *arg0, const char *path) {
    SceIoStat st;
    s32 r;
    s32 fd;

    arg0->fd = -1;
    arg0->ok = 0;
    arg0->index = 0;
    arg0->unkC = 0;
    r = sceIoGetstat(path, &st);
    if (r != 0) {
        sce_paf_private_printf(D_0000AD90);
        return;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    arg0->fd = fd;
    if (fd < 0) {
        sce_paf_private_printf(D_0000ADA0, fd);
        return;
    }
    r = sceSystemFileLoadIndex(fd, &arg0->index);
    if (r != 0) {
        sce_paf_private_printf(D_0000ADB4, r);
        sceIoClose(arg0->fd);
        return;
    }
    arg0->ok = 1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void sceVshCommonUtil_8584376D(s32 arg0) {
    func_000011B8(arg0);
}

void sceVshCommonUtil_622815DD(void) {
    func_00001248();
}

void sceVshCommonUtil_9E42444E(s32 arg0, s32 arg1, s32 arg2) {
    func_00001250(arg0, arg1, arg2 & 0xFF);
}

void sceVshCommonUtil_0587F20C(void) {
    func_000012C0();
}
#endif

#if FW_VERSION >= 300
void func_00001140(CuRegHandle *arg0) {
    s32 var_v1;
    void *var_v0;

    arg0->regHandle = 0;
    var_v0 = arg0;
    var_v1 = 0x1F;
    arg0->regOrFd = 0;
    arg0->catHandle = 0;
    arg0->unk10C = 0;
    do {
        var_v1 -= 1;
        ((CuRegHandle *)var_v0)->unkC = 0;
        ((CuRegHandle *)var_v0)->unk8C = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
}
#endif

#if FW_VERSION >= 350
void sceVshCommonUtil_E85C45FF(CuRegHandle *arg0) {
    s32 var_v1;
    void *var_v0;

    arg0->regHandle = 0;
    var_v0 = arg0;
    var_v1 = 0x1F;
    arg0->regOrFd = 0;
    arg0->catHandle = 0;
    arg0->unk10C = 0;
    do {
        var_v1 -= 1;
        ((CuRegHandle *)var_v0)->unkC = 0;
        ((CuRegHandle *)var_v0)->unk8C = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void sceVshCommonUtil_B9B916C5(CuRegHandle *arg0) {
    s32 var_v1;
    void *var_v0;

    arg0->regHandle = 0;
    var_v0 = arg0;
    var_v1 = 0x1F;
    arg0->regOrFd = 0;
    arg0->catHandle = 0;
    arg0->unk10C = 0;
    do {
        var_v1 -= 1;
        ((CuRegHandle *)var_v0)->unkC = 0;
        ((CuRegHandle *)var_v0)->unk8C = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
}
#endif

#if FW_VERSION >= 300
void func_000011A8(void) {

}
#endif

#if FW_VERSION >= 350
void sceVshCommonUtil_F25CBB92(void) {

}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void sceVshCommonUtil_1EBD43EA(void) {

}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/common_util", func_000011B8);

INCLUDE_ASM("nonmatchings/common_util", func_00001248);

INCLUDE_ASM("nonmatchings/common_util", func_00001250);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AD0);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AD4);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AE8);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AF4);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B08);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B18);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B2C);

INCLUDE_ASM("nonmatchings/common_util", func_000012C0);
#endif

#if FW_VERSION == 100
void sceVshCommonUtil_9E7D761E(SysFile100 *arg0, const char *path) {
    SceIoStat st;
    s32 r;
    s32 fd;

    arg0->fd = -1;
    arg0->ok = 0;
    arg0->index = 0;
    arg0->unkC = 0;
    r = sceIoGetstat(path, &st);
    if (r != 0) {
        sce_paf_private_printf(D_0000AD90);
        return;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    arg0->fd = fd;
    if (fd < 0) {
        sce_paf_private_printf(D_0000ADA0, fd);
        return;
    }
    r = sceSystemFileLoadIndex(fd, &arg0->index);
    if (r != 0) {
        sce_paf_private_printf(D_0000ADB4, r);
        sceIoClose(arg0->fd);
        return;
    }
    arg0->ok = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_9E7D761E);

void func_000024A0(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}
#endif

#if FW_VERSION == 100
void func_00001B24(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else if (sceSystemFileFree(temp_v0) != 0) {
        sce_paf_private_printf(D_0000ADD8);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceVshCommonUtil_0F553311(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}
#endif

#if FW_VERSION == 100
void sceVshCommonUtil_0F553311(CuRegHandle *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->catHandle;
    if (temp_v0 == 0) {

    } else if (sceSystemFileFree(temp_v0) != 0) {
        sce_paf_private_printf(D_0000ADD8);
    }
    if (arg0->regOrFd >= 0) {
        sceIoClose(arg0->regOrFd);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_000010D0);

INCLUDE_ASM("nonmatchings/common_util", func_00001114);

INCLUDE_ASM("nonmatchings/common_util", func_0000159C);

INCLUDE_ASM("nonmatchings/common_util", func_0000177C);

INCLUDE_ASM("nonmatchings/common_util", func_00001828);

INCLUDE_ASM("nonmatchings/common_util", func_000019DC);

INCLUDE_ASM("nonmatchings/common_util", func_00001B64);

INCLUDE_ASM("nonmatchings/common_util", func_00001CD4);

INCLUDE_ASM("nonmatchings/common_util", func_00001F50);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_2B882B01);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_A1A8A946);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileLoadIndex);

INCLUDE_ASM("nonmatchings/common_util", sceSystemFileGetValue);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_000030A4);

INCLUDE_ASM("nonmatchings/common_util", func_00003210);

INCLUDE_ASM("nonmatchings/common_util", func_00003554);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_DA1B9D51);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_32F42552);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileLoadAll);

INCLUDE_ASM("nonmatchings/common_util", sceSystemFileLoadAll2);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_00003D98);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_5755E053);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_D7C4266E);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileFree);

INCLUDE_ASM("nonmatchings/common_util", sceSystemFileInitFormatW);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_00004374);

INCLUDE_ASM("nonmatchings/common_util", func_0000472C);

INCLUDE_ASM("nonmatchings/common_util", func_00004774);

INCLUDE_ASM("nonmatchings/common_util", func_00004858);

INCLUDE_ASM("nonmatchings/common_util", func_000049A8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_22EEE769);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileSaveToMemW);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_00005174);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_37525358);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileCalcSizeW);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_0000535C);

INCLUDE_ASM("nonmatchings/common_util", func_000053F4);

INCLUDE_ASM("nonmatchings/common_util", func_000055BC);

INCLUDE_ASM("nonmatchings/common_util", func_00005614);

INCLUDE_ASM("nonmatchings/common_util", func_0000568C);

INCLUDE_ASM("nonmatchings/common_util", func_000056FC);

INCLUDE_ASM("nonmatchings/common_util", func_00005788);

INCLUDE_ASM("nonmatchings/common_util", func_00005910);

INCLUDE_ASM("nonmatchings/common_util", func_00005AA4);

INCLUDE_ASM("nonmatchings/common_util", func_00005C24);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_89B0083D);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_C0429953);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileGetValuePtr);

INCLUDE_ASM("nonmatchings/common_util", sceSystemFileGetIndex);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_00006048);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_F6D6730E);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileAddIndexW);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_000068D0);

INCLUDE_ASM("nonmatchings/common_util", func_000069A4);

INCLUDE_ASM("nonmatchings/common_util", func_00006D48);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_6EF940FA);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_util", sceSystemFileGetIndexInfo);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/common_util", func_00006F68);

INCLUDE_ASM("nonmatchings/common_util", func_0000706C);
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/common_util", D_00008AD0);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AD4);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AE8);

INCLUDE_RODATA("nonmatchings/common_util", D_00008AF4);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B08);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B18);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B2C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/common_util", D_0000AD90);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ADA0);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ADB4);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ADD8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000ADF8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AE1C);

s32 sceVshCommonUtil_EE5869D8(SysFile100 *arg0, s32 key, void *buf, u32 bufsize) {
    s32 vsize;
    s32 varea;
    s32 r;

    if (arg0->index == 0) {
        sce_paf_private_printf(D_0000AEB8);
        return -0x3F2;
    }
    r = sceSystemFileGetIndex(arg0->index, key, &arg0->unkC);
    if (r != 0) {
        sce_paf_private_printf(D_0000ADF8, r);
        return -0x41B;
    }
    vsize = 0;
    varea = 0;
    r = sceSystemFileGetIndexInfo((void *) arg0->index, (void *) arg0->unkC, &key, &vsize, &varea);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE1C, r);
        return -0x41A;
    }
    if (bufsize < (u32) vsize) {
        sce_paf_private_printf(D_0000AE90, bufsize, vsize);
        return -0x3F3;
    }
    sce_paf_private_printf("Value_Size = %d   Value_Area_Size = %d\n", vsize, varea);
    r = sceSystemFileGetValue(arg0->index, arg0->unkC, buf);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE6C, r);
        return -0x41B;
    }
    return 0;
}

s32 func_00001D00(SysFile100 *arg0, s32 key, u32 *out) {
    s32 vsize;
    s32 varea;
    s32 r;

    if (arg0->index == 0) {
        sce_paf_private_printf(D_0000AEB8);
        return -0x3F2;
    }
    r = sceSystemFileGetIndex(arg0->index, key, &arg0->unkC);
    if (r != 0) {
        sce_paf_private_printf(D_0000ADF8, r);
        return -0x41B;
    }
    vsize = 0;
    varea = 0;
    r = sceSystemFileGetIndexInfo((void *) arg0->index, (void *) arg0->unkC, &key, &vsize, &varea);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE1C, r);
        return -0x41A;
    }
    sce_paf_private_printf("Value_Size = %d   Value_Area_Size = %d\n", vsize, varea);
    r = sceSystemFileGetValue(arg0->index, arg0->unkC, out);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE6C, r);
        return -0x41B;
    }
    sce_paf_private_printf(D_0000AED4, *out);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_EE5869D8);

INCLUDE_ASM("nonmatchings/common_util", func_00002600);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/common_util", D_0000AE6C);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AE90);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AEB8);

INCLUDE_RODATA("nonmatchings/common_util", D_0000AED4);

s32 sceVshCommonUtil_3088B748(SysFile100 *arg0, s32 key, u16 *out, u32 outsize) {
    s32 vsize;
    s32 varea;
    s32 r;
    char *tmp;
    s32 len;

    if (arg0->index == 0) {
        sce_paf_private_printf(D_0000AEB8);
        return -0x3F2;
    }
    r = sceSystemFileGetIndex(arg0->index, key, &arg0->unkC);
    if (r != 0) {
        sce_paf_private_printf(D_0000ADF8, r);
        return -0x41B;
    }
    r = sceSystemFileGetIndexInfo((void *) arg0->index, (void *) arg0->unkC, &key, &vsize, &varea);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE1C, r);
        return -0x41A;
    }
    if (outsize < (u32) vsize) {
        sce_paf_private_printf(D_0000AE90, outsize, vsize);
        return -0x3F3;
    }
    tmp = new char[vsize];
    if (tmp == NULL) {
        sce_paf_private_printf("%d size memory alloc failed\n", vsize);
        return -0x3E9;
    }
    r = sceSystemFileGetValue(arg0->index, arg0->unkC, tmp);
    if (r != 0) {
        sce_paf_private_printf(D_0000AE6C, r);
        delete[] tmp;
        return -0x41B;
    }
    len = sceCccStrlenUTF8((const u8 *) tmp);
    if (outsize < (u32) (len * 2)) {
        sce_paf_private_printf(D_0000AE90, outsize, len * 2);
        delete[] tmp;
        return -0x3F3;
    }
    r = sceCccUTF8toUTF16(out, outsize, (const u8 *) tmp);
    if (len != r) {
        sce_paf_private_printf("sceCccUTF8toUTF16 imcomplete    %d >> %d\n", len, r);
        delete[] tmp;
        return -0x3EA;
    }
    delete[] tmp;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_3088B748);

INCLUDE_ASM("nonmatchings/common_util", sceVshCommonUtil_81B52E61);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/common_util", D_00008B40);

INCLUDE_RODATA("nonmatchings/common_util", D_00008B48);

INCLUDE_ASM("nonmatchings/common_util", func_00007234);

INCLUDE_ASM("nonmatchings/common_util", func_000074EC);

INCLUDE_ASM("nonmatchings/common_util", func_000075BC);

INCLUDE_ASM("nonmatchings/common_util", func_00007698);

INCLUDE_ASM("nonmatchings/common_util", func_000078A0);

INCLUDE_ASM("nonmatchings/common_util", func_00007914);

INCLUDE_ASM("nonmatchings/common_util", func_00007968);

INCLUDE_ASM("nonmatchings/common_util", func_000079A4);

INCLUDE_ASM("nonmatchings/common_util", func_00007A60);

INCLUDE_ASM("nonmatchings/common_util", func_00007AF4);

INCLUDE_ASM("nonmatchings/common_util", func_00007B88);

INCLUDE_ASM("nonmatchings/common_util", func_00007C00);

INCLUDE_ASM("nonmatchings/common_util", func_00007CD0);

INCLUDE_ASM("nonmatchings/common_util", func_00007D44);

INCLUDE_ASM("nonmatchings/common_util", func_00007DA4);

INCLUDE_ASM("nonmatchings/common_util", func_00007E40);

INCLUDE_ASM("nonmatchings/common_util", func_00007F30);

INCLUDE_ASM("nonmatchings/common_util", func_00008034);

INCLUDE_ASM("nonmatchings/common_util", func_000081A4);
#endif
