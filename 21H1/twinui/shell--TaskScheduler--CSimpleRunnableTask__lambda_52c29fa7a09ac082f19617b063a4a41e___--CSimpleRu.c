/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___ @ 0x1035EDA2
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___ @ 0x1035EAF2 (shell--TaskScheduler--AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___(
        _DWORD *this,
        _DWORD *a2)
{
  CRunnableTask::CRunnableTask(this, (int)this);
  *this = &off_10021980;
  this[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  return this;
}
