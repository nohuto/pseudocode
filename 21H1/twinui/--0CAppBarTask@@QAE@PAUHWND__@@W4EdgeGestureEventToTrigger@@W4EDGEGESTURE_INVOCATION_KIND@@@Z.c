/*
 * XREFs of ??0CAppBarTask@@QAE@PAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x10235116
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall CAppBarTask::CAppBarTask(_DWORD *this, int a2, int a3, int a4)
{
  _DWORD *result; // eax

  CRunnableTask::CRunnableTask(this, (int)this);
  this[10] = a2;
  this[11] = a3;
  this[12] = a4;
  result = this;
  *this = &CAppBarTask::`vftable'{for `IRunnableTask'};
  this[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
