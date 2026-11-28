/*
 * XREFs of CreateTlgAggregateSession @ 0x69956D9B
 * Callers:
 *     _TlgRegisterAggregateProviderEx@16 @ 0x69956B40 (_TlgRegisterAggregateProviderEx@16.c)
 * Callees:
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 *     DestroyAggregateSession @ 0x69CC3525 (DestroyAggregateSession.c)
 */

RTL_SRWLOCK *__fastcall CreateTlgAggregateSession(char a1)
{
  HANDLE ProcessHeap; // eax
  RTL_SRWLOCK *v3; // eax
  RTL_SRWLOCK *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-34h]
  char v7; // [esp+17h] [ebp-19h]

  v7 = 0;
  LODWORD(v6) = 216;
  ProcessHeap = GetProcessHeap();
  v3 = (RTL_SRWLOCK *)HeapAlloc(ProcessHeap, 8u, v6);
  v4 = v3;
  if ( v3 )
  {
    InitializeSRWLock(v3 + 34);
    if ( !a1 || !msPeriod && (v4[50].Ptr = CreateThreadpoolTimer(FlushTimerCallbackUserMode, v4, 0)) != 0 )
      v7 = 1;
  }
  if ( !v7 )
  {
    DestroyAggregateSession(v4);
    return 0;
  }
  return v4;
}
