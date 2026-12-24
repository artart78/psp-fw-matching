/*
 * Source: psp-fws/src/msaudio/msaudio_hand.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MSAUDIO_HAND_H
#define MSAUDIO_HAND_H

/* 1.00-1.52 driver state (D_00003080 in 1.00) */
typedef struct {
    s32 unk0;
    s32 id;     /* 0x04 */
    s32 used;   /* 0x08 */
    s32 keyreg; /* 0x0C */
    u8 unk10[0x48];
} MsaudioSlot;

typedef struct {
    u8 unk0[8];
    u32 state;            /* 0x008 */
    s32 sema;             /* 0x00C */
    MsaudioSlot slots[3]; /* 0x010 */
    u8 unk118[0x10];
    s32 flags;            /* 0x128 */
    s32 unk12C;           /* 0x12C */
} MsaudioState;

extern MsaudioState D_00003080;

/* EKB blob passed to sceMSAudioInitTrack / sceMSAudioClearMACEntry */
typedef struct {
    u32 *ekb;
    s32 size;
} SceMSAudioEkb;

extern u8 D_000031B8[]; /* 0x1000 sequence page + 0x200 pool page (D_000041B8) */
extern s32 D_00003090;
extern u8 D_000041B8[];
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceMgrGetInitialEKB(void *a, void *b);
s32 sceMgrInitSeed(void *state);
s32 sceMgrMSAuth(void *state);
s32 sceMgrMSDeauth(s32 id);
s32 sceMgrMSGetMediaID(s32 id, void *buf);
s32 sceMgrMSGetMediaType(s32 id);
s32 sceMgrMSReadPoolPage(s32 id, void *buf, s32 page);
s32 sceMgrDecryptWithKbCBC(void *a0, void *a1, void *a2, s32 a3, s32 keyreg);
s32 sceMgrDecryptEKB(s32 keyreg, void *ekb, s32 size);
s32 sceMgrMSReadSeqPage(s32 id, void *buf, s32 flag);
#endif
