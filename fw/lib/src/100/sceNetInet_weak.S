	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetInet_weak_0000
	IMPORT_START sceNetInet, 0x00090000, 5
#endif
#ifdef F_sceNetInet_weak_0001
	IMPORT_FUNC sceNetInet, 0x17943399, sceNetInetInit
#endif
#ifdef F_sceNetInet_weak_0002
	IMPORT_FUNC sceNetInet, 0xA9ED66B9, sceNetInetTerm
#endif
