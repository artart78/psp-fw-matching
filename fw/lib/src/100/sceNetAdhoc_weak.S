	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetAdhoc_weak_0000
	IMPORT_START sceNetAdhoc, 0x00090000, 5
#endif
#ifdef F_sceNetAdhoc_weak_0001
	IMPORT_FUNC sceNetAdhoc, 0xE1D621D7, sceNetAdhocInit
#endif
#ifdef F_sceNetAdhoc_weak_0002
	IMPORT_FUNC sceNetAdhoc, 0xA62C6F57, sceNetAdhocTerm
#endif
