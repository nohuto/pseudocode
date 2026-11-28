/*
 * XREFs of ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     Concurrency::task_bool_::then__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x10137647 (Concurrency--task_bool_--then__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 *     ?PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE?AV?$task@X@Concurrency@@XZ @ 0x1013A364 (-PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE-AV-$task@X@Concurrency@@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

void __thiscall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  pplx::details::_RefCounterBase *v2; // ecx
  std::_Ref_count_base *v3; // ecx

  v2 = (pplx::details::_RefCounterBase *)*((_DWORD *)this + 3);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *((_DWORD *)this + 3) = 0;
  v3 = (std::_Ref_count_base *)*((_DWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
