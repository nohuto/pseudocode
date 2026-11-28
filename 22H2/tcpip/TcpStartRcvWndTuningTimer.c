/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00A2920
 * Callers:
 *     TcpDeliverReceive @ 0x1C006C560 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A2770 (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00A28CC (TcpRtbNotifyInputReleased.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004CF04 (TcpTimerUpdateNextExpirationTick.c)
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
