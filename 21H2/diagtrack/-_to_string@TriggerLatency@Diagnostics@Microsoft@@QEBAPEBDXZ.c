/*
 * XREFs of ?_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180140D1C
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$07@std@@3@Z @ 0x18019A650 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ?initialize@TriggerLatency@Diagnostics@Microsoft@@CAHXZ @ 0x180140D9C (-initialize@TriggerLatency@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x180140DE0 (-_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 */

const char *__fastcall Microsoft::Diagnostics::TriggerLatency::_to_string(Microsoft::Diagnostics::TriggerLatency *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::TriggerLatency::initialize();
  LOBYTE(v2) = v1;
  v5 = *(__m128i *)Microsoft::Diagnostics::TriggerLatency::_from_value_loop(&v5, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v5) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_name_array'::`2'::value)[v5.m128i_i64[1]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
