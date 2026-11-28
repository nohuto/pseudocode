/*
 * XREFs of wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_&)_::__clone @ 0x101E9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // ecx

  result = (int)a2;
  *a2 = &off_10001CFC;
  v3 = this[1];
  a2[1] = v3;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return result;
}
