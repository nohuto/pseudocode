/*
 * XREFs of Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10137390
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x10138005 (_lambda_98d997a6f192b55911a08a2670c39f46_--__lambda_98d997a6f192b55911a08a2670c39f46_.c)
 */

void *__fastcall Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___(
        void *a1,
        int a2,
        char a3,
        int a4,
        int a5)
{
  char v7; // [esp-10h] [ebp-34h]
  int v8; // [esp-Ch] [ebp-30h]
  int v9; // [esp-8h] [ebp-2Ch]
  _UNKNOWN *retaddr; // [esp+28h] [ebp+4h]

  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(&a3);
  Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___(a1, v7, v8, v9, a2);
  *(_DWORD *)(*(_DWORD *)a1 + 80) = retaddr;
  lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(&a3);
  return a1;
}
