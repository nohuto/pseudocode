/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035ED63
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035EA86 (shell--TaskScheduler--AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___(
        _DWORD *this,
        _DWORD *a2)
{
  CRunnableTask::CRunnableTask(this, (int)this);
  *this = &off_100219C8;
  this[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  return this;
}
