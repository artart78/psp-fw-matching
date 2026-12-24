typedef unsigned char u8;
typedef unsigned int u32;

u8 D_00002880[0x8] __attribute__((section(".bss"), aligned(64)));
u8 D_00002888[0x38] __attribute__((section(".bss")));
u8 D_000028C0[0x20] __attribute__((section(".bss")));
u8 D_000028E0[0x20] __attribute__((section(".bss")));
u8 D_00002900[0x40] __attribute__((section(".bss")));
u8 D_00002940[0xc0] __attribute__((section(".bss")));
u8 g_sha1_data[0x80] __attribute__((section(".bss")));
u8 g_ecdh_buf[0x40] __attribute__((section(".bss")));
u8 D_00002AC0[0x80] __attribute__((section(".bss")));
u8 D_00002B40[0x40] __attribute__((section(".bss")));
u8 g_ab_kirk_buf[0x940] __attribute__((section(".bss")));

void *g_sha1_ptr __attribute__((section(".data"), aligned(4))) = (void *)&g_sha1_data;
void *D_00002874 __attribute__((section(".data"), aligned(4))) = (void *)&g_ab_kirk_buf;
