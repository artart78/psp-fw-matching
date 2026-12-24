typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000C50[];

u8 D_00001280[0x60] __attribute__((section(".bss"), aligned(4)));

u32 D_000011F0[16] __attribute__((section(".data"), aligned(4))) = {
    0x4246497f, 0x37393b3d, 0x2f313335, 0x27292b2d, 0x1f212325, 0x17191b1d, 0x0f111315, 0x7f090b0d,
    0x1b1c1d1e, 0x1718191a, 0x13141516, 0x0f101112, 0x0b0c0d0e, 0x0708090a, 0x03040506, 0x00000102,
};
u32 D_00001230 __attribute__((section(".data"), aligned(4))) = 0x0103050f;
void *D_00001234[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x11e4), (void *)0x00ffff00, (void *)func_00000C50, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
