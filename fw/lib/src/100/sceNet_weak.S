	.set noreorder

#include "pspimport.s"

#ifdef F_sceNet_weak_0000
	IMPORT_START sceNet, 0x00090000, 5
#endif
#ifdef F_sceNet_weak_0001
	IMPORT_FUNC sceNet, 0x39AF39A6, sceNetInit
#endif
#ifdef F_sceNet_weak_0002
	IMPORT_FUNC sceNet, 0x281928A9, sceNetTerm
#endif
#ifdef F_sceNet_weak_0003
	IMPORT_FUNC sceNet, 0x89360950, sceNetEtherNtostr
#endif
#ifdef F_sceNet_weak_0004
	IMPORT_FUNC sceNet, 0x0BF0A3AE, sceNetGetLocalEtherAddr
#endif
