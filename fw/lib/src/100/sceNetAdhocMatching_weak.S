	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetAdhocMatching_weak_0000
	IMPORT_START sceNetAdhocMatching, 0x00090000, 5
#endif
#ifdef F_sceNetAdhocMatching_weak_0001
	IMPORT_FUNC sceNetAdhocMatching, 0x2A2A1E07, sceNetAdhocMatchingInit
#endif
#ifdef F_sceNetAdhocMatching_weak_0002
	IMPORT_FUNC sceNetAdhocMatching, 0x7945ECDA, sceNetAdhocMatchingTerm
#endif
