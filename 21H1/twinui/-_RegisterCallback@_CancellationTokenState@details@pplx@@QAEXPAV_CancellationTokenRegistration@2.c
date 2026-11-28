/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AFC5 (-_CreateImpl@-$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0EC (-_CreateImpl@-$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ @ 0x1013B713 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@pplx@@QAE_NXZ @ 0x1013B76E (-_IsCanceled@_CancellationTokenState@details@pplx@@QAE_NXZ.c)
 *     ?push_back@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0A8 (-push_back@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationT.c)
 */

void __thiscall pplx::details::_CancellationTokenState::_RegisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  struct pplx::details::_CancellationTokenRegistration *v3; // ebx
  char v4; // [esp+17h] [ebp-Dh]

  v3 = a2;
  _InterlockedExchange((volatile __int32 *)a2 + 2, 0);
  _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 1, 1u);
  *((_DWORD *)v3 + 4) = this;
  v4 = 1;
  if ( pplx::details::_CancellationTokenState::_IsCanceled(this) )
    goto LABEL_5;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( !pplx::details::_CancellationTokenState::_IsCanceled(this) )
  {
    v4 = 0;
    std::list<pplx::details::_CancellationTokenRegistration *>::push_back(&a2);
    v3 = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( v4 )
LABEL_5:
    pplx::details::_CancellationTokenRegistration::_Invoke(v3);
}
