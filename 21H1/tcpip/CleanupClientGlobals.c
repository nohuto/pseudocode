/*
 * XREFs of CleanupClientGlobals @ 0x1C01B405C
 * Callers:
 *     PtClientUninitialize @ 0x1C01B45E4 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4684 (PtSocketClientInitialize.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     FseWskStopWorkQueue @ 0x1C01B66B0 (FseWskStopWorkQueue.c)
 */

void CleanupClientGlobals()
{
  __int64 v0; // rcx
  char *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  PVOID v4; // rcx

  v0 = *((_QWORD *)gPtClientGlobals + 14) + 88LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v0 + 8))();
  v1 = (char *)gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 14) = 0LL;
  FseWskStopWorkQueue(v1 + 48);
  v2 = *((_QWORD *)gPtClientGlobals + 15) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v2 + 8))();
  v3 = *((_QWORD *)gPtClientGlobals + 15) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v3 + 8))();
  v4 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 15) = 0LL;
  ExFreePoolWithTag(v4, 0x6C477346u);
}
