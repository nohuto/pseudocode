/*
 * XREFs of TcpDereferenceTcb @ 0x1C000BB04
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectReceive @ 0x1C004F4CC (TcpInspectReceive.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C0073BE0 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0074B80 (TcpTlProviderReleaseIndicationList.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0090F94 (TcpTailLossProbeTcbSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0A30 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00F0AC0 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00F0D80 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00F68FC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F79B8 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8EBC (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00FEB88 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FF32C (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF40C (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0102620 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102710 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeleteTcbWithSource @ 0x1C0102CF0 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C010457C (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C01049A0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107A74 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C0109390 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A3A0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DD70 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMatchControlReceive @ 0x1C0116D44 (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0116F1C (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C0117510 (TcpTcbControlReceive.c)
 *     TcpFlushDelay @ 0x1C01179B4 (TcpFlushDelay.c)
 *     WfpAleCompleteOperation @ 0x1C01373E0 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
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
