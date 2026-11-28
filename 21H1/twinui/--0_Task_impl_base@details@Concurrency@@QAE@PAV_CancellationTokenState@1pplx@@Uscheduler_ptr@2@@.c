/*
 * XREFs of ??0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137D74
 * Callers:
 *     ??0?$_Task_impl@E@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137A9C (--0-$_Task_impl@E@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z.c)
 *     ??0?$_Task_impl@J@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137AF1 (--0-$_Task_impl@J@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z.c)
 *     ??0?$_Task_impl@_N@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137B46 (--0-$_Task_impl@_N@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0event_impl@details@pplx@@QAE@XZ @ 0x10140721 (--0event_impl@details@pplx@@QAE@XZ.c)
 */

char *__thiscall Concurrency::details::_Task_impl_base::_Task_impl_base(
        char *this,
        int a2,
        int a3,
        std::_Ref_count_base *a4,
        int a5)
{
  int v6; // esi
  std::_Ref_count_base *v7; // ecx
  int v9[6]; // [esp+10h] [ebp-1Ch] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v9[3] = (int)this;
  v10 = 0;
  *(_DWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  pplx::details::event_impl::event_impl((pplx::details::event_impl *)(this + 4));
  *((_DWORD *)this + 2) = 0;
  *((_WORD *)this + 6) = 0;
  this[14] = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  LOBYTE(v10) = 2;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(this + 24), 0, 0);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    v9,
    &a3);
  v6 = a5;
  v9[2] = a5;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 17,
    v9);
  v7 = (std::_Ref_count_base *)v9[1];
  *((_DWORD *)this + 19) = v6;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  *((_DWORD *)this + 15) = a2;
  if ( a2 != 2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 4), 1u);
  v10 = -1;
  if ( a4 )
    std::_Ref_count_base::_Decref(a4);
  return this;
}
