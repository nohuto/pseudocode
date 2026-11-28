/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000213C (TcpEndTcbRcvWndTuning.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpKeepAliveTimeout @ 0x1C0009A8C (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C001F624 (TcpBeginTcbRcvWndTuning.c)
 *     UdpSendMessagesOnPath @ 0x1C00220A0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C004FD74 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005B9EC (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008A710 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009434C (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D94 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0101FD4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0102784 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102910 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104A48 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01075C4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107D48 (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C0116ADC (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011778C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0007168 (InetSetSockAddr.c)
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
