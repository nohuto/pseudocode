/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C00485B0
 * Callers:
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00478B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0048440 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00557C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F5E1C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0101F78 (TcpFinishDeferredPortSelection.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0110840 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0110C10 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0110DA0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 136));
    }
  }
  return v1;
}
