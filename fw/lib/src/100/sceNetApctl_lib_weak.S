	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetApctl_lib_weak_0000
	IMPORT_START sceNetApctl_lib, 0x00090000, 5
#endif
#ifdef F_sceNetApctl_lib_weak_0001
	IMPORT_FUNC sceNetApctl_lib, 0xB3CF6849, sceNetApctlScan
#endif
#ifdef F_sceNetApctl_lib_weak_0002
	IMPORT_FUNC sceNetApctl_lib, 0x0C7FFA5C, sceNetApctlGetBSSDescIDList
#endif
#ifdef F_sceNetApctl_lib_weak_0003
	IMPORT_FUNC sceNetApctl_lib, 0x96BEB231, sceNetApctlGetBSSDescEntry
#endif
