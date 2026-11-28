/*
 * XREFs of TcpDereferenceTcb @ 0x1C0004370
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpInspectFin @ 0x1C002035C (TcpInspectFin.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpSendDatagramsComplete @ 0x1C007CB40 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C007DAE0 (TcpTlProviderReleaseIndicationList.c)
 *     WfpAleStreamLayerChanged @ 0x1C00915B0 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009C5F4 (TcpTailLossProbeTcbSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F09B0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00F0A40 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00F0D00 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8E7C (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00FEB60 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FF304 (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0102610 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102700 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeleteTcbWithSource @ 0x1C0102CE0 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01044FC (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0104920 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C010779C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C01090B0 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A0C0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DA90 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMatchControlReceive @ 0x1C0114E4C (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0115024 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C0115620 (TcpTcbControlReceive.c)
 *     TcpFlushDelay @ 0x1C0117624 (TcpFlushDelay.c)
 *     WfpAleCompleteOperation @ 0x1C0137130 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
    TcpCleanupTcb();
  return v1;
}
