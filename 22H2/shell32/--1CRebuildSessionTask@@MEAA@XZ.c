/*
 * XREFs of ??1CRebuildSessionTask@@MEAA@XZ @ 0x18050E9BC
 * Callers:
 *     ??_ECRebuildSessionTask@@MEAAPEAXI@Z @ 0x18050EB30 (--_ECRebuildSessionTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18050F45C (-Release@CUADBLog@@QEAAKXZ.c)
 */

void __fastcall CRebuildSessionTask::~CRebuildSessionTask(CRebuildSessionTask *this)
{
  CUADBLog *v2; // rcx

  *(_QWORD *)this = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v2 = (CUADBLog *)*((_QWORD *)this + 9);
  if ( v2 )
    CUADBLog::Release(v2);
  CRunnableTask::~CRunnableTask(this);
}
