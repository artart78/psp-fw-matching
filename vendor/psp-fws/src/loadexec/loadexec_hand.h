/*
 * Source: psp-fws/src/loadexec/loadexec_hand.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LOADEXEC_HAND_H
#define LOADEXEC_HAND_H
/* 1.00 names used by the hand-written functions */
typedef struct {
    s32 size;   /* 0x00 */
    s32 args;   /* 0x04 */
    void *argp; /* 0x08 */
    void *key;  /* 0x0C */
    s32 unk10;
    s32 unk14;
    void *path; /* 0x18 */
    s32 unk1C;
    s32 unk20;
} LoadExecOpt;
typedef struct {
    s32 size;
    s32 args;
    void *argp;
    void *key;
} LoadExecParam;
extern u8 D_00002E40[];
extern u8 D_00002E48[];
extern u8 D_00002FD4[];
#endif
