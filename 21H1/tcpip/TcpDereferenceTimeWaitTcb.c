/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C0098B10
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C0098808 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0098980 (TcpTimeWaitTcbReceive.c)
 *     TcpConnectionRundown @ 0x1C00F68FC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F79B8 (TcpEnumerateConnections.c)
 *     TcpInsertSynTcb @ 0x1C0110AE8 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111500 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0111430 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb(a1);
  return v1;
}
