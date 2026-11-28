/*
 * XREFs of DestroyAggregateSession @ 0x180545788
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800ABAC0 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1800ABF50 (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1805453D8 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
