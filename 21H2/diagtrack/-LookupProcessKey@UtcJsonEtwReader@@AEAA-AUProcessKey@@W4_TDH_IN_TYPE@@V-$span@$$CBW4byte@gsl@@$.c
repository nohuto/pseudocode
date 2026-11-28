/*
 * XREFs of ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003E000
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18001D4B0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180237904 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::LookupProcessKey(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __m128i v5; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a3 )
  {
    case 4:
    case 13:
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 336);
      break;
    case 15:
      if ( *(_QWORD *)a4 < 0x10uLL )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x73D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)a4);
        JUMPOUT(0x18003E0A7LL);
      }
      v5 = *(__m128i *)*(_QWORD *)(a4 + 8);
      *(_QWORD *)(a2 + 8) = v5.m128i_i64[1];
      *(_DWORD *)a2 = _mm_cvtsi128_si32(v5);
      *(_OWORD *)(a1 + 336) = *(_OWORD *)a2;
      break;
    case 8:
    case 20:
      if ( *(_QWORD *)a4 < 4uLL )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x74A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)a4);
        __debugbreak();
      }
      *(_DWORD *)a2 = **(_DWORD **)(a4 + 8);
      break;
  }
  return a2;
}
