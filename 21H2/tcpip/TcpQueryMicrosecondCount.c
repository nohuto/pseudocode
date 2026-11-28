/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0057AC8
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0002C18 (TcpLimitedTransmitTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C000310C (TcpScheduleFlushDelay.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00035EC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00037C0 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0007CCC (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0009750 (TcpTimerMppTimeoutHandler.c)
 *     TcpSatisfyReceiveRequests @ 0x1C000AD20 (TcpSatisfyReceiveRequests.c)
 *     TcpReenterReceiveDpc @ 0x1C000B310 (TcpReenterReceiveDpc.c)
 *     TcpIndicateData @ 0x1C000C5A0 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0011970 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C0035CB8 (TcpGetTcbConnectionObject.c)
 *     TcpEnqueueTcbSack @ 0x1C00572AC (TcpEnqueueTcbSack.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpPowerStateChangeHandler @ 0x1C0096E98 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0096EE0 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009C5F4 (TcpTailLossProbeTcbSend.c)
 *     TcpCcmSpuriousTimeout @ 0x1C009FB80 (TcpCcmSpuriousTimeout.c)
 *     TcpFlushTcbInput @ 0x1C00A4844 (TcpFlushTcbInput.c)
 *     OlmRssUpdateTimers @ 0x1C00FC7F4 (OlmRssUpdateTimers.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED74 (TcpContinueProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FFF84 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C01000EC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102B64 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C01032B4 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0103DDC (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C01091DC (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C010943C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C0109A04 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C010C6F8 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DA90 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C010E7EC (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C010EE30 (TcpStartPartitionModule.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010F834 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FDF4 (TcpCompleteAcceptSynTcb.c)
 *     TcpControlReceive @ 0x1C01147C8 (TcpControlReceive.c)
 *     TcpFinAcknowledged @ 0x1C0114A24 (TcpFinAcknowledged.c)
 *     CubicEcnEcho @ 0x1C0116534 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01174B0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C011781C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}
