/*
 * XREFs of ?_Donarrow@?$ctype@G@std@@IBEDGD@Z @ 0x10254FE2
 * Callers:
 *     ?do_narrow@?$ctype@G@std@@MBEDGD@Z @ 0x10255E40 (-do_narrow@-$ctype@G@std@@MBEDGD@Z.c)
 *     ?do_narrow@?$ctype@G@std@@MBEPBGPBG0DPAD@Z @ 0x10255E50 (-do_narrow@-$ctype@G@std@@MBEPBGPBG0DPAD@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Wcrtomb @ 0x10127481 (__Wcrtomb.c)
 */

char __thiscall std::ctype<unsigned short>::_Donarrow(int this, wchar_t a2, char a3)
{
  bool v3; // zf
  char result; // al
  mbstate_t v5; // [esp+0h] [ebp-10h] BYREF

  v5._Wchar = 0;
  v3 = _Wcrtomb((char *)&v5._Byte, a2, &v5, (const _Cvtvec *)(this + 28)) == 1;
  result = a3;
  if ( v3 )
    return v5._Byte;
  return result;
}
