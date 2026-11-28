/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18000C65C
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18000C5D0 (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18009814C (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax

  CRunnableTask::CRunnableTask();
  *a1 = &off_180448DF0;
  a1[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  v4 = a2[1];
  a1[10] = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
  a1[11] = a2[2];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 11);
  return a1;
}
