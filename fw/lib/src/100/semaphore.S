	.set noreorder

#include "pspimport.s"

#ifdef F_semaphore_0000
	IMPORT_START semaphore, 0x00010000, 5
#endif
#ifdef F_semaphore_0001
	IMPORT_FUNC semaphore, 0x4C537C72, sceUtilsBufferCopyWithRange
#endif
#ifdef F_semaphore_0002
	IMPORT_FUNC semaphore, 0x77E97079, sceUtilsBufferCopyByPollingWithRange
#endif
