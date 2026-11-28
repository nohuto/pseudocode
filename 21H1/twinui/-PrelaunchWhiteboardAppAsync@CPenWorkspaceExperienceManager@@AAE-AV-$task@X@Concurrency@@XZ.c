/*
 * XREFs of ?PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE?AV?$task@X@Concurrency@@XZ @ 0x1013A364
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::create_task__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013744F (Concurrency--create_task__lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 */

_DWORD *__stdcall CPenWorkspaceExperienceManager::PrelaunchWhiteboardAppAsync(_DWORD *a1)
{
  Concurrency::task_options *v1; // eax
  _BYTE v3[20]; // [esp+10h] [ebp-24h] BYREF
  int v4; // [esp+24h] [ebp-10h]
  int v5; // [esp+30h] [ebp-4h]

  v1 = Concurrency::task_options::task_options((Concurrency::task_options *)v3);
  v5 = 0;
  LOBYTE(v4) = 0;
  Concurrency::create_task__lambda_969a87895084ae9cb9b65b92712c30ba___(a1, (int)v1, v4);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v3);
  return a1;
}
