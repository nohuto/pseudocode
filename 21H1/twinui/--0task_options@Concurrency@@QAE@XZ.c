/*
 * XREFs of ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     Concurrency::task_bool_::then__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x10137647 (Concurrency--task_bool_--then__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 *     ?PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE?AV?$task@X@Concurrency@@XZ @ 0x1013A364 (-PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE-AV-$task@X@Concurrency@@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QAE@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x10137EE1 (--0scheduler_ptr@Concurrency@@QAE@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__thiscall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  pplx::get_ambient_scheduler();
  Concurrency::scheduler_ptr::scheduler_ptr((int *)this, (int)this, this);
  *((_DWORD *)this + 3) = 0;
  *(_WORD *)((char *)this + 17) = 0;
  return this;
}
