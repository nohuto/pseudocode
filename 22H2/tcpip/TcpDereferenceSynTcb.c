/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00F5D04
 * Callers:
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C006AAB0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     TcpConnectionRundown @ 0x1C00F518C (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F6258 (TcpEnumerateConnections.c)
 *     TcpSynTcbSend @ 0x1C00FE9CC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0109DB0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010E4F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010E60C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010E6D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0113A90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C010E290 (TcpCleanupSynTcb.c)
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
