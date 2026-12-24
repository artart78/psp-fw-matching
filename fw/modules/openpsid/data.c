typedef unsigned char u8;
typedef unsigned int u32;

u8 g_openPsidSema[0x40] __attribute__((section(".bss"), aligned(64)));
u8 g_openPsidCert[0xc0] __attribute__((section(".bss")));
