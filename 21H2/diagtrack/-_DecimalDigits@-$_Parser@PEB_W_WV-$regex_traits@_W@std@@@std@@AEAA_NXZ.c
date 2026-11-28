/*
 * XREFs of ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180048120
 * Callers:
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18004783C (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18004794C (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18021614C (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800477F8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(__int64 a1)
{
  int v2; // edi

  *(_DWORD *)(a1 + 116) = 0;
  v2 = 0x7FFFFFFF;
  do
  {
    if ( (unsigned __int16)(*(_WORD *)(a1 + 120) - 48) > 9u )
      break;
    if ( *(_WORD *)(a1 + 120) == 47 )
      break;
    *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120) - 48 + 10 * *(_DWORD *)(a1 + 116);
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
    --v2;
  }
  while ( v2 );
  return v2 != 0x7FFFFFFF;
}
