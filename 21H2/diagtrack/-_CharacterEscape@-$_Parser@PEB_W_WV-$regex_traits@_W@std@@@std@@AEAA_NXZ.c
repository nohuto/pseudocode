/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180047A6C
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18004794C (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18021614C (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800477F8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x180048014 (-_IsIdentityEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x180048194 (-_Do_ffn@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x180123240 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1802164F8 (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x180216794 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  unsigned __int16 **v3; // rcx
  __int64 v5; // rdx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
    goto LABEL_27;
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120))
    || (*(_DWORD *)(a1 + 128) & 0x8000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_12;
  }
  if ( *(_WORD *)(a1 + 120) == 99 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x40000) == 0 )
      goto LABEL_7;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
    if ( !(unsigned __int8)std::ctype<wchar_t>::is(
                             *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                             259LL,
                             *(unsigned __int16 *)(v1 + 120)) )
      goto LABEL_27;
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *(_WORD *)(v1 + 120) & 0x1F;
LABEL_12:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
    goto LABEL_13;
  }
  if ( *(_WORD *)(a1 + 120) == 120 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x1000) != 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
      v5 = 2LL;
LABEL_24:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(v1, v5);
LABEL_13:
      if ( *(_DWORD *)(v1 + 116) <= 0xFFFFu )
      {
        *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
        return 1;
      }
LABEL_27:
      std::_Xregex_error(2LL);
      __debugbreak();
      JUMPOUT(0x180047BF3LL);
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 117 && (*(_DWORD *)(a1 + 128) & 0x800) != 0 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
    v5 = 4LL;
    goto LABEL_24;
  }
LABEL_7:
  if ( (*(_DWORD *)(a1 + 128) & 0x2000) != 0
    && (unsigned int)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(a1, 8LL, 3LL) != 3 )
  {
    if ( !*(_DWORD *)(v1 + 116) )
      goto LABEL_27;
    goto LABEL_13;
  }
  if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(v1) )
  {
    *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 120);
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
    return 1;
  }
  return v2;
}
