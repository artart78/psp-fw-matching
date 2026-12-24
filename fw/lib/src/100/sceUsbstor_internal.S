	.set noreorder

#include "pspimport.s"

#ifdef F_sceUsbstor_internal_0000
	IMPORT_START sceUsbstor_internal, 0x00010000, 5
#endif
#ifdef F_sceUsbstor_internal_0001
	IMPORT_FUNC sceUsbstor_internal, 0xDC1A5833, sceUsbstorSendData
#endif
#ifdef F_sceUsbstor_internal_0002
	IMPORT_FUNC sceUsbstor_internal, 0xFC4D0080, sceUsbstorRecvData
#endif
#ifdef F_sceUsbstor_internal_0003
	IMPORT_FUNC sceUsbstor_internal, 0x489E6BF1, sceUsbstor_internal_489E6BF1
#endif
#ifdef F_sceUsbstor_internal_0004
	IMPORT_FUNC sceUsbstor_internal, 0x2CAFEFF1, sceUsbstor_internal_2CAFEFF1
#endif
#ifdef F_sceUsbstor_internal_0005
	IMPORT_FUNC sceUsbstor_internal, 0x50F99EAD, sceUsbstorGetString
#endif
