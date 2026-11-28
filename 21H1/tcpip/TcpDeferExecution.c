/*
 * XREFs of TcpDeferExecution @ 0x1C000A780
 * Callers:
 *     TcpTcbDelay @ 0x1C0009B38 (TcpTcbDelay.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0011DA0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0013330 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 *     OlmRssUpdateTimers @ 0x1C00FC834 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C01094BC (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D968 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpDeferExecution(__int64 a1, unsigned int a2)
{
  return TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2]);
}
