/*
 * XREFs of DSA_Destroy @ 0x180085CA0
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180076760 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     DSA_Clone @ 0x180077E60 (DSA_Clone.c)
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x1802A8314 (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180402320 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_DestroyCallback @ 0x180406C90 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( !HeapFree(v4, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
