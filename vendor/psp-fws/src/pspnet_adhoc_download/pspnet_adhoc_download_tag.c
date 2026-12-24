/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_tag.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

static inline unsigned short ntohs16(unsigned short x)
{
	return __builtin_allegrex_wsbh(x);
}

#if FW_VERSION < 201
char *func_00001B1C(u8 tag0, void *buf, int buflen, int *datalen)
{
	u8 *p = buf;
	u8 *end = p + buflen;
	u8 tag;
	u16 len;

	while (p < end) {
		tag = *p++;
		if ((unsigned int)(end - p) < 2)
			return 0;
		__builtin_memcpy(&len, p, 2);
		p += 2;
		len = ntohs16(len);
		if (end - p < len)
			return 0;
		if (tag == tag0) {
			*datalen = len;
			return (char *)p;
		}
		p += len;
	}
	return 0;
}

s32 func_000020D4(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0_2 = sceKernelCreateVpl("SceNetAdhocDownloadMemoryPool", 2, 0U, (u32) arg0, NULL);
    temp_v0 = __builtin_allegrex_min(temp_v0_2, 0);
    D_00003D90 = temp_v0_2;
    return temp_v0;
}

void func_00002118(void) {
    if (D_00003D90 > 0) {
        sceKernelDeleteVpl(D_00003D90);
        D_00003D90 = 0;
    }
}
#endif

#if FW_VERSION < 152
s32 func_00002150(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003D90, size, &p) < 0)
        return 0;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003D90, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_000023FC < used)
            D_000023FC = used;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 152
s32 func_00002150(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003D90, size, &p) < 0)
        return 0;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003D90, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_00002904 < used)
            D_00002904 = used;
    }
    return (s32)p;
}
#endif

#if FW_VERSION < 201
void func_000021C4(void *arg0) {
    sceKernelFreeVpl(D_00003D90, arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u8 *func_000020E4(u8 tag, u8 *data, int len, u8 *buf)
{
    u16 l;
    u8 *p = buf + 3;
    u8 *end = p + len;

    l = ntohs16(len);
    buf[0] = tag;
    __builtin_memcpy(buf + 1, &l, 2);
    func_00001E14(p, data, len);
    return end;
}
#endif

#if FW_VERSION < 150
u8 *func_00001CC8_v100(u8 tag, u8 *data, int len, u8 *buf)
{
    u16 l;
    u8 *p = buf + 3;
    u8 *end = p + len;

    l = ntohs16(len);
    buf[0] = tag;
    __builtin_memcpy(buf + 1, &l, 2);
    func_00001E14(p, data, len);
    return end;
}
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
