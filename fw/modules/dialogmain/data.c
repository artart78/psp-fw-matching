typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];

u8 D_00008998_v100[0xc] __attribute__((section(".bss"), aligned(4)));
u8 D_000089A4[0x4] __attribute__((section(".bss")));
u8 D_000089A8[0x4] __attribute__((section(".bss")));
u8 D_000089AC[0x4] __attribute__((section(".bss")));
u8 D_000089B0[0x10] __attribute__((section(".bss")));
u8 D_000089C0[0x4] __attribute__((section(".bss")));
u8 D_000089C4[0x4] __attribute__((section(".bss")));
u8 D_000089C8[0x4] __attribute__((section(".bss")));
u8 D_000089CC[0x4] __attribute__((section(".bss")));
u8 D_000089D0[0x4] __attribute__((section(".bss")));
u8 D_000089D4[0x4] __attribute__((section(".bss")));
u8 D_000089D8[0x4] __attribute__((section(".bss")));
u8 D_000089DC[0x4] __attribute__((section(".bss")));
u8 D_000089E0[0x4] __attribute__((section(".bss")));
u8 D_000089E4[0x4] __attribute__((section(".bss")));
u8 D_000089E8[0x4] __attribute__((section(".bss")));
u8 D_000089EC[0x4] __attribute__((section(".bss")));
u8 D_000089F0[0x4] __attribute__((section(".bss")));
u8 D_000089F4[0x4] __attribute__((section(".bss")));
u8 D_000089F8[0x4] __attribute__((section(".bss")));
u8 D_000089FC_v100[0x4] __attribute__((section(".bss")));
u8 D_00008A00[0x4] __attribute__((section(".bss")));
u8 D_00008A04[0x4] __attribute__((section(".bss")));
u8 D_00008A08[0x4] __attribute__((section(".bss")));
u8 D_00008A0C[0x4] __attribute__((section(".bss")));
u8 D_00008A10[0x4] __attribute__((section(".bss")));
u8 D_00008A14_v100[0x4] __attribute__((section(".bss")));
u8 D_00008A18[0x4] __attribute__((section(".bss")));
u8 D_00008A1C[0x4] __attribute__((section(".bss")));
u8 D_00008A20[0x4] __attribute__((section(".bss")));

void *const __rodata_sceVstub_00006d78[62] __attribute__((section(".rodata.sceVstub"), aligned(4))) = { (void *)(__executable_start + 0x6d90), (void *)0x3e7114af, (void *)(__executable_start + 0x6de8), (void *)0x7c94404d, (void *)(__executable_start + 0x6e5c), (void *)0xdbd6b255, (void *)0x1400016b, (void *)0x1800016c, (void *)0x140001f1, (void *)0x180001f2, (void *)0x14000230, (void *)0x18000232, (void *)0x140002c2, (void *)0x180002c5, (void *)0x14000336, (void *)0x18000337, (void *)0x140004d9, (void *)0x180004da, (void *)0x140004f6, (void *)0x180004f7, (void *)0x1400052e, (void *)0x1800052f, (void *)0x14000579, (void *)0x1800057a, (void *)0x18000588, (void *)0x14000633, (void *)0x18000635, (void *)0x00000000, (void *)0x14000748, (void *)0x1800074b, (void *)0x14000da4, (void *)0x18000da5, (void *)0x14000e31, (void *)0x18000e34, (void *)0x14000e4b, (void *)0x18000e4e, (void *)0x14000f66, (void *)0x18000f67, (void *)0x14001326, (void *)0x18000fa6, (void *)0x18000fde, (void *)0x14000ff6, (void *)0x18000ff7, (void *)0x18001036, (void *)0x1800106e, (void *)0x14001086, (void *)0x18001087, (void *)0x180010c0, (void *)0x18001328, (void *)0x14001357, (void *)0x18001358, (void *)0x1400139d, (void *)0x1800139e, (void *)0x140013c4, (void *)0x180013c5, (void *)0x180013d3, (void *)0x00000000, (void *)0x14000737, (void *)0x18000738, (void *)0x1800073f, (void *)0x18000742, (void *)0x00000000 };

u32 D_00008498 __attribute__((section(".jcr"), aligned(4))) = 0x00000000;

const u32 D_0000849C __attribute__((section(".eh_frame"), aligned(4))) = 0x00000000;

u32 __data_00007f00 __attribute__((section(".data"), aligned(4))) = 0x00000000;
void *D_00009884[34] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x6e80), (void *)0x20202000, (void *)0x20202020, (void *)0x08082020, (void *)0x20080808, (void *)0x20202020, (void *)0x20202020, (void *)0x20202020, (void *)0x20202020, (void *)0x10101820, (void *)0x10101010, (void *)0x10101010, (void *)0x10101010, (void *)0x04040410, (void *)0x04040404, (void *)0x10040404, (void *)0x10101010, (void *)0x41411010, (void *)0x41414141, (void *)0x01010101, (void *)0x01010101, (void *)0x01010101, (void *)0x01010101, (void *)0x01010101, (void *)0x10101010, (void *)0x42421010, (void *)0x42424242, (void *)0x02020202, (void *)0x02020202, (void *)0x02020202, (void *)0x02020202, (void *)0x02020202, (void *)0x10101010, (void *)0x00000020 };
void *D_00007F8C[6] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_0000849C + 0x338), (void *)(__executable_start + 0x1c34), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00007FA4[6] __attribute__((section(".data"), aligned(4))) = { (void *)((u8 *)&D_0000849C + 0x354), (void *)(__executable_start + 0x1c94), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *D_00007FBC[41] __attribute__((section(".data"), aligned(4))) = { (void *)(__executable_start + 0x20ac), (void *)(__executable_start + 0x2170), (void *)(__executable_start + 0x29bc), (void *)(__executable_start + 0x2aa0), (void *)(__executable_start + 0x2b90), (void *)(__executable_start + 0x2c84), (void *)(__executable_start + 0x2d78), (void *)(__executable_start + 0x2d84), (void *)(__executable_start + 0x3150), (void *)(__executable_start + 0x3314), (void *)(__executable_start + 0x33a4), (void *)(__executable_start + 0x349c), (void *)(__executable_start + 0x34dc), (void *)(__executable_start + 0x353c), (void *)(__executable_start + 0x35f0), (void *)(__executable_start + 0x37d8), (void *)(__executable_start + 0x3850), (void *)(__executable_start + 0x385c), (void *)(__executable_start + 0x38bc), (void *)(__executable_start + 0x3924), (void *)(__executable_start + 0x398c), (void *)(__executable_start + 0x3a6c), (void *)(__executable_start + 0x5dd8), (void *)(__executable_start + 0x5de4), (void *)(__executable_start + 0x5dfc), (void *)(__executable_start + 0x5df0), (void *)(__executable_start + 0x3b18), (void *)(__executable_start + 0x3c0c), (void *)(__executable_start + 0x3d00), (void *)(__executable_start + 0x3d90), (void *)(__executable_start + 0x3fd0), (void *)(__executable_start + 0x4210), (void *)(__executable_start + 0x4358), (void *)(__executable_start + 0x4fdc), (void *)(__executable_start + 0x5130), (void *)(__executable_start + 0x52a4), (void *)(__executable_start + 0x5420), (void *)(__executable_start + 0x5558), (void *)(__executable_start + 0x56cc), (void *)(__executable_start + 0x44c8), (void *)(__executable_start + 0x5b4c) };
