	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetIfhandle_driver_weak_0000
	IMPORT_START sceNetIfhandle_driver, 0x00090000, 5
#endif
#ifdef F_sceNetIfhandle_driver_weak_0001
	IMPORT_FUNC sceNetIfhandle_driver, 0x15CFE3C0, sceNetMallocInternal
#endif
#ifdef F_sceNetIfhandle_driver_weak_0002
	IMPORT_FUNC sceNetIfhandle_driver, 0x76BAD213, sceNetFreeInternal
#endif
#ifdef F_sceNetIfhandle_driver_weak_0003
	IMPORT_FUNC sceNetIfhandle_driver, 0x1560F143, sceNetMCopyback
#endif
#ifdef F_sceNetIfhandle_driver_weak_0004
	IMPORT_FUNC sceNetIfhandle_driver, 0x9A6261EC, sceNetMCopydata
#endif
#ifdef F_sceNetIfhandle_driver_weak_0005
	IMPORT_FUNC sceNetIfhandle_driver, 0xF8825DC4, sceNetMFree
#endif
#ifdef F_sceNetIfhandle_driver_weak_0006
	IMPORT_FUNC sceNetIfhandle_driver, 0xF56FAC82, sceNetMFreem
#endif
#ifdef F_sceNetIfhandle_driver_weak_0007
	IMPORT_FUNC sceNetIfhandle_driver, 0x0542835F, sceNetIfhandle_driver_0542835F
#endif
#ifdef F_sceNetIfhandle_driver_weak_0008
	IMPORT_FUNC sceNetIfhandle_driver, 0x773FC77C, sceNetIfhandle_driver_773FC77C
#endif
#ifdef F_sceNetIfhandle_driver_weak_0009
	IMPORT_FUNC sceNetIfhandle_driver, 0x9CBA24D4, sceNetIfhandle_driver_9CBA24D4
#endif
#ifdef F_sceNetIfhandle_driver_weak_0010
	IMPORT_FUNC sceNetIfhandle_driver, 0xC5623112, sceNetIfhandle_driver_C5623112
#endif
