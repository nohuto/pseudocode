/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00F7470
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0010940 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpConnectionRundown @ 0x1C00F68FC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F79B8 (TcpEnumerateConnections.c)
 *     TcpSynTcbSend @ 0x1C01000FC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B7B0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010FEF8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C011000C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01100D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01170A0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C010FC90 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
    TcpCleanupSynTcb((PSLIST_ENTRY)a1);
  return v1;
}
