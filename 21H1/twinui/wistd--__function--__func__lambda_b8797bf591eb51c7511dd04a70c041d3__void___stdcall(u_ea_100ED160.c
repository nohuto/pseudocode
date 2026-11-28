/*
 * XREFs of wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long_const_&)_::__move @ 0x100ED160
 * Callers:
 *     ??0?$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z @ 0x100ED023 (--0-$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::__move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = a2;
  v3 = this + 1;
  *a2 = &off_10001B84;
  a2[1] = 0;
  if ( a2 + 1 != v3 )
  {
    result = (_DWORD *)*v3;
    a2[1] = *v3;
    *v3 = 0;
  }
  return result;
}
