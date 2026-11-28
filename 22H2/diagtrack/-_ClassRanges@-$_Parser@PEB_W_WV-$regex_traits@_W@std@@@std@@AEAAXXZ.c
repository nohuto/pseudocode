/*
 * XREFs of ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800467D4
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180046A58 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800468D4 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800469C4 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180047768 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x180214CD8 (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x18021657C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // bx
  int v4; // eax
  unsigned __int16 v5; // ax
  __int64 v6; // rcx

  while ( 1 )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
    if ( !(_DWORD)result )
      return result;
    if ( (_DWORD)result != 2 )
    {
      if ( *(_DWORD *)(a1 + 116) || (*(_DWORD *)(a1 + 128) & 0x100000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 124) == 45 )
          goto LABEL_8;
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
          a1 + 64,
          *(unsigned __int16 *)(a1 + 116));
      }
      else
      {
        std::_Xregex_error(2LL);
        __debugbreak();
LABEL_8:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v3 = *(_WORD *)(a1 + 116);
        v4 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
        if ( !v4 )
          goto LABEL_15;
        if ( v4 == 2 )
          goto LABEL_14;
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v5 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v6 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v5;
          v3 = std::_Regex_traits<wchar_t>::translate(v6, v3);
        }
        if ( *(_WORD *)(a1 + 116) < v3 )
        {
LABEL_14:
          std::_Xregex_error(8LL);
          __debugbreak();
LABEL_15:
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
            a1 + 64,
            *(unsigned __int16 *)(a1 + 116));
          return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(a1 + 64, 45LL);
        }
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(a1 + 64, v3);
      }
    }
  }
}
