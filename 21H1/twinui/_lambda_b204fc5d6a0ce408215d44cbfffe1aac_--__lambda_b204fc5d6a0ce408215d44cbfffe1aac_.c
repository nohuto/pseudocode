/*
 * XREFs of _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::__lambda_b204fc5d6a0ce408215d44cbfffe1aac_ @ 0x101448EC
 * Callers:
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1010B5B7 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_b204fc5d6a0ce408215d44cbfffe1aac_::__lambda_b204fc5d6a0ce408215d44cbfffe1aac_(int *this)
{
  int v1; // edx
  int result; // eax

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
