	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetApctl_0000
	IMPORT_START sceNetApctl, 0x00010000, 5
#endif
#ifdef F_sceNetApctl_0001
	IMPORT_FUNC sceNetApctl, 0x8ABADD51, sceNetApctlAddHandler
#endif
#ifdef F_sceNetApctl_0002
	IMPORT_FUNC sceNetApctl, 0x5963991B, sceNetApctlDelHandler
#endif
#ifdef F_sceNetApctl_0003
	IMPORT_FUNC sceNetApctl, 0xCFB957C6, sceNetApctlConnect
#endif
#ifdef F_sceNetApctl_0004
	IMPORT_FUNC sceNetApctl, 0x5DEAC81B, sceNetApctlGetState
#endif
