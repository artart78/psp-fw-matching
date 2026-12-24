	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetAdhocMatching_0000
	IMPORT_START sceNetAdhocMatching, 0x00010000, 5
#endif
#ifdef F_sceNetAdhocMatching_0001
	IMPORT_FUNC sceNetAdhocMatching, 0xCA5EDA6F, sceNetAdhocMatchingCreate
#endif
#ifdef F_sceNetAdhocMatching_0002
	IMPORT_FUNC sceNetAdhocMatching, 0x93EF3843, sceNetAdhocMatchingStart
#endif
#ifdef F_sceNetAdhocMatching_0003
	IMPORT_FUNC sceNetAdhocMatching, 0x32B156B3, sceNetAdhocMatchingStop
#endif
#ifdef F_sceNetAdhocMatching_0004
	IMPORT_FUNC sceNetAdhocMatching, 0xF16EAF4F, sceNetAdhocMatchingDelete
#endif
#ifdef F_sceNetAdhocMatching_0005
	IMPORT_FUNC sceNetAdhocMatching, 0x5E3D4B79, sceNetAdhocMatchingSelectTarget
#endif
#ifdef F_sceNetAdhocMatching_0006
	IMPORT_FUNC sceNetAdhocMatching, 0xEA3C6108, sceNetAdhocMatchingCancelTarget
#endif
