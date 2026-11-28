/*
 * XREFs of ?is@?$ctype@G@std@@QBE_NFG@Z @ 0x10256944
 * Callers:
 *     ?do_scan_is@?$ctype@G@std@@MBEPBGFPBG0@Z @ 0x102565B0 (-do_scan_is@-$ctype@G@std@@MBEPBGFPBG0@Z.c)
 *     ?do_scan_not@?$ctype@G@std@@MBEPBGFPBG0@Z @ 0x102565E0 (-do_scan_not@-$ctype@G@std@@MBEPBGFPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::ctype<unsigned short>::is(void *this, int a2, int a3)
{
  return (*(int (__thiscall **)(void *, int, int))(*(_DWORD *)this + 16))(this, a2, a3);
}
