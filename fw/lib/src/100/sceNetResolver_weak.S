	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetResolver_weak_0000
	IMPORT_START sceNetResolver, 0x00090000, 5
#endif
#ifdef F_sceNetResolver_weak_0001
	IMPORT_FUNC sceNetResolver, 0xF3370E61, sceNetResolverInit
#endif
#ifdef F_sceNetResolver_weak_0002
	IMPORT_FUNC sceNetResolver, 0x6138194A, sceNetResolverTerm
#endif
