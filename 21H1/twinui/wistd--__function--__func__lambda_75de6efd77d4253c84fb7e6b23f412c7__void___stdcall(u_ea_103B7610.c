/*
 * XREFs of wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall(unsigned_long_const_&)_::__clone @ 0x103B7610
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall_unsigned_long_const____::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // ecx

  result = (int)a2;
  *a2 = &off_10001B98;
  v3 = this[1];
  a2[1] = v3;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return result;
}
