typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 D_000024B0[0x4] __attribute__((section(".bss"), aligned(4)));
u8 D_000024B4[0x4] __attribute__((section(".bss")));
u8 D_00002248[0x40] __attribute__((section(".bss")));
u8 D_000024F8[0x100] __attribute__((section(".bss")));
u8 D_000025F8[0x28] __attribute__((section(".bss")));
u8 D_00002620[0x4] __attribute__((section(".bss")));
u8 D_00002624[0x10] __attribute__((section(".bss")));
u8 D_00002634[0x10] __attribute__((section(".bss")));
u8 D_00002644[0x4] __attribute__((section(".bss")));
u8 D_00002648[0x4] __attribute__((section(".bss")));
u8 D_0000264C[0x100] __attribute__((section(".bss")));
u8 g_vshParam[0x44] __attribute__((section(".bss")));

void *__data_000024a0 __attribute__((section(".data"), aligned(4))) = (void *)(__executable_start + 0x1f64);
