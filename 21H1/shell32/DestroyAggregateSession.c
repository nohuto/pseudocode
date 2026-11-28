/*
 * XREFs of DestroyAggregateSession @ 0x69CC3525
 * Callers:
 *     _TlgRegisterAggregateProviderEx@16 @ 0x69956B40 (_TlgRegisterAggregateProviderEx@16.c)
 *     CreateTlgAggregateSession @ 0x69956D9B (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x69CC324F (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __thiscall DestroyAggregateSession(PTP_TIMER *lpMem)
{
  HANDLE ProcessHeap; // eax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer(lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
