/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C79D9
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C7332 (shell--TaskScheduler--AddTask__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x100ADF96 (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        _DWORD *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  CRunnableTask::CRunnableTask(this, (int)this);
  *this = &off_10023B18;
  this[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  this[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  this[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this[10] = *a2;
  this[11] = a2[1];
  this[12] = a2[2];
  this[14] = a3[1];
  this[15] = a3[2];
  v4 = *a3;
  *a3 = 0;
  a3[2] = 0;
  a3[1] = 0;
  this[13] = v4;
  return this;
}
