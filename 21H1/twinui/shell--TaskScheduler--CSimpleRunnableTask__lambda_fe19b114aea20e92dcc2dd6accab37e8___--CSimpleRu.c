/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___ @ 0x10362166
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___ @ 0x10361F3D (shell--TaskScheduler--AddTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___(
        _DWORD *this,
        _DWORD *a2)
{
  CRunnableTask::CRunnableTask(this, (int)this);
  *this = &off_10021BC0;
  this[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  return this;
}
