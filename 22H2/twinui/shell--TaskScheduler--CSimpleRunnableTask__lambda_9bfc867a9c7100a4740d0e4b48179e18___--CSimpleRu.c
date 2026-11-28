/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x18029A910
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x18029A114 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180097D9C (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18026320C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18026320C.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___(
        __int64 a1,
        __int64 a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)a1 = &off_180479858;
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  v5 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::InternalAddRef(
      v5,
      v4);
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 8);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 16);
  return a1;
}
