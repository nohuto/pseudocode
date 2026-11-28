/*
 * XREFs of ?widen@?$basic_ios@GU?$char_traits@G@std@@@std@@QBEGD@Z @ 0x1025712C
 * Callers:
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x1024F2C9 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 *     ??0locale@std@@QAE@ABV01@@Z @ 0x1024F5AB (--0locale@std@@QAE@ABV01@@Z.c)
 *     ?widen@?$ctype@G@std@@QBEGD@Z @ 0x10257170 (-widen@-$ctype@G@std@@QBEGD@Z.c)
 */

int __thiscall std::basic_ios<unsigned short>::widen(const struct std::locale **this, int a2)
{
  _BYTE v3[12]; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  std::locale::locale((std::locale *)v3, this[12]);
  v4 = 0;
  std::use_facet<std::ctype<unsigned short>>((std::locale *)v3);
  v4 = -1;
  std::locale::~locale((std::locale *)v3);
  return std::ctype<unsigned short>::widen(32);
}
