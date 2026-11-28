/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140006900
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140005CB0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140005D08 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140006830 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x1400068A0 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400068B8 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) < 0 )
    return 14;
  else
    *((_DWORD *)this + 14) = 1;
  return v2;
}
