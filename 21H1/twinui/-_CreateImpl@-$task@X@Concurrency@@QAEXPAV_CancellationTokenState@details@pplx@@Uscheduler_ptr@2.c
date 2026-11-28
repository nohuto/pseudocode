/*
 * XREFs of ?_CreateImpl@?$task@X@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0A2
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 */

void __thiscall Concurrency::task<void>::_CreateImpl(
        int *this,
        std::_Ref_count_base *a2,
        int a3,
        std::_Ref_count_base *a4,
        int a5)
{
  int v6[10]; // [esp+0h] [ebp-2Ch] BYREF
  int v7; // [esp+28h] [ebp-4h]

  v7 = 0;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    v6,
    &a3);
  Concurrency::task<unsigned char>::_CreateImpl(this, a2, v6[0], (std::_Ref_count_base *)v6[1], a5);
  v7 = -1;
  if ( a4 )
    std::_Ref_count_base::_Decref(a4);
}
