/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0003708
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B980 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000F3E0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpGetTcbConnectionObject @ 0x1C002543C (TcpGetTcbConnectionObject.c)
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0063E08 (TcpLimitedTransmitTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C00642FC (TcpScheduleFlushDelay.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00647DC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00649B0 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0064BEC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C0068D90 (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0068EBC (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C006A940 (TcpTimerMppTimeoutHandler.c)
 *     TcpSatisfyReceiveRequests @ 0x1C006BF10 (TcpSatisfyReceiveRequests.c)
 *     TcpReenterReceiveDpc @ 0x1C006C500 (TcpReenterReceiveDpc.c)
 *     TcpIndicateData @ 0x1C006D790 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0072B60 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpPowerStateChangeHandler @ 0x1C0094FE8 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0095030 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A744 (TcpTailLossProbeTcbSend.c)
 *     TcpCcmSpuriousTimeout @ 0x1C009DCD0 (TcpCcmSpuriousTimeout.c)
 *     TcpFlushTcbInput @ 0x1C00A27C4 (TcpFlushTcbInput.c)
 *     OlmRssUpdateTimers @ 0x1C00FB0D4 (OlmRssUpdateTimers.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FD654 (TcpContinueProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FE318 (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FE864 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00FE9CC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0101444 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0101B94 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C01026BC (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C0105220 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0107ABC (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C0107D1C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C01082E4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01085C8 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C010AFD8 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010C370 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C010D0CC (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C010D710 (TcpStartPartitionModule.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010E114 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010E6D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpControlReceive @ 0x1C01130A8 (TcpControlReceive.c)
 *     TcpFinAcknowledged @ 0x1C0113304 (TcpFinAcknowledged.c)
 *     CubicEcnEcho @ 0x1C0114E14 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0115D90 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C01160FC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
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
