/*
 * XREFs of wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x1801B7D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__::__move(
        __int64 a1,
        _QWORD *a2))(void *Block)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 (__fastcall ***v3)(void *); // rcx
  __int64 (__fastcall ***v4)(void *); // rdx

  result = &off_18026E130;
  v3 = (__int64 (__fastcall ***)(void *))(a1 + 8);
  *a2 = &off_18026E130;
  v4 = (__int64 (__fastcall ***)(void *))(a2 + 1);
  *v4 = 0LL;
  if ( v4 != v3 )
  {
    result = *v3;
    *v4 = *v3;
    *v3 = 0LL;
  }
  return result;
}
