/*
 * XREFs of ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0scheduler_ptr@Concurrency@@QAE@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x10137EE1 (--0scheduler_ptr@Concurrency@@QAE@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

int __thiscall Concurrency::task_options::task_options(int this, pplx::details::_RefCounterBase *a2)
{
  pplx::details::_RefCounterBase *v3; // ecx
  int v5; // [esp+0h] [ebp-2Ch]
  std::_Ref_count_base *v6; // [esp+4h] [ebp-28h]

  pplx::get_ambient_scheduler();
  Concurrency::scheduler_ptr::scheduler_ptr((int *)this, v5, v6);
  v3 = a2;
  if ( a2 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 1, 1u);
    v3 = a2;
  }
  *(_DWORD *)(this + 12) = a2;
  *(_WORD *)(this + 17) = 1;
  if ( v3 )
    pplx::details::_RefCounterBase::_Release(v3);
  return this;
}
