/*
 * XREFs of ??0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F3694
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F3B30 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180097D9C (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall CAppBarTask::CAppBarTask(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)a1 = &CAppBarTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  result = a1;
  *(_DWORD *)(a1 + 84) = a4;
  *(_DWORD *)(a1 + 80) = a3;
  return result;
}
