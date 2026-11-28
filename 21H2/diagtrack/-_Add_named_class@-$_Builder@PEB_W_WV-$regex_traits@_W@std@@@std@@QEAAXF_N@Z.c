/*
 * XREFs of ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1800485B0
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180047054 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1802163A0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class(
        __int64 a1,
        unsigned __int16 a2,
        char a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned __int64 v5; // rbp
  __int64 v9; // rcx
  char result; // al
  _OWORD *v11; // r8

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0LL;
  do
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( a2 == 0xFFFF )
      result = (_WORD)v4 == 95
            || (unsigned __int8)std::ctype<wchar_t>::is(*(_QWORD *)(v9 + 8), 263LL, (unsigned __int16)v4);
    else
      result = std::ctype<wchar_t>::is(*(_QWORD *)(v9 + 8), a2, (unsigned __int16)v4);
    if ( result != a3 )
    {
      v11 = *(_OWORD **)(v3 + 40);
      if ( !v11 )
      {
        v11 = operator new(0x20uLL);
        *v11 = 0LL;
        v11[1] = 0LL;
        *(_QWORD *)(v3 + 40) = v11;
      }
      result = v4 & 7;
      *((_BYTE *)v11 + (v5 >> 3)) |= 1 << (v4 & 7);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 0x100 );
  *(_WORD *)(v3 + 64) |= a2;
  return result;
}
