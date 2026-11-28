/*
 * XREFs of TcpDeferExecution @ 0x1C004CECC
 * Callers:
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C00642FC (TcpScheduleFlushDelay.c)
 *     TcpSatisfyReceiveRequests @ 0x1C006BF10 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C006D790 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     OlmRssUpdateTimers @ 0x1C00FB0D4 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0107ABC (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010BF68 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004CF04 (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpDeferExecution(__int64 a1, unsigned int a2)
{
  return TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2]);
}
