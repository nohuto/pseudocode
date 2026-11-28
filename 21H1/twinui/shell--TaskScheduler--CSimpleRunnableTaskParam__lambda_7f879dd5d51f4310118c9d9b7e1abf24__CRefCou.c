/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B9190
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B8D61 (shell--TaskScheduler--AddTask__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLaunc.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x102B907D (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

int __thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
        int this,
        int a2,
        _DWORD *a3)
{
  CRunnableTask::CRunnableTask((_DWORD *)this, this);
  *(_DWORD *)this = &off_1001CBB0;
  *(_DWORD *)(this + 4) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(this + 8) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_DWORD *)(this + 12) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_DWORD *)(this + 16) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(this + 40) = *(_DWORD *)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(this + 40));
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 44),
    a2 + 4);
  *(_DWORD *)(this + 44) = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  *(_BYTE *)(this + 232) = *(_BYTE *)(a2 + 192);
  *(_DWORD *)(this + 236) = *a3;
  return this;
}
