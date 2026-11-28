/*
 * XREFs of ?_Init@ios_base@std@@IAEXXZ @ 0x10255801
 * Callers:
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x1024F2C9 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155 (-_Init@locale@std@@CAPAV_Locimp@12@_N@Z.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 */

void __thiscall std::ios_base::_Init(std::ios_base *this)
{
  _DWORD *v2; // edi

  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 513;
  *((_DWORD *)this + 6) = 6;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  std::ios_base::clear(this, 0, 0);
  v2 = operator new(4u);
  if ( v2 )
    *v2 = std::locale::_Init(1);
  else
    v2 = 0;
  *((_DWORD *)this + 12) = v2;
}
