/*
 * XREFs of ?CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z @ 0x18050ED8C
 * Callers:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18050FE4C (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 */

struct CSnapRTask *__fastcall CSnapRTask_Create(struct CUADBLog *a1)
{
  struct CSnapRTask *result; // rax

  result = (struct CSnapRTask *)operator new(0x50uLL);
  if ( result )
  {
    *((_QWORD *)result + 5) = 1LL;
    *(_QWORD *)result = &CSnapRTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)result + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)result + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)result + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)result + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_DWORD *)result + 12) = 0;
    *((_QWORD *)result + 7) = 0LL;
    *((_DWORD *)result + 16) = 0;
    *((_QWORD *)result + 9) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 300);
    *((_QWORD *)result + 9) = a1;
  }
  return result;
}
