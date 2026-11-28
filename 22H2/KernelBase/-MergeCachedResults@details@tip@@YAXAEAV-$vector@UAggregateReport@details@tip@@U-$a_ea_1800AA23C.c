/*
 * XREFs of ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$vector_nothrow@UAggregateReport@details@tip@@@2@@Z @ 0x1800AA23C
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A098C (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@det_ea_1800A098C.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A0CE4 (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??8details@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5D34 (--8details@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5FFC (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

__int128 *__fastcall tip::details::MergeCachedResults(__int64 *a1, __int64 *a2)
{
  __int128 *v2; // r10
  unsigned __int64 v3; // r11
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  __int64 i; // r9
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // rdx
  __int128 *result; // rax
  char v19; // [rsp+40h] [rbp+8h]

  v2 = (__int128 *)a1[1];
  v3 = *a1;
  v5 = *a2;
  v6 = ((__int64)v2 - *a1) / 24;
  v7 = *a2 + 24 * a2[2];
  if ( *a2 != v7 )
  {
    v8 = 24 * v6;
    do
    {
      v9 = *a1;
      v10 = v8 + *a1;
      v11 = (__int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
      v12 = (unsigned __int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
LABEL_4:
      for ( i = v12 + v11; i > 0; i = v15 )
      {
        if ( tip::details::operator<(v9 + 24 * (i >> 1), v5) )
        {
          v9 = v14 + 24;
          v12 = -1 - v15;
          goto LABEL_4;
        }
      }
      if ( v9 == v10 || !tip::details::operator==(v9, v5) )
      {
        v17 = a1[1];
        if ( a1[2] == v17 )
        {
          std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
            a1,
            v17,
            v5);
        }
        else
        {
          *(_OWORD *)v17 = *(_OWORD *)v5;
          *(_QWORD *)(v17 + 16) = *(_QWORD *)(v5 + 16);
          a1[1] += 24LL;
        }
      }
      else
      {
        *(_DWORD *)(v16 + 16) += *(_DWORD *)(v5 + 16);
        *(_DWORD *)(v16 + 20) += *(_DWORD *)(v5 + 20);
      }
      v5 += 24LL;
    }
    while ( v5 != v7 );
    v2 = (__int128 *)a1[1];
    v3 = *a1;
  }
  result = (__int128 *)((unsigned __int64)((unsigned __int128)((__int64)((__int64)v2 - v3)
                                                             * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( v6 != (__int64)((__int64)v2 - v3) / 24 )
    return std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
             v3,
             v2,
             (__int64)((__int64)v2 - v3) / 24,
             v19);
  return result;
}
