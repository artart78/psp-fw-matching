/*
 * Source: psp-fws/src/dialogmain/dialogmain_x0010D4.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION < 201
Str_000010D4::~Str_000010D4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_0000138C(VMap *m) {
    func_00001544(m);
}

// symbol: func_000013A8

VMapVal &VMap::operator[](const Str_000010D4 &key) {
    VMapIter it = Find(key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}

// symbol: func_000011EC

Str_000010D4 &Str_000010D4::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

void func_00001544(VMap *m) {
    m->Clear();
}

// symbol: func_000012D0

VMapIter VMap::Find(const Str_000010D4 &key) {
    return VMapIter(FindNode(key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

// symbol: func_0000150C

Str_000010D4 &Str_000010D4::Assign(const char *s, s32 n) {
    if (buf != &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (char *) sce_paf_private_malloc2(n + 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
    } else {
        buf = &PRX_ZERO;
        len = 0;
    }
    return *this;
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

// symbol: func_00001734

VMapNode *VMap::FindNode(const Str_000010D4 &key) {
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_00001804

VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void *func_00001A3C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    DialogRbNode *var_a0;
    void *var_v0;
    DialogRbNode *var_v1;

    var_a0 = (DialogRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (DialogRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (DialogRbNode *)(var_v1);
                var_v1 = (DialogRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001A74);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001CA8);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001CDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", module_start);

s32 module_stop(void) {
    func_000073DC();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 module_stop(void) {
    func_00006484();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_reboot_before(void) {
    vsh::RebootLock::Reboot();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000018F0(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_00001A08(void) {
    D_0000A288->paf::View::PageClose((char const*) (&D_000088C4));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001DAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001EC4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088D4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088EC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088F0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008908);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008928);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008940);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000081C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008960);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008970);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008980);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008998);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089B4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089FC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A14);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A28);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A40);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000734C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007374);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007394);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000073A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000073B4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A54);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A74);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000740C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008B7C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C18);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C30);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C4C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C70);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C8C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CA4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CC4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CFC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D20);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D3C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D60);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D6C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D78);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D84);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D98);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DAC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DBC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000076E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DD4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008438);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000878C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E1C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E3C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E48);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E58);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E68);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E78);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E8C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EA0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EB0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EC4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008ED8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000886C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000077F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000889C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088AC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088BC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088CC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088DC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088AC_v152);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088BC_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088EC_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009028);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009040);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085A4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085B0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000894C_v152);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008958);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000898C_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008998_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009080);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089DC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008614);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000861C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008628);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008630);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089BC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089C4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089FC_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A04_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A10);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009134);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001BF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002088);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000215C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000223C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000022E8);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002328);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002424);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026A8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002344);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000021A0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002274);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002354);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002400);

void func_00002440(void) {
    func_00002400();
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000245C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000230C(void) {
    D_0000A2C0 = paf::DateTime::Now().month;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000020AC);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002170);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000024B0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026A4);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000029BC);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002AA0);

void func_00002B90(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_0000740C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

void func_00002C84(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_00008B7C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

s32 func_00002D78(void) {
    return D_00008950.mode;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003294);
#endif

#if FW_VERSION == 103
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[1] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[2] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[3] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[5] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[6] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[7] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[8] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[9] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[12] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[13] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[14] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[15] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[16] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[17] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[18] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[19] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[20] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[21] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[22] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[1] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[2] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[3] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[5] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[6] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[7] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[8] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[9] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[12] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[13] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[14] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[15] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[16] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[17] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[18] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[19] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[20] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[21] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[22] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION == 102
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[0] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[1] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[2] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[3] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[5] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[6] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[7] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[8] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[9] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[12] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[13] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[14] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[15] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[16] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[17] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[18] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[19] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[20] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[21] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003824);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000038C4);

void func_00003998(u8 a, float f) {
    func_00003824(a, f);
    func_000038C4(a, f);
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003AFC);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003B68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003B08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003D30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003D00);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003DCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000402C);

u8 func_00003850(void) {
    return D_00009BA0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u8 func_00003850(void) {
    return D_00008960_v100;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 *func_0000385C(s32 *arg0) {
    void **temp_v0;

    func_00004DD4(arg0, 0);
    temp_v0 = ((void **) D_0000A288->paf::View::FindWidget((char const*) (&D_000076E8)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->vAC(temp_v0, arg0, 0);
    }
    return arg0;
}

Str_000059C0 func_00004034(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}

Str_000059C0 func_0000409C(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DD4);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000420C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000042CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000398C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003A6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
u8 func_000042B4(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 0:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_000043A8(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 1:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_0000449C(u8 state) {
    u8 old = D_0000A328[2];

    if (old != state) {
        D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0), state != 0 ? D_00008EB0 : D_00008EC4);
    }
    D_0000A328[2] = state;
    return old;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
static inline bool StrEq(const Str_000059C0 &a, const u16 *s) {
    bool eq = false;
    if (a.buf[0] == s[0] && sce_paf_private_wcscmp(a.buf, s) == 0) {
        eq = true;
    }
    return eq;
}

static inline bool StrNe(const Str_000059C0 &a, const u16 *s) {
    return !StrEq(a, s);
}

Str_000059C0 func_0000452C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_00008974[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[0] = s;
        break;
    case 0:
        old = D_00008974[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[1] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000475C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_00008974[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[1] = s;
        break;
    case 0:
        old = D_00008974[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[0] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000498C(const u16 *s) {
    Str_000059C0 old(D_00008974[2]);

    if (StrNe(old, s)) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0);
        paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
        if (text != 0) {
            text->ReleaseSurface();
            Str_000059C0 tmp;
            tmp = s;
            text->vfuncB0(&tmp, 0);
        }
    }
    D_00008974[2] = s;
    return old;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000452C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000475C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000498C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004B98);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C18);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C28);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C38);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C48);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C58);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C68);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C78);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004358(s32 kind) {
    paf::PhWidget *root = (paf::PhWidget *) D_0000A288->PageRoot(D_00008ED8);

    if (root != 0) {
        switch (kind) {
        case 0:
            D_0000A288->PlayAnimSequence(root, D_00008EE8);
            break;
        case 1:
            D_0000A288->PlayAnimSequence(root, D_000077F4);
            break;
        }
    }
}

const wchar_t *func_00004BFC(u16 key) {
    switch (key) {
    case 0x65:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        }
    case 0x62:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        }
    }
    return D_000088EC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004BFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004C98(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    w->LookAt((paf::PhWidget *) arg, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004CE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004BB8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004CE0(s32 arg0) {
    if (D_0000978C == NULL) {

    } else {
        ((DialogWidget *)D_0000978C)->vtable->v6C(D_0000978C, 6, arg0);
    }
    if (D_00009798 != NULL) {
        ((DialogWidget *)D_00009798)->vtable->v6C(D_00009798, 6, arg0);
    }
    if (D_000097A0 != NULL) {
        ((DialogWidget *)D_000097A0)->vtable->v6C(D_000097A0, 6, arg0);
    }
    if (D_000097A8 != NULL) {
        ((DialogWidget *)D_000097A8)->vtable->v6C(D_000097A8, 6, arg0);
    }
    if (D_000097AC != NULL) {
        ((DialogWidget *)D_000097AC)->vtable->v6C(D_000097AC, 6, arg0);
    }
    if (D_000097B0 != NULL) {
        ((DialogWidget *)D_000097B0)->vtable->v6C(D_000097B0, 6, arg0);
    }
    if (D_000097B4 != NULL) {
        ((DialogWidget *)D_000097B4)->vtable->v6C(D_000097B4, 6, arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004EAC);

void func_00004F38(s32 arg0) {
    if (D_00009BD8 == NULL) {

    } else {
        ((DialogWidget *)D_00009BD8)->vtable->v6C(D_00009BD8, 6, arg0);
    }
    if (D_00009BE4 != NULL) {
        ((DialogWidget *)D_00009BE4)->vtable->v6C(D_00009BE4, 6, arg0);
    }
    if (D_00009BEC != NULL) {
        ((DialogWidget *)D_00009BEC)->vtable->v6C(D_00009BEC, 6, arg0);
    }
    if (D_00009BF4 != NULL) {
        ((DialogWidget *)D_00009BF4)->vtable->v6C(D_00009BF4, 6, arg0);
    }
    if (D_00009BF8 != NULL) {
        ((DialogWidget *)D_00009BF8)->vtable->v6C(D_00009BF8, 6, arg0);
    }
    if (D_00009BFC != NULL) {
        ((DialogWidget *)D_00009BFC)->vtable->v6C(D_00009BFC, 6, arg0);
    }
    if (D_00009C00 != NULL) {
        ((DialogWidget *)D_00009C00)->vtable->v6C(D_00009C00, 6, arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004F48(paf::View *view) {
    D_00008944 = view;
    view->SetEventHandler(D_00007F8C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000509C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004604(void) {
    if (D_00008950.mode == 0) {
        func_00002170();
    } else {
        func_000029BC(0, 0);
    }
    func_00003998(0, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004650(void) {

}

void func_00004658(paf::View *view) {
    D_0000A288 = view;
    view->SetEventHandler(D_00007FA4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004EC0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004F34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000512C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000051AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000049BC(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000049C4);

void func_00004C64(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C6C);

void func_00004D14(void) {
    func_00004C6C(1, 0xFFFF);
}

void func_00004D34(void) {
    func_00004C6C(0, 0xFFFF);
}
#endif
