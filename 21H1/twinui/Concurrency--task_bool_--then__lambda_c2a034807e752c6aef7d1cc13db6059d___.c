/*
 * XREFs of Concurrency::task_bool_::then__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x10137647
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 */

int __thiscall Concurrency::task_bool_::then__lambda_c2a034807e752c6aef7d1cc13db6059d___(_DWORD *this, int a2, int a3)
{
  int v4; // eax
  int result; // eax
  _BYTE v6[28]; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]
  _UNKNOWN *retaddr; // [esp+34h] [ebp+4h]

  v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v6);
  v7 = 0;
  Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___(this, a2, a3, v4);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v6);
  result = a2;
  *(_DWORD *)(*(_DWORD *)a2 + 80) = retaddr;
  return result;
}
