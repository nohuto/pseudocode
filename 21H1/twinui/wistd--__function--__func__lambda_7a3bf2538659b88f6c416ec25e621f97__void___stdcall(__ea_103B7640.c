/*
 * XREFs of wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int)_::__clone @ 0x103B7640
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int__::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax
  int v3; // ecx

  result = (int)a2;
  *a2 = &off_10001C64;
  v3 = this[1];
  a2[1] = v3;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return result;
}
