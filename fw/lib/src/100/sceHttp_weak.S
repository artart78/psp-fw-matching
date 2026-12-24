	.set noreorder

#include "pspimport.s"

#ifdef F_sceHttp_weak_0000
	IMPORT_START sceHttp, 0x00090000, 5
#endif
#ifdef F_sceHttp_weak_0001
	IMPORT_FUNC sceHttp, 0xAB1ABE07, sceHttpInit
#endif
#ifdef F_sceHttp_weak_0002
	IMPORT_FUNC sceHttp, 0xD1C8945E, sceHttpEnd
#endif
#ifdef F_sceHttp_weak_0003
	IMPORT_FUNC sceHttp, 0x9B1F1F36, sceHttpCreateTemplate
#endif
#ifdef F_sceHttp_weak_0004
	IMPORT_FUNC sceHttp, 0xFCF8C055, sceHttpDeleteTemplate
#endif
#ifdef F_sceHttp_weak_0005
	IMPORT_FUNC sceHttp, 0xCDF8ECB9, sceHttpCreateConnectionWithURL
#endif
#ifdef F_sceHttp_weak_0006
	IMPORT_FUNC sceHttp, 0x5152773B, sceHttpDeleteConnection
#endif
#ifdef F_sceHttp_weak_0007
	IMPORT_FUNC sceHttp, 0xB509B09E, sceHttpCreateRequestWithURL
#endif
#ifdef F_sceHttp_weak_0008
	IMPORT_FUNC sceHttp, 0xA5512E01, sceHttpDeleteRequest
#endif
#ifdef F_sceHttp_weak_0009
	IMPORT_FUNC sceHttp, 0xBB70706F, sceHttpSendRequest
#endif
#ifdef F_sceHttp_weak_0010
	IMPORT_FUNC sceHttp, 0xC10B6BD9, sceHttpAbortRequest
#endif
#ifdef F_sceHttp_weak_0011
	IMPORT_FUNC sceHttp, 0x0282A3BD, sceHttpGetContentLength
#endif
#ifdef F_sceHttp_weak_0012
	IMPORT_FUNC sceHttp, 0x4CC7D78F, sceHttpGetStatusCode
#endif
#ifdef F_sceHttp_weak_0013
	IMPORT_FUNC sceHttp, 0xEDEEB999, sceHttpReadData
#endif
#ifdef F_sceHttp_weak_0014
	IMPORT_FUNC sceHttp, 0xD081EC8F, sceHttpGetNetworkErrno
#endif
