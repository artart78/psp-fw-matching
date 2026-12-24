	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetAdhocctl_weak_0000
	IMPORT_START sceNetAdhocctl, 0x00090000, 5
#endif
#ifdef F_sceNetAdhocctl_weak_0001
	IMPORT_FUNC sceNetAdhocctl, 0xE26F226E, sceNetAdhocctlInit
#endif
#ifdef F_sceNetAdhocctl_weak_0002
	IMPORT_FUNC sceNetAdhocctl, 0x9D689E13, sceNetAdhocctlTerm
#endif
#ifdef F_sceNetAdhocctl_weak_0003
	IMPORT_FUNC sceNetAdhocctl, 0x0AD043ED, sceNetAdhocctlConnect
#endif
#ifdef F_sceNetAdhocctl_weak_0004
	IMPORT_FUNC sceNetAdhocctl, 0x34401D65, sceNetAdhocctlDisconnect
#endif
#ifdef F_sceNetAdhocctl_weak_0005
	IMPORT_FUNC sceNetAdhocctl, 0x20B317A0, sceNetAdhocctlAddHandler
#endif
#ifdef F_sceNetAdhocctl_weak_0006
	IMPORT_FUNC sceNetAdhocctl, 0x6402490B, sceNetAdhocctlDelHandler
#endif
#ifdef F_sceNetAdhocctl_weak_0007
	IMPORT_FUNC sceNetAdhocctl, 0x75ECD386, sceNetAdhocctlGetState
#endif
