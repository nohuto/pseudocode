/*
 * XREFs of ??$?0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@_N@details@Concurrency@@@std@@QAE@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x1013631F
 * Callers:
 *     ??$make_shared@U?$_Task_impl@_N@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x10137559 (--$make_shared@U-$_Task_impl@_N@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUsche.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$_Task_impl@_N@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137B46 (--0-$_Task_impl@_N@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<Concurrency::details::_Task_impl<bool>>::_Ref_count_obj<Concurrency::details::_Task_impl<bool>>(
        _DWORD *this,
        int *a2,
        int a3)
{
  int v3; // ebx
  char v5; // [esp+0h] [ebp-30h]
  std::_Ref_count_base *v6; // [esp+4h] [ebp-2Ch]

  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::`vftable';
  v3 = *a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(a3);
  Concurrency::details::_Task_impl<bool>::_Task_impl<bool>(v3, v5, v6, *(_DWORD *)(a3 + 8));
  return this;
}
