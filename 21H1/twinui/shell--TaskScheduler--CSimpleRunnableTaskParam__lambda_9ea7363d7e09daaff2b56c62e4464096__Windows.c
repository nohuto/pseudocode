/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C7A3B
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C73A1 (shell--TaskScheduler--AddTask__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x103C7903 (--0-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 */

int __thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        int this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  CRunnableTask::CRunnableTask((_DWORD *)this, this);
  *(_DWORD *)this = &off_10023B5C;
  *(_DWORD *)(this + 4) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(this + 8) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_DWORD *)(this + 12) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_DWORD *)(this + 16) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(this + 40) = *a2;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 44),
    (int)(a2 + 1));
  *(_DWORD *)(this + 44) = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  *(_DWORD *)(this + 236) = a3[1];
  *(_DWORD *)(this + 240) = a3[2];
  v4 = *a3;
  *a3 = 0;
  a3[2] = 0;
  a3[1] = 0;
  *(_DWORD *)(this + 232) = v4;
  return this;
}
