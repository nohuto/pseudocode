/*
 * XREFs of ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x18012DBA0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180015D40 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C3E80 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18012DBFC (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(__int64 a1, __int64 a2)
{
  __m128i *v2; // rax
  _DWORD *v3; // r9
  __int16 v4; // cx
  __m128i v5; // xmm0
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h]

  v2 = (__m128i *)Microsoft::Diagnostics::CategoryIdType::_from_value_loop(&v7, a2, 0LL, a1);
  v4 = 0;
  v5 = *v2;
  LOBYTE(v2) = _mm_cvtsi128_si32(*v2);
  v7 = v5;
  if ( (_BYTE)v2 )
  {
    LOBYTE(v8) = 1;
    v4 = word_1802FFE38[v7.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v8) = 0;
  }
  HIWORD(v8) = v4;
  *v3 = v8;
  return v3;
}
