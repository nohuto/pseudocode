/*
 * XREFs of ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54
 * Callers:
 *     ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68 (--0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1013BD89 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??$?4Vwindows_scheduler@details@pplx@@@?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAEAAV01@$$QAV?$shared_ptr@Vwindows_scheduler@details@pplx@@@1@@Z @ 0x1014050C (--$-4Vwindows_scheduler@details@pplx@@@-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAEA.c)
 *     ??$make_shared@Vwindows_scheduler@details@pplx@@@std@@YG?AV?$shared_ptr@Vwindows_scheduler@details@pplx@@@0@XZ @ 0x1014065B (--$make_shared@Vwindows_scheduler@details@pplx@@@std@@YG-AV-$shared_ptr@Vwindows_scheduler@detai.c)
 */

__int32 *__thiscall pplx::get_ambient_scheduler(__int32 *this)
{
  signed __int32 i; // eax
  int *v3; // eax
  int v5; // [esp+10h] [ebp-18h] BYREF
  std::_Ref_count_base *v6; // [esp+14h] [ebp-14h]
  __int32 *v7; // [esp+18h] [ebp-10h]
  int v8; // [esp+24h] [ebp-4h]

  v7 = this;
  if ( !dword_1043C9A8 )
  {
    v7 = &dword_1043C9B0;
    for ( i = _InterlockedCompareExchange(&dword_1043C9B0, 1, 0); i; i = _InterlockedCompareExchange(
                                                                           &dword_1043C9B0,
                                                                           1,
                                                                           0) )
      _mm_pause();
    v8 = 0;
    if ( !dword_1043C9A8 )
    {
      v3 = std::make_shared<pplx::details::windows_scheduler>(&v5);
      std::shared_ptr<Concurrency::scheduler_interface>::operator=<pplx::details::windows_scheduler>(v3);
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
    }
    _InterlockedExchange(&dword_1043C9B0, 0);
  }
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    this,
    &dword_1043C9A8);
  return this;
}
