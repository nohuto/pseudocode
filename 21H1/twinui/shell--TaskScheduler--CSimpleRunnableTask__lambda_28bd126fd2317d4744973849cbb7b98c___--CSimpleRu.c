/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE7C
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE10 (shell--TaskScheduler--AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___(
        _DWORD *this,
        _DWORD *a2)
{
  CRunnableTask::CRunnableTask(this);
  *this = &off_10001080;
  this[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
  this[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
  this[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  this[11] = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 11);
  this[12] = a2[2];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 12);
  this[13] = a2[3];
  return this;
}
