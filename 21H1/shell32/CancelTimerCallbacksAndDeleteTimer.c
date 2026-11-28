/*
 * XREFs of CancelTimerCallbacksAndDeleteTimer @ 0x69CC324F
 * Callers:
 *     DestroyAggregateSession @ 0x69CC3525 (DestroyAggregateSession.c)
 * Callees:
 *     <none>
 */

void __thiscall CancelTimerCallbacksAndDeleteTimer(PTP_TIMER *this)
{
  _TP_TIMER *v2; // eax

  v2 = this[50];
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0, 0, 0);
    WaitForThreadpoolTimerCallbacks(this[50], 1);
    CloseThreadpoolTimer(this[50]);
    this[50] = 0;
  }
}
