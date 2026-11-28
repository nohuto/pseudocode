/*
 * XREFs of TcpDereferenceListener @ 0x1C0021000
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0020E40 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008FE60 (TcpCloseListenerWorkQueueRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0A30 (InetInspectDereferenceEndpoint.c)
 *     TcpEnumerateListeners @ 0x1C00F8244 (TcpEnumerateListeners.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C010B710 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010BE70 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C240 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010FC90 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090530 (TcpCleanupListenerWorkQueueRoutine.c)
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
