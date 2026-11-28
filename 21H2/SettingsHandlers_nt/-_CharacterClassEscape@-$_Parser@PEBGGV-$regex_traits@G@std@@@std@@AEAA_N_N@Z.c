/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800CDAC8
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CBEB4 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800CF804 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8D58 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x1800CE040 (-_Add_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z @ 0x1800CF09C (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF_N@Z.c)
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800CF248 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
        unsigned __int16 **a1,
        char a2)
{
  __int64 v4; // r9
  unsigned __int16 v5; // bp
  __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  _WORD *v8; // rdx
  int v9; // r8d

  if ( *a1 == a1[2] )
    return 0;
  v4 = *((_DWORD *)a1 + 28) >> 8;
  LOBYTE(v4) = BYTE1(*((_DWORD *)a1 + 28)) & 1;
  v5 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(a1[13], *a1, *a1 + 1, v4);
  if ( !v5 )
    return 0;
  if ( a2 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 8);
  LOBYTE(v6) = std::ctype<unsigned short>::is(*((_QWORD *)a1[13] + 1), 1LL, *((unsigned __int16 *)a1 + 60));
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
    a1 + 8,
    v5,
    v6);
  v7 = *a1;
  if ( *a1 != a1[2] )
  {
    if ( *v7 == 92 )
    {
      v8 = v7 + 1;
      if ( v7 + 1 != a1[2] )
      {
        if ( (v9 = *((_DWORD *)a1 + 32), (v9 & 8) == 0) && (unsigned __int16)(*v8 - 40) <= 1u
          || (v9 & 0x10) == 0 && ((*v8 - 123) & 0xFFFD) == 0 )
        {
          ++v7;
        }
      }
    }
    *a1 = v7 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(a1);
  return 1;
}
