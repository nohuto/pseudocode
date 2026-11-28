/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00026E4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C00078E0 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C00197E0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C001B520 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C001FE64 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C002B610 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0056E78 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0063CAC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0063EE0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C0079F20 (UdpSendMessagesOnPath.c)
 *     RawReceiveDatagrams @ 0x1C007FECC (RawReceiveDatagrams.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0085D70 (UdpBindEndpointInspectComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871B0 (TcpDisconnectTcbComplete.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00934A0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00936E0 (RawBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C0094BD8 (RawBeginMessageIndication.c)
 *     RawSendMessages @ 0x1C0095A08 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0095C40 (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C0097078 (RawCloseEndpoint.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00979E0 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C0097C8C (TcpCloseEndpoint.c)
 *     UdpQueryOffloadSupport @ 0x1C009FEDC (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D84 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0101FC4 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C010218C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C0102774 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102900 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C01032B4 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0103698 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C01049C8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0104EE0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C010562C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01072E4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BF60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0111E00 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C0114BE4 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011589C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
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
