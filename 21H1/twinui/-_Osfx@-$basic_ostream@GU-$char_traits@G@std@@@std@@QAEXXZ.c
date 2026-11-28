/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEXXZ @ 0x10255AF6
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x1024FAE0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE (-clear@ios_base@std@@QAEXH_N@Z.c)
 */

void __thiscall std::basic_ostream<unsigned short>::_Osfx(_BYTE *this)
{
  int v2; // edi
  std::ios_base *v3; // ecx
  int v4; // eax

  v2 = *(_DWORD *)(*(_DWORD *)this + 4);
  if ( !*(_DWORD *)&this[v2 + 12]
    && (this[v2 + 20] & 2) != 0
    && (*(int (__thiscall **)(_DWORD))(**(_DWORD **)&this[v2 + 56] + 52))(*(_DWORD *)&this[v2 + 56]) == -1 )
  {
    v3 = (std::ios_base *)&this[*(_DWORD *)(*(_DWORD *)this + 4)];
    v4 = *((_DWORD *)v3 + 3) | 4;
    if ( *((_DWORD *)v3 + 14) )
      v4 = *((_DWORD *)v3 + 3);
    std::ios_base::clear(v3, v4 | 4, 0);
  }
}
