/*
 * XREFs of TcpDereferenceListener @ 0x1C001B6E0
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpCreateListenerInspectComplete @ 0x1C001B520 (TcpCreateListenerInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C009B580 (TcpCloseListenerWorkQueueRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F09B0 (InetInspectDereferenceEndpoint.c)
 *     TcpEnumerateListeners @ 0x1C00F8204 (TcpEnumerateListeners.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C010B430 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x1C010B610 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010BB90 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BF60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C009BC50 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdx

  if ( !*(_DWORD *)(a1 + 24) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(a1 + 144);
    }
  }
  return v1;
}
