/*
 * XREFs of Concurrency::create_task__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013744F
 * Callers:
 *     ?PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE?AV?$task@X@Concurrency@@XZ @ 0x1013A364 (-PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE-AV-$task@X@Concurrency@@XZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 */

_DWORD *__fastcall Concurrency::create_task__lambda_969a87895084ae9cb9b65b92712c30ba___(_DWORD *a1, int a2, int a3)
{
  _UNKNOWN *retaddr; // [esp+10h] [ebp+4h]

  Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___(a1, a3, a2);
  *(_DWORD *)(*a1 + 80) = retaddr;
  return a1;
}
