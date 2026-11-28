/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C0127AB4
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0003480 (WfpAlepEndpointCleanup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C007B230 (WfpAleFreeRemoteEndpoint.c)
 *     TlShimPurgeAllLayerCache @ 0x1C0127A7C (TlShimPurgeAllLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C0127B3C (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C012813C (TlShimpPurgeLayerCache.c)
 */

double __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  double result; // xmm0_8
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  result = 0.0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = v6;
  if ( *(_BYTE *)(v6 + 56) )
  {
    v4 = 0LL;
    v6 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    return TlShimReleaseLayerCache(&v6);
  return result;
}
