/*
 * XREFs of Concurrency::create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x18020D958
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180217B0C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x18020B8B4 (Concurrency--task_void_--task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
