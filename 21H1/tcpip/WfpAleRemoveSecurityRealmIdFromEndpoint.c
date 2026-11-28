/*
 * XREFs of WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C018372C
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C023EC40 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023F7B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 */

void __fastcall WfpAleRemoveSecurityRealmIdFromEndpoint(__int64 a1)
{
  int v1; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 )
    v1 = (*(_DWORD *)(a1 + 168) >> 14) & 1;
  if ( v1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 240));
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_DWORD *)(a1 + 232) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFBFFF);
  }
}
