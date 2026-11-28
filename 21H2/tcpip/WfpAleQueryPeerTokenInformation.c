/*
 * XREFs of WfpAleQueryPeerTokenInformation @ 0x1C013D770
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C001D254 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C006FAD0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepQuerySecurity @ 0x1C0134878 (WfpAlepQuerySecurity.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleQueryPeerTokenInformation(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  int v9; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v6 = *(unsigned int **)(a1 + 216);
  if ( *v6 )
  {
    v7 = *v6;
    v8 = (_QWORD *)(*((_QWORD *)v6 + 1) + 24LL);
    do
    {
      v9 = *((_DWORD *)v8 - 4);
      if ( v9 )
      {
        if ( v9 == 1 )
          *a3 = *v8;
      }
      else
      {
        *a2 = *v8;
      }
      v8 += 4;
      --v7;
    }
    while ( v7 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
