/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C9D
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C30 (shell--TaskScheduler--AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WIND.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v4; // ecx
  _DWORD *result; // eax

  CRunnableTask::CRunnableTask(this, (int)this);
  *this = &off_10003110;
  this[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
  this[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
  this[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  this[11] = 0;
  v4 = *a3;
  *a3 = 0;
  result = this;
  this[11] = v4;
  return result;
}
