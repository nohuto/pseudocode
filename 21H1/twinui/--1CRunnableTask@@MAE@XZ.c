/*
 * XREFs of ??1CRunnableTask@@MAE@XZ @ 0x100AE417
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::_scalar_deleting_destructor_ @ 0x100A18C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_ @ 0x100D8E50 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889_ea_100D8E50.c)
 *     ??_GCRunnableTask@@MAEPAXI@Z @ 0x101B1070 (--_GCRunnableTask@@MAEPAXI@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::_scalar_deleting_destructor_ @ 0x102B95E0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::_scalar_deleting_destructor_ @ 0x102B9620 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1ab_ea_102B9620.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::_scalar_deleting_destructor_ @ 0x103C7E90 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x103C7EC0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6_ea_103C7EC0.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x103C7EF0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464_ea_103C7EF0.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::_scalar_deleting_destructor_ @ 0x103E2330 (shell--TaskScheduler--CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___--_scalar_d.c)
 * Callees:
 *     <none>
 */

void __thiscall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  if ( !v2 )
  {
    SetEvent(*((HANDLE *)this + 8));
    CloseHandle(*((HANDLE *)this + 8));
  }
}
