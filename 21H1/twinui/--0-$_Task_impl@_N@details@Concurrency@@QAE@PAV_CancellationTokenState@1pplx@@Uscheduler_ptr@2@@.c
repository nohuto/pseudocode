/*
 * XREFs of ??0?$_Task_impl@_N@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137B46
 * Callers:
 *     ??$?0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@_N@details@Concurrency@@@std@@QAE@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x1013631F (--$-0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@-$_Re_ea_1013631F.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137D74 (--0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 */

_DWORD *__thiscall Concurrency::details::_Task_impl<bool>::_Task_impl<bool>(
        _DWORD *this,
        int a2,
        char a3,
        std::_Ref_count_base *a4,
        int a5)
{
  std::_Ref_count_base *v6; // ecx

  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(&a3);
  Concurrency::details::_Task_impl_base::_Task_impl_base(this, a2);
  v6 = a4;
  *this = &Concurrency::details::_Task_impl<bool>::`vftable';
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
