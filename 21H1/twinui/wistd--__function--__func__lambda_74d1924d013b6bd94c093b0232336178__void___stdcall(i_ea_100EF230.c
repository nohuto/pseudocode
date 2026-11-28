/*
 * XREFs of wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_&)_::__move @ 0x100EF230
 * Callers:
 *     ??0?$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EF190 (--0-$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::__move(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = a2;
  *a2 = &off_10001CFC;
  v3 = this + 1;
  a2[1] = 0;
  if ( a2 + 1 != v3 )
  {
    result = (_DWORD *)*v3;
    a2[1] = *v3;
    *v3 = 0;
  }
  return result;
}
