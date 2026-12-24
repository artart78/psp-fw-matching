	.set noreorder

#include "pspimport.s"

#ifdef F_sceNetAdhocDownload_weak_0000
	IMPORT_START sceNetAdhocDownload, 0x00090000, 5
#endif
#ifdef F_sceNetAdhocDownload_weak_0001
	IMPORT_FUNC sceNetAdhocDownload, 0xA21FEF45, sceNetAdhocDownloadInitServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0002
	IMPORT_FUNC sceNetAdhocDownload, 0x13DAB550, sceNetAdhocDownloadCreateServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0003
	IMPORT_FUNC sceNetAdhocDownload, 0x2B6FB0DA, sceNetAdhocDownloadStartServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0004
	IMPORT_FUNC sceNetAdhocDownload, 0xF8FC359E, sceNetAdhocDownloadReplySession
#endif
#ifdef F_sceNetAdhocDownload_weak_0005
	IMPORT_FUNC sceNetAdhocDownload, 0xD0189004, sceNetAdhocDownloadSend
#endif
#ifdef F_sceNetAdhocDownload_weak_0006
	IMPORT_FUNC sceNetAdhocDownload, 0xA70FDFBE, sceNetAdhocDownloadAbortSend
#endif
#ifdef F_sceNetAdhocDownload_weak_0007
	IMPORT_FUNC sceNetAdhocDownload, 0xF76147B1, sceNetAdhocDownloadStopServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0008
	IMPORT_FUNC sceNetAdhocDownload, 0x7A483F9E, sceNetAdhocDownloadDeleteServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0009
	IMPORT_FUNC sceNetAdhocDownload, 0x117CA01A, sceNetAdhocDownloadTermServer
#endif
#ifdef F_sceNetAdhocDownload_weak_0010
	IMPORT_FUNC sceNetAdhocDownload, 0x3082F4E2, sceNetAdhocDownloadInitClient
#endif
#ifdef F_sceNetAdhocDownload_weak_0011
	IMPORT_FUNC sceNetAdhocDownload, 0x57A51DD0, sceNetAdhocDownloadCreateClient
#endif
#ifdef F_sceNetAdhocDownload_weak_0012
	IMPORT_FUNC sceNetAdhocDownload, 0x314ED31E, sceNetAdhocDownloadStartClient
#endif
#ifdef F_sceNetAdhocDownload_weak_0013
	IMPORT_FUNC sceNetAdhocDownload, 0x22C2BCC6, sceNetAdhocDownloadGetServerList
#endif
#ifdef F_sceNetAdhocDownload_weak_0014
	IMPORT_FUNC sceNetAdhocDownload, 0x4E6029F1, sceNetAdhocDownloadRequestSession
#endif
#ifdef F_sceNetAdhocDownload_weak_0015
	IMPORT_FUNC sceNetAdhocDownload, 0x8A5500E0, sceNetAdhocDownloadAbortRequestSession
#endif
#ifdef F_sceNetAdhocDownload_weak_0016
	IMPORT_FUNC sceNetAdhocDownload, 0x8846D2B0, sceNetAdhocDownloadRecv
#endif
#ifdef F_sceNetAdhocDownload_weak_0017
	IMPORT_FUNC sceNetAdhocDownload, 0x1AD5CC88, sceNetAdhocDownloadAbortRecv
#endif
#ifdef F_sceNetAdhocDownload_weak_0018
	IMPORT_FUNC sceNetAdhocDownload, 0x469F6B83, sceNetAdhocDownloadStopClient
#endif
#ifdef F_sceNetAdhocDownload_weak_0019
	IMPORT_FUNC sceNetAdhocDownload, 0x378D4311, sceNetAdhocDownloadDeleteClient
#endif
#ifdef F_sceNetAdhocDownload_weak_0020
	IMPORT_FUNC sceNetAdhocDownload, 0xBF1433F0, sceNetAdhocDownloadTermClient
#endif
