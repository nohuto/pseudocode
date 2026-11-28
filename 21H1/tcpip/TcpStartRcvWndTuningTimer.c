/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C0098610
 * Callers:
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0098460 (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00985BC (TcpRtbNotifyInputReleased.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartRcvWndTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick(TimerTable, v1);
}
