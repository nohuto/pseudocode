/*
 * XREFs of _TlgUnregisterAggregateProvider@4 @ 0x69958043
 * Callers:
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x6995814E (LookUpTableFlushComplete.c)
 */

ULONG TlgUnregisterAggregateProvider()
{
  PTP_TIMER *v0; // edi
  int v1; // ecx
  int *v2; // edx
  int *v3; // eax
  _TP_TIMER *v4; // eax
  ULONG result; // eax
  _TP_TIMER *v6; // eax
  HANDLE ProcessHeap; // eax
  REGHANDLE v8; // [esp-10h] [ebp-14h]
  REGHANDLE v9; // [esp-10h] [ebp-14h]
  REGHANDLE v10; // [esp-8h] [ebp-Ch]

  if ( (void (__stdcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))dword_69D41CF0 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0;
    AcquireSRWLockExclusive(&stru_69D45C88);
    v1 = dword_69D45C8C;
    v2 = &dword_69D45C8C;
    while ( v1 )
    {
      v3 = (int *)(v1 + 196);
      if ( *(int **)(v1 + 192) == &dword_69D41CD0 )
      {
        v0 = (PTP_TIMER *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete();
        if ( !dword_69D45C8C )
        {
          v8 = qword_69D41DC8;
          dword_69D41DB0 = 0;
          qword_69D41DC8 = 0LL;
          EventUnregister(v8);
        }
        break;
      }
      v2 = (int *)(v1 + 196);
      v1 = *v3;
    }
    ReleaseSRWLockExclusive(&stru_69D45C88);
    if ( v0 )
    {
      v4 = v0[50];
      if ( v4 )
      {
        SetThreadpoolTimer(v4, 0, 0, 0);
        WaitForThreadpoolTimerCallbacks(v0[50], 1);
        CloseThreadpoolTimer(v0[50]);
        v0[50] = 0;
      }
    }
    v9 = qword_69D41CE8;
    dword_69D41CD0 = 0;
    qword_69D41CE8 = 0LL;
    result = EventUnregister(v9);
    if ( v0 )
    {
      v6 = v0[50];
      if ( v6 )
      {
        SetThreadpoolTimer(v6, 0, 0, 0);
        WaitForThreadpoolTimerCallbacks(v0[50], 1);
        CloseThreadpoolTimer(v0[50]);
        v0[50] = 0;
      }
      ProcessHeap = GetProcessHeap();
      return HeapFree(ProcessHeap, 0, v0);
    }
  }
  else
  {
    v10 = qword_69D41CE8;
    dword_69D41CD0 = 0;
    qword_69D41CE8 = 0LL;
    return EventUnregister(v10);
  }
  return result;
}
