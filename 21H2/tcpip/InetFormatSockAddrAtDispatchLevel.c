/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C001A928
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00026E4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C00078E0 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C001FE64 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0056E78 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0063CAC (TcpResolveConnectRequestToPorts.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C0079F20 (UdpSendMessagesOnPath.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871B0 (TcpDisconnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0095C40 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009FEDC (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D84 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0101FC4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0102774 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102900 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C01032B4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C01049C8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C010562C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01072E4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C0114BE4 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011589C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C001CBBC (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(unsigned __int16 a1, char a2, int a3, int a4, int a5, __int16 a6)
{
  int v7; // r8d
  char *v8; // rbx
  unsigned __int16 v9; // ax
  int v10; // edx

  v7 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (char *)InetSockAddrStorage + 128 * (__int64)v7;
  v9 = 23;
  if ( a2 != 1 )
    v9 = a1;
  v10 = a5;
  LOBYTE(v10) = a2;
  InetSetSockAddr(v9, v10, (_DWORD)InetSockAddrStorage + (v7 << 7), a4, a5, a6);
  return v8;
}
