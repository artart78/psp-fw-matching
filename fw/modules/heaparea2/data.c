typedef unsigned char u8;
typedef unsigned int u32;

extern char func_000002BC[];
extern char func_000002DC[];

u8 D_000004E0[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_000004E4[0x18] __attribute__((section(".bss")));
u8 g_heapInited[0x4] __attribute__((section(".bss")));
u8 D_00000500[0x4] __attribute__((section(".bss")));
u8 D_00000504[0x4] __attribute__((section(".bss")));
u8 g_heapUid[0x8] __attribute__((section(".bss")));

void *__ctors_00000468[2] __attribute__((section(".ctors"), aligned(4))) = { (void *)0xffffffff, (void *)func_000002BC };
u32 D_00000478 __attribute__((section(".ctors"), aligned(4))) = 0x00000000;

u32 __dtors_00000474 __attribute__((section(".dtors"), aligned(4))) = 0xffffffff;
void *D_00000478_v100[2] __attribute__((section(".dtors"), aligned(4))) = { (void *)func_000002DC, (void *)0x00000000 };

u32 D_00000488 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_0000048C __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_000004c0 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_000004C4 __attribute__((section(".data"), aligned(4))) = (void *)&D_00000478_v100;
u32 D_000004D8 __attribute__((section(".data"), aligned(4))) = 0x00220000;
u32 D_000004DC __attribute__((section(".data"), aligned(4))) = 0x00020000;
