/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___ @ 0x103C797F
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___ @ 0x103C7413 (shell--TaskScheduler--AddTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

int *__thiscall shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___(
        int *this,
        int *a2)
{
  CRunnableTask::CRunnableTask(this, (int)this);
  *this = (int)&off_10023C18;
  this[1] = (int)&CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = (int)&CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = (int)&CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = (int)&CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  this[11] = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 11);
  this[12] = a2[2];
  this[13] = a2[3];
  return this;
}
