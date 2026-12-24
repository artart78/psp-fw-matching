/*
 * Source: psp-fws/src/impose_plugin/impose_plugin_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef IMPOSE_PLUGIN_DECLS_H
#define IMPOSE_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct ImpSysIface { u8 pad0[0xA4]; M2C_UNK (*opA4)(s32); u8 padA8[0x64]; M2C_UNK (*op10C)(M2C_UNK, M2C_UNK); } ImpSysIface;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
typedef void (*ImposeTimerCB)(paf::PhWidget *, paf::PhTimer *, int, void *);
/* the impose widgets' state bytes (1.00 offsets) */
class ImposeWidget : public paf::PhWidget {
public:
};
#endif

struct Unk_func_0000015C_0 {
    u8 pad0[0x1FD];
    s8 unk1FD;
    s8 unk1FE;
};

struct Unk_func_00000180_0 {
    u8 pad0[0x1FD];
    s8 unk1FD;
    s8 unk1FE;
};

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct ImposeWidget ImposeWidget;
struct ImposeWidget {
    void *vptr;
    u8 unk4[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
#endif

extern u8 D_00001108[];
extern const paf::EventFunctionEntry D_00001144[];
extern func_ptr D_00001364[];
extern void *D_00001370[]; /* __JCR_LIST__ */
extern char D_00001374[]; /* __EH_FRAME_BEGIN__ */
extern const char D_00001378[];
extern const char D_00001380[];
extern const char D_0000138C[];
extern const char D_00001398[];
extern s32 D_000013A4;
extern const char D_000013B4[];
extern const char D_000013C0[];
extern const char D_000013C8[];
extern const char D_000013DC[];
extern const char D_000013EC[];
extern const char D_00001404[];
extern const char D_00001414[];
extern s32 D_00001434;
extern const char D_00001444[];
extern const char D_00001450[];
extern const char D_0000145C[];
extern func_ptr *D_00001494; /* crtstuff p = __DTOR_LIST__ + 1 */
extern M2C_UNK D_000014A0;
extern u8 D_000014B0; /* crtstuff completed */
extern char D_000014B4[]; /* crtstuff frame_dummy object */
extern paf::View *D_000014CC;
extern u8 D_000014D0;
extern M2C_UNK D_000016F4;
extern M2C_UNK D_00001734;
extern s32 D_0000189C;
extern char PRX_ZERO;
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK InputDevice_PspHprm_Unlock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK PhiPostSystemEvent(M2C_UNK, s32, s32);
M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
#if FW_VERSION < 201
void func_0000015C(ImposeWidget *arg0);
void func_00000180(ImposeWidget *arg0);
#else
void func_0000015C(struct Unk_func_0000015C_0 *arg0);
void func_00000180(struct Unk_func_00000180_0 *arg0);
#endif
void func_000001A4(void);
void func_000003BC(void);
void func_000003BC_v150(s32 arg0);
void func_000003BC_v152(s32 arg0);
void func_000006B8(void);
void func_0000073C(paf::PhWidget *w);
void func_00000770(void);
void func_0000082C(void);
void func_000008DC(void);
void func_00000924(void);
void func_00000964(void);
void func_00000BAC(s32 arg0);
void func_00000C04(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00000C70(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00000CDC(void);
void func_00000D14(s32 mode, void *arg);
void func_00000D64(void);
M2C_UNK func_00000DE8(...);
void func_00000E6C(paf::View *view);
void func_00000ED0(void);
void func_0000104C(void);
void func_00001054(s32 arg0);
void func_00001078(void);
M2C_UNK func_000010D0(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCtrlReadBufferPositive(void *pad, s32 count);
M2C_UNK scePaf_3DEE8DB4(...);
M2C_UNK scePaf_499FF48D(...);
s32 sce_paf_private_snprintf(char *buf, u32 n, const char *fmt, ...);
u32 vshImposeChanges(void);
s32 vshImposeGetParam(M2C_UNK);
M2C_UNK vsh_6D4C06F7(M2C_UNK);

#ifdef __cplusplus
}
#endif

#endif
