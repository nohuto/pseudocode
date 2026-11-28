/*
 * XREFs of TcpDereferenceTcb @ 0x1C0065560
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectFin @ 0x1C004D27C (TcpInspectFin.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     TcpInspectReceive @ 0x1C00641B4 (TcpInspectReceive.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpSendDatagramsComplete @ 0x1C007CCF0 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C007DC90 (TcpTlProviderReleaseIndicationList.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F700 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A744 (TcpTailLossProbeTcbSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00EF2A0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00EF330 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00EF5F0 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00F518C (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F6258 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F775C (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00FD440 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FDBE4 (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FDCC4 (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0100EF0 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0100FE0 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeleteTcbWithSource @ 0x1C01015C0 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0102DDC (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0103200 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0106074 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C0107990 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C01085C8 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01089A0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010C370 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMatchControlReceive @ 0x1C011372C (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0113904 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C0113F00 (TcpTcbControlReceive.c)
 *     TcpFlushDelay @ 0x1C0115F04 (TcpFlushDelay.c)
 *     WfpAleCompleteOperation @ 0x1C01357D0 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C004D660 (TcpCleanupTcb.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
    TcpCleanupTcb(a1);
  return v1;
}
