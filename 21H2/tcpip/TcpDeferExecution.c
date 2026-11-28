/*
 * XREFs of TcpDeferExecution @ 0x1C001FFAC
 * Callers:
 *     TcpScheduleFlushDelay @ 0x1C000310C (TcpScheduleFlushDelay.c)
 *     TcpSatisfyReceiveRequests @ 0x1C000AD20 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C000C5A0 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     OlmRssUpdateTimers @ 0x1C00FC7F4 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C01091DC (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D688 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C001FFE4 (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpDeferExecution(__int64 a1, unsigned int a2)
{
  return TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2]);
}
