/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x18020ECC8
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x18020BB00 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     Concurrency::task_bool_::then__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x18020DA64 (Concurrency--task_bool_--then__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x180213A24 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180217B0C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x18020EB18 (--0scheduler_ptr@Concurrency@@QEAA@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x18027F5D0 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  __int64 *ambient_scheduler; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = (__int64 *)pplx::get_ambient_scheduler(v4);
  Concurrency::scheduler_ptr::scheduler_ptr((__int64 *)this, ambient_scheduler);
  *((_QWORD *)this + 3) = 0LL;
  *(_WORD *)((char *)this + 33) = 0;
  return this;
}
