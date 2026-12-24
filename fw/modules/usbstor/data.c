typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000000[];
extern char func_00001BB0[];
extern char func_00000134[];
extern char func_00001B0C[];
extern char func_00000FE0[];
extern char func_00001614[];

u8 D_000029F0[0x60] __attribute__((section(".bss"), aligned(4)));
u8 D_00002CAC[0x14] __attribute__((section(".bss")));
u8 D_00002A64[0xc] __attribute__((section(".bss")));
u8 D_00002A70[0x7c] __attribute__((section(".bss")));
u8 D_00002AEC[0x28] __attribute__((section(".bss")));
u8 D_00002B14[0x30] __attribute__((section(".bss")));
u8 D_00002B44[0x40] __attribute__((section(".bss")));

u32 D_00002860[5] __attribute__((section(".data"), aligned(4))) = {
    0x02000112, 0x00000000, 0x00000000, 0x00000100, 0x00000100,
};
u32 D_00002874[6] __attribute__((section(".data"), aligned(4))) = {
    0x00200209, 0xc0000101, 0x00000001, 0x00000000, 0x00000000, 0x00000000,
};
u32 D_0000288C[3] __attribute__((section(".data"), aligned(4))) = {
    0x00000000, 0x00000000, 0x00000001,
};
u32 D_00002898[12] __attribute__((section(".data"), aligned(4))) = {
    0x00000409, 0x50050802, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
u32 D_000028C8[44] __attribute__((section(".data"), aligned(4))) = {
    0x02810507, 0x00000000, 0x00000000, 0x00000000, 0x02020507, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00550322, 0x00420053, 0x004d0020, 0x00730061,
    0x00200073, 0x00740053, 0x0072006f, 0x00670061, 0x00000065, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
u32 D_00002978[3] __attribute__((section(".data"), aligned(4))) = {
    0x00000000, 0x00000000, 0x00000000,
};
u32 D_00002BCC[3] __attribute__((section(".data"), aligned(4))) = {
    0x00000001, 0x00000000, 0x00000000,
};
u32 D_00002BD8[6] __attribute__((section(".data"), aligned(4))) = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000001,
};
void *D_000029A8[17] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x248c), (void *)0x00000003, (void *)&D_00002978, (void *)((u8 *)&D_00002BD8 + 0xc), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)((u8 *)&D_000028C8 + 0x30), (void *)func_00000000, (void *)func_00001BB0, (void *)func_00000134, (void *)func_00001B0C, (void *)0x00000000, (void *)func_00000FE0, (void *)func_00001614, (void *)0x00000000 };
