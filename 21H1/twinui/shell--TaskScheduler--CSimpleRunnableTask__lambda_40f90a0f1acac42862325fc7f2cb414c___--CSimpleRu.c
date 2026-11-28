/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E2208
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E1FA5 (shell--TaskScheduler--AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

int *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___(
        int *this,
        int *a2)
{
  int v3; // eax

  CRunnableTask::CRunnableTask(this, (int)this);
  *this = (int)&off_10024068;
  this[1] = (int)&CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = (int)&CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = (int)&CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = (int)&CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  this[11] = a2[1];
  v3 = a2[2];
  this[12] = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
  this[13] = a2[3];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 13);
  return this;
}
