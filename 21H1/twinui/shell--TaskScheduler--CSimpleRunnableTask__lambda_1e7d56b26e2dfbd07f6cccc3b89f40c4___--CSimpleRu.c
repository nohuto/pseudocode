/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___ @ 0x102B9134
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___ @ 0x102B8CF5 (shell--TaskScheduler--AddTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D7B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchSe.c)
 */

int __thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___(
        int this,
        int a2)
{
  volatile signed __int32 *v3; // ecx

  CRunnableTask::CRunnableTask((_DWORD *)this, this);
  *(_DWORD *)this = &off_1001CBF4;
  *(_DWORD *)(this + 4) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(this + 8) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_DWORD *)(this + 12) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_DWORD *)(this + 16) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  v3 = *(volatile signed __int32 **)a2;
  *(_DWORD *)(this + 40) = *(_DWORD *)a2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::InternalAddRef(v3);
  *(_BYTE *)(this + 44) = *(_BYTE *)(a2 + 4);
  *(_DWORD *)(this + 48) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(this + 52) = *(_DWORD *)(a2 + 12);
  return this;
}
