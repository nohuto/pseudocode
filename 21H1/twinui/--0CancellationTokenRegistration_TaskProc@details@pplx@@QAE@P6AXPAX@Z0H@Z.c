/*
 * XREFs of ??0CancellationTokenRegistration_TaskProc@details@pplx@@QAE@P6AXPAX@Z0H@Z @ 0x10137C9D
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AFC5 (-_CreateImpl@-$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0EC (-_CreateImpl@-$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@.c)
 * Callees:
 *     <none>
 */

pplx::details::CancellationTokenRegistration_TaskProc *__thiscall pplx::details::CancellationTokenRegistration_TaskProc::CancellationTokenRegistration_TaskProc(
        pplx::details::CancellationTokenRegistration_TaskProc *this,
        void (__cdecl *a2)(void *),
        void *a3,
        int a4)
{
  pplx::details::CancellationTokenRegistration_TaskProc *result; // eax

  *(_DWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 1, 1);
  *(_DWORD *)this = &pplx::details::_CancellationTokenRegistration::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 2, 3);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = a3;
  result = this;
  *(_DWORD *)this = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
  *((_DWORD *)this + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
  return result;
}
