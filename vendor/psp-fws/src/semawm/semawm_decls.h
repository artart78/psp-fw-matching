/*
 * Source: psp-fws/src/semawm/semawm_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef SEMAWM_DECLS_H
#define SEMAWM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* SSLeay-style DES permutation and round macros */
#define DES_PERM_OP(a, b, t, n, m) ((t) = ((((a) >> (n)) ^ (b)) & (m)), (b) ^= (t), (a) ^= ((t) << (n)))
#define D_ENCRYPT(L, R, K)                                                                                \
    u = ((R >> 3) | (R << 29)) ^ (u32)(((u64 *)ks)[K] >> 32);                                               \
    t = ((R >> 31) | (R << 1)) ^ (u32)((u64 *)ks)[K];                                                        \
    L ^= D_0000577C[(u >> 24) & 0x3F] | D_0000587C[(t >> 24) & 0x3F] | D_0000597C[(u >> 16) & 0x3F] |   \
         D_00005A7C[(t >> 16) & 0x3F] | D_00005B7C[(u >> 8) & 0x3F] | D_00005C7C[(t >> 8) & 0x3F] |     \
         D_00005D7C[u & 0x3F] | D_00005E7C[t & 0x3F]
#define HPERM_OP(a, t, n, m) ((t) = ((((a) << (16 - (n))) ^ (a)) & (m)), (a) = (a) ^ (t) ^ ((t) >> (16 - (n))))

extern u8 D_00005730[];
extern u8 D_00005738[];
extern u8 D_00005740[];
extern u8 D_00005748[];
extern u8 *D_00005760;
extern u8 *D_00005764;
extern u32 D_00005768;
extern u8 D_0000576C[];
extern u32 D_0000577C[];
extern u32 D_0000587C[];
extern u32 D_0000597C[];
extern u32 D_00005A7C[];
extern u32 D_00005B7C[];
extern u32 D_00005C7C[];
extern u32 D_00005D7C[];
extern u32 D_00005E7C[];
extern u32 D_00005F7C[];
extern u32 D_0000607C[];
extern u32 D_0000617C[];
extern u32 D_0000627C[];
extern u32 D_0000637C[];
extern u32 D_0000647C[];
extern u32 D_0000657C[];
extern u32 D_0000667C[];
extern u8 D_00006780[];

s32 func_0000124C(u8 *buf);
s32 func_0000130C(void);
void func_0000139C(u64 in, u64 *out, u8 *ks);
void func_00002CE0(u64 in, u64 *out, u8 *ks);
void func_00004690(u64 key, u8 *ks);
void func_00004BEC(u8 *key, u8 *ks);
void func_00004CB4(u8 *in, u8 *ks, u8 *out);
void func_00004DE8(u8 *in, u8 *ks, u8 *out);
s32 sceSemawm_51E51869(void);
s32 sceUtilsBufferCopyWithRange(void *dst, s32 dstSize, void *src, s32 srcSize, s32 cmd);

#endif
