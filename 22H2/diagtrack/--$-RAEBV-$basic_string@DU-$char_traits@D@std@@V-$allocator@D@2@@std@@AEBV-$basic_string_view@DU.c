/*
 * XREFs of ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180107FF8
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18025ADBC (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string const &,std::string_view const &>(
        __int64 a1,
        size_t *a2,
        __m128i *a3)
{
  const void *v3; // rax
  unsigned __int64 v4; // rbx
  __m128i v5; // xmm1
  size_t v6; // r8
  unsigned __int64 v7; // xmm0_8
  unsigned int v8; // eax

  v3 = a2;
  v4 = a2[2];
  if ( a2[3] >= 0x10 )
    v3 = (const void *)*a2;
  v5 = *a3;
  v6 = a2[2];
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  if ( v7 < v4 )
    v6 = v7;
  v8 = memcmp_0(v3, (const void *)v5.m128i_i64[0], v6);
  if ( !v8 )
  {
    if ( v4 < v7 )
      v8 = -1;
    else
      v8 = v4 > v7;
  }
  return v8 >> 31;
}
