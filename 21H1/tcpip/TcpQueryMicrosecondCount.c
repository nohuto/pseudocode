/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C000AD48
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbDelay @ 0x1C0009B38 (TcpTcbDelay.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000ADE0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000AF54 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C000ED58 (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00107D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0011DA0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0013330 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0018460 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpGetTcbConnectionObject @ 0x1C002364C (TcpGetTcbConnectionObject.c)
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00589E0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C007E584 (TcpLimitedTransmitTcbSend.c)
 *     TcpPowerStateChangeHandler @ 0x1C008B828 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008B870 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0090F94 (TcpTailLossProbeTcbSend.c)
 *     TcpCcmSpuriousTimeout @ 0x1C0093FEC (TcpCcmSpuriousTimeout.c)
 *     TcpFlushTcbInput @ 0x1C00984B4 (TcpFlushTcbInput.c)
 *     OlmRssUpdateTimers @ 0x1C00FC834 (OlmRssUpdateTimers.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED9C (TcpContinueProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FFF94 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C01000FC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102B74 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0103D18 (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C0106C30 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C01094BC (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C010971C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C0109CE4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C010C9D8 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DD70 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C010EACC (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C010F110 (TcpStartPartitionModule.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010FB14 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01100D4 (TcpCompleteAcceptSynTcb.c)
 *     CubicEcnEcho @ 0x1C01152E4 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0116260 (TcpTcbReassemblyRateTimeout.c)
 *     TcpControlReceive @ 0x1C01166C0 (TcpControlReceive.c)
 *     TcpFinAcknowledged @ 0x1C011691C (TcpFinAcknowledged.c)
 *     TcpOutputTcbDelay @ 0x1C0117BAC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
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
