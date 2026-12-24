typedef unsigned char u8;
typedef unsigned int u32;

extern char func_00000538[];
extern char func_00000730[];
extern char func_00003B84[];
extern char func_00003C78[];

u8 D_00004B00[0x8] __attribute__((section(".bss"), aligned(8)));
u8 D_00004B08[0x8] __attribute__((section(".bss")));
u8 D_00004B10[0x18] __attribute__((section(".bss")));
u8 D_00004B28[0x14] __attribute__((section(".bss")));
u8 D_000051A0[0x4] __attribute__((section(".bss")));
u8 D_000051A4[0x4] __attribute__((section(".bss")));
u8 D_00004B44[0x4] __attribute__((section(".bss")));
u8 D_00004B48[0x4] __attribute__((section(".bss")));
u8 D_00004B4C[0x8] __attribute__((section(".bss")));
u8 D_00004B54[0x14] __attribute__((section(".bss")));

void *D_00005130[5] __attribute__((section(".data"), aligned(4))) = { (void *)0x01000000, (void *)func_00000538, (void *)func_00000730, (void *)func_00003B84, (void *)func_00003C78 };
