/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18013541C
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D4B30 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D6940 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(__m128i *a1, _QWORD *a2)
{
  __m128i v2; // xmm2
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  int v8; // eax
  int v9; // edi
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // [rsp+20h] [rbp-20h] BYREF
  __m128i v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h]

  v2 = *a1;
  v5 = a1->m128i_i64[0];
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v7 = v6;
  v14 = *(__m128i *)&off_1802DD428;
  if ( v6 > 3 )
    v7 = 3LL;
  v8 = _o__wcsnicmp(v5, L"add", v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v6 - v14.m128i_i32[2];
  if ( !v9 )
  {
    HIDWORD(v17) = 0;
LABEL_7:
    LOBYTE(v17) = 1;
    *a2 = v17;
    return 0LL;
  }
  v11 = *a1;
  v14 = *(__m128i *)&off_1802E71C0;
  v15 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v15.m128i_i64, v14.m128i_i64) )
  {
    HIDWORD(v17) = 1;
    goto LABEL_7;
  }
  v12 = *a1;
  v15 = *(__m128i *)&off_1802E71B0;
  v14 = v12;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v14.m128i_i64, v15.m128i_i64) )
  {
    HIDWORD(v17) = 2;
    goto LABEL_7;
  }
  v13 = *a1;
  v15 = *(__m128i *)&off_1802E71A0;
  v14 = v13;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v14.m128i_i64, v15.m128i_i64) )
  {
    HIDWORD(v17) = 3;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C5242FLL);
  return 2277844015LL;
}
