/*
 * XREFs of wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::__move @ 0x100EE190
 * Callers:
 *     ??0?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE121 (--0-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::__move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = a2;
  v3 = this + 1;
  *a2 = &off_10001C50;
  a2[1] = 0;
  if ( a2 + 1 != v3 )
  {
    result = (_DWORD *)*v3;
    a2[1] = *v3;
    *v3 = 0;
  }
  return result;
}
