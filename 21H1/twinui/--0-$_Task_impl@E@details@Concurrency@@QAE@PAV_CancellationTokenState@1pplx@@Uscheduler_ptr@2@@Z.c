/*
 * XREFs of ??0?$_Task_impl@E@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137A9C
 * Callers:
 *     ??$?0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x10136275 (--$-0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@-$_Ref_count_obj@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137D74 (--0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 */

_DWORD *__thiscall Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(
        _DWORD *this,
        int a2,
        int a3,
        std::_Ref_count_base *a4,
        int a5)
{
  std::_Ref_count_base *v6; // ecx

  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(&a3);
  ((void (__thiscall *)(_DWORD *, int))Concurrency::details::_Task_impl_base::_Task_impl_base)(this, a2);
  v6 = a4;
  *this = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
