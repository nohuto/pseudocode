/*
 * XREFs of ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x18020CDB8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180045300 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180110E80 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 * Callees:
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x18021657C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  unsigned __int16 *i; // rsi
  bool v11; // zf
  unsigned __int16 v12; // di
  __int64 v13; // rdx
  __int16 v14; // bx

  for ( i = a1; i != a2; ++i )
  {
    v11 = a3 == a4;
    if ( a3 == a4 )
      goto LABEL_7;
    v12 = *a3++;
    v13 = *i;
    v14 = std::_Regex_traits<wchar_t>::translate(a5, v13);
    if ( v14 != (unsigned __int16)std::_Regex_traits<wchar_t>::translate(a5, v12) )
      return a1;
  }
  v11 = a3 == a4;
LABEL_7:
  if ( !v11 )
    return a1;
  return i;
}
