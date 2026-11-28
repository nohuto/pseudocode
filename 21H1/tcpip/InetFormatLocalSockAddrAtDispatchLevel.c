/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000213C (TcpEndTcbRcvWndTuning.c)
 *     TcpKeepAliveTimeout @ 0x1C0009A8C (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C001F624 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0020E40 (TcpCreateListenerInspectComplete.c)
 *     UdpSendMessages @ 0x1C0021780 (UdpSendMessages.c)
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
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C005D5A0 (TcpTlEndpointCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0066C80 (TcpBindEndpointInspectComplete.c)
 *     RawReceiveDatagrams @ 0x1C0075AFC (RawReceiveDatagrams.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C3C0 (UdpBindEndpointInspectComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0087FA0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00881E0 (RawBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C00896C8 (RawBeginMessageIndication.c)
 *     RawSendMessages @ 0x1C008A4D8 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008A710 (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C008BA08 (RawCloseEndpoint.c)
 *     TcpNlClientLocalAddressChange @ 0x1C008C360 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C008C60C (TcpCloseEndpoint.c)
 *     UdpQueryOffloadSupport @ 0x1C009434C (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D94 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0101FD4 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C010219C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C0102784 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102910 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01036A8 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104A48 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01051CC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01075C4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107D48 (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C240 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0112190 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C0116ADC (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011778C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  int v4; // ecx
  __int64 v6; // rax
  void *v7; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v8; // eax

  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( a3 )
  {
    v6 = *(_QWORD *)(a3 + 16);
    v7 = *(void **)v6;
    v8 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v6 + 8);
  }
  else
  {
    v8 = scopeid_unspecified.0;
    v7 = (void *)&in6addr_any;
    if ( (_WORD)v4 != 23 )
      v7 = (void *)&in4addr_any;
  }
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetFormatSockAddrAtDispatchLevel)(
           v4,
           a2,
           0,
           (_DWORD)v7,
           v8,
           a4);
}
