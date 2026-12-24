/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00DEF8.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
/* netconf 1.00: the page stack's methods (a container template instance) and the transition's constructor */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the constructors/destructor are template instances (single clones) in the original; here they are the C
   functions below under the class members' names */

void func_0000DEF8(void *arg0, s32 arg1) {
    if (((NcVec *)arg0)->unk8 >= arg1) {

    } else {
        func_0000E0BC((s32) arg0, arg1);
    }
}

void func_0000DF2C(NetconfStrVec *vec) {
    if (vec->items != 0) {
        if (vec->count <= 0) {
            sce_paf_private_free2(vec->items);
        } else {
            s32 i;
            for (i = 0; i < vec->count; i++) {
                vec->items[i].str.~Str_000032BC();
            }
            sce_paf_private_free2(vec->items);
        }
        vec->items = 0;
        vec->count = 0;
        vec->cap = 0;
    }
}

void func_0000DFB4(NetconfPageStack *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) (((s32) arg0->items + (arg0->count * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = arg0->count - 1;
    temp_v0 = arg0->capacity;
    arg0->count = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0000E0BC((s32) arg0, temp_v0 - 0xA);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void VStrArray::Reserve(s32 n) {
    if (data == 0) {
        data = (VStr *) sce_paf_private_malloc2(n * sizeof(VStr));
        capacity = n;
        return;
    }
    Str_000032BC *nd = (Str_000032BC *) sce_paf_private_malloc2(n * sizeof(Str_000032BC));
    for (s32 i = 0; i < count; i++) {
        Str_000032BC *src = (Str_000032BC *) &data[i];
        Str_000032BC *p = &nd[i];
        if (p != 0) {
            new (p) Str_000032BC(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        ((Str_000032BC *) &data[i])->~Str_000032BC();
    }
    {
        VStr *old = data;
        sce_paf_private_free2(old);
    }
    data = (VStr *) nd;
    capacity = n;
}

void func_0000E1E0(s32 arg0) {

}

void func_0000E1E8(NcVec *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0000E1F8(NetconfStrVec *vec)
{
    u8 *p = (u8 *) vec->items;

    if (p != 0) {
        s32 i = vec->count - 1;
        s32 off = i * sizeof(NetconfStrItem);

        if (i >= 0) {
            for (;;) {
                i--;
                ((NetconfStrItem *) (p + off))->str.~Str_000032BC();
                off -= sizeof(NetconfStrItem);
                if (i < 0) {
                    break;
                }
                p = (u8 *) vec->items;
            }
            p = (u8 *) vec->items;
        }
        sce_paf_private_free2(p);
    }
}
