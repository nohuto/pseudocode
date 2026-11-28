/*
 * XREFs of Concurrency::task_void_::then__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10137623
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 */

int __thiscall Concurrency::task_void_::then__lambda_98d997a6f192b55911a08a2670c39f46___(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  int result; // eax
  _UNKNOWN *retaddr; // [esp+8h] [ebp+4h]

  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___(this, a2, a3, a4);
  result = a2;
  *(_DWORD *)(*(_DWORD *)a2 + 80) = retaddr;
  return result;
}
