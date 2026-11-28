/*
 * XREFs of ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___::CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE7C (shell--TaskScheduler--CSimpleRunnableTask__lambda_28bd126fd2317d4744973849cbb7b98c___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C9D (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889_ea_100D8C9D.c)
 *     ??0CAppBarTask@@QAE@PAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x10235116 (--0CAppBarTask@@QAE@PAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___ @ 0x102B9134 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x102B9190 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_7f879dd5d51f4310118c9d9b7e1abf24__CRefCou.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035ED63 (shell--TaskScheduler--CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___ @ 0x1035EDA2 (shell--TaskScheduler--CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___ @ 0x10362166 (shell--TaskScheduler--CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___ @ 0x103C797F (shell--TaskScheduler--CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___--CSimpleRu.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C79D9 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C7A3B (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_9ea7363d7e09daaff2b56c62e4464096__Windows.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E2208 (shell--TaskScheduler--CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___--CSimpleRu.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

_DWORD *__thiscall CRunnableTask::CRunnableTask(_DWORD *this, int a2)
{
  _DWORD *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 2));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 3));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 4));
  result = this;
  this[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
  this[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  *this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  this[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
  this[5] = 1;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  return result;
}
