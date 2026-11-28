/*
 * XREFs of wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::__clone @ 0x103B7670
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // ecx

  result = (int)a2;
  *a2 = &off_10001C50;
  v3 = this[1];
  a2[1] = v3;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return result;
}
