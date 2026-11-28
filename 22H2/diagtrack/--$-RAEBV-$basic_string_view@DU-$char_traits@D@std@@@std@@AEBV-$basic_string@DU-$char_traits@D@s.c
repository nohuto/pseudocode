/*
 * XREFs of ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18010ACE4
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18025ADBC (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string_view const &,std::string const &>(
        __int64 a1,
        __m128i *a2,
        const void **a3)
{
  const void *v3; // rax
  size_t v4; // rbx
  unsigned __int64 v5; // xmm0_8
  size_t v6; // r8
  unsigned int v7; // eax

  v3 = a3;
  v4 = (size_t)a3[2];
  if ( (unsigned __int64)a3[3] >= 0x10 )
    v3 = *a3;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v6 = v5;
  if ( v4 < v5 )
    v6 = v4;
  v7 = memcmp_0((const void *)a2->m128i_i64[0], v3, v6);
  if ( !v7 )
  {
    if ( v5 < v4 )
      v7 = -1;
    else
      v7 = v5 > v4;
  }
  return v7 >> 31;
}
