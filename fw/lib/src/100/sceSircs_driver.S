	.set noreorder

#include "pspimport.s"

#ifdef F_sceSircs_driver_0000
	IMPORT_START sceSircs_driver, 0x00010000, 5
#endif
#ifdef F_sceSircs_driver_0001
	IMPORT_FUNC sceSircs_driver, 0x71EEF62D, sceSircsSend
#endif
