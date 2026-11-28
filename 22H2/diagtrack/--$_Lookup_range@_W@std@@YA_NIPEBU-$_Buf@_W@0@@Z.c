/*
 * XREFs of ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x18020D688
 * Callers:
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180045A00 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180110BBC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Lookup_range<wchar_t>(unsigned int a1, __int64 a2)
{
  __int64 i; // r9
  __int64 v3; // r10

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 4); i = (unsigned int)(i + 2) )
  {
    v3 = *(_QWORD *)(a2 + 8);
    if ( *(unsigned __int16 *)(v3 + 2 * i) <= a1 && a1 <= *(unsigned __int16 *)(v3 + 2LL * (unsigned int)(i + 1)) )
      return 1;
  }
  return 0;
}
