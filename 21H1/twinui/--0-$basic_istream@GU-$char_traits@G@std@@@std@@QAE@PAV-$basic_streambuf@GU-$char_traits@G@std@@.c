/*
 * XREFs of ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x1024F2C9
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1024F26D (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Init@ios_base@std@@IAEXXZ @ 0x10255801 (-_Init@ios_base@std@@IAEXXZ.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 *     ?widen@?$basic_ios@GU?$char_traits@G@std@@@std@@QBEGD@Z @ 0x1025712C (-widen@-$basic_ios@GU-$char_traits@G@std@@@std@@QBEGD@Z.c)
 */

_DWORD *__thiscall std::basic_istream<unsigned short>::basic_istream<unsigned short>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // eax
  std::ios_base *v6; // esi
  int v7; // ecx

  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 24;
  v5 = *this;
  this[2] = 0;
  this[3] = 0;
  v6 = (std::ios_base *)((char *)this + *(_DWORD *)(v5 + 4));
  std::ios_base::_Init(v6);
  *((_DWORD *)v6 + 14) = a2;
  *((_DWORD *)v6 + 15) = 0;
  *((_WORD *)v6 + 32) = std::basic_ios<unsigned short>::widen(v7);
  if ( !*((_DWORD *)v6 + 14) )
    std::ios_base::clear(v6, *((_DWORD *)v6 + 3) | 4, 0);
  return this;
}
