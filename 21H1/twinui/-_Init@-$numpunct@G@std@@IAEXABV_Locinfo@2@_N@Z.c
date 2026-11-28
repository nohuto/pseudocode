/*
 * XREFs of ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727
 * Callers:
 *     ?_Getcat@?$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025553C (-_Getcat@-$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Maklocchr@G@std@@YAGDPAGABU_Cvtvec@@@Z @ 0x1024EEFF (--$_Maklocchr@G@std@@YAGDPAGABU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@D@std@@YAPADPBDPADABU_Cvtvec@@@Z @ 0x1024EF2E (--$_Maklocstr@D@std@@YAPADPBDPADABU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPAGPBDPAGABU_Cvtvec@@@Z @ 0x1024EF67 (--$_Maklocstr@G@std@@YAPAGPBDPAGABU_Cvtvec@@@Z.c)
 *     ?_Getcvt@_Locinfo@std@@QBE?AU_Cvtvec@@XZ @ 0x102555F3 (-_Getcvt@_Locinfo@std@@QBE-AU_Cvtvec@@XZ.c)
 *     ?_Tidy@?$numpunct@G@std@@AAEXXZ @ 0x10255C56 (-_Tidy@-$numpunct@G@std@@AAEXXZ.c)
 */

wchar_t __thiscall std::numpunct<unsigned short>::_Init(int this, std::_Locinfo *a2, char a3)
{
  struct lconv *v4; // ebx
  const char *grouping; // ecx
  wchar_t result; // ax
  struct _Cvtvec v7; // [esp+14h] [ebp-74h] BYREF
  struct _Cvtvec v8; // [esp+44h] [ebp-44h] BYREF
  int v9; // [esp+84h] [ebp-4h]

  v4 = _localeconv();
  std::_Locinfo::_Getcvt(a2, &v8);
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 16) = 0;
  *(_DWORD *)(this + 20) = 0;
  v9 = 0;
  std::_Locinfo::_Getcvt(a2, &v7);
  grouping = &byte_10036687;
  if ( !a3 )
    grouping = v4->grouping;
  *(_DWORD *)(this + 8) = std::_Maklocstr<char>(grouping);
  *(_DWORD *)(this + 16) = std::_Maklocstr<unsigned short>("false", 0, (mbstate_t *)&v8);
  *(_DWORD *)(this + 20) = std::_Maklocstr<unsigned short>("true", 0, (mbstate_t *)&v8);
  if ( a3 )
  {
    *(_WORD *)(this + 12) = std::_Maklocchr<unsigned short>(46, 0, (mbstate_t *)&v8);
    result = std::_Maklocchr<unsigned short>(44, 0, (mbstate_t *)&v8);
  }
  else
  {
    *(_WORD *)(this + 12) = *v4->_W_decimal_point;
    result = *v4->_W_thousands_sep;
  }
  *(_WORD *)(this + 14) = result;
  return result;
}
