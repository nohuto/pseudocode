/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00A2E20
 * Callers:
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A2B18 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2C90 (TcpTimeWaitTcbReceive.c)
 *     TcpConnectionRundown @ 0x1C00F518C (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F6258 (TcpEnumerateConnections.c)
 *     TcpInsertSynTcb @ 0x1C010F014 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C010FA30 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C010F960 (TcpCleanupTimeWaitTcb.c)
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
