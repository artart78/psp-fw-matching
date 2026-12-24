	.set noreorder

#include "pspimport.s"

#ifdef F_sceNet_0000
	IMPORT_START sceNet, 0x00010000, 5
#endif
#ifdef F_sceNet_0001
	IMPORT_FUNC sceNet, 0x50647530, sceNetFreeThreadinfo
#endif
#ifdef F_sceNet_0002
	IMPORT_FUNC sceNet, 0x0BF0A3AE, sceNetGetLocalEtherAddr
#endif
