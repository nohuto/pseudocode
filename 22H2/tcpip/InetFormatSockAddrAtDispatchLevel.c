/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C004784C
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0002AB8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000F3E0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C000F75C (TcpResolveConnectRequestToPorts.c)
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C00236C0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C004CD84 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C004D130 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00638D4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086024 (TcpDisconnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093D90 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009E02C (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FE318 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0100664 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01008A4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0101054 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C01011E0 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0101B94 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C01032A8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0103F0C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0105BC4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C01134C4 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011417C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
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
