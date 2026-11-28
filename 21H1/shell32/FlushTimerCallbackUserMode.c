/*
 * XREFs of FlushTimerCallbackUserMode @ 0x69CC3760
 * Callers:
 *     <none>
 * Callees:
 *     TlgAggregateFlushTimerCallback @ 0x69CC3A02 (TlgAggregateFlushTimerCallback.c)
 */

void __stdcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  TlgAggregateFlushTimerCallback(a2);
}
