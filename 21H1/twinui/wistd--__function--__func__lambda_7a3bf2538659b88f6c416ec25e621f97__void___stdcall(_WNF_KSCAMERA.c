/*
 * XREFs of wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int)_::__move @ 0x100EE270
 * Callers:
 *     ??0?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE200 (--0-$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int__::__move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = a2;
  v3 = this + 1;
  *a2 = &off_10001C64;
  a2[1] = 0;
  if ( a2 + 1 != v3 )
  {
    result = (_DWORD *)*v3;
    a2[1] = *v3;
    *v3 = 0;
  }
  return result;
}
