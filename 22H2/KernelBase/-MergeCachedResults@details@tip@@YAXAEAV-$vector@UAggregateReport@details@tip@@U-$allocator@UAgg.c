/*
 * XREFs of ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x1800AA0C0
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A0940 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A0CE4 (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??8details@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5D34 (--8details@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5F5C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5FFC (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

__int128 *__fastcall tip::details::MergeCachedResults(__int64 *a1, __int64 ***a2)
{
  __int64 **v2; // rbx
  __int64 v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r11
  __int128 v8; // xmm0
  __int64 v9; // rbp
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  __int64 i; // r9
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r8
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 *result; // rax
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  __int64 *v22; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = (a1[1] - *a1) / 24;
  v5 = **a2;
  v22 = v5;
  while ( v5 != (__int64 *)v2 )
  {
    v6 = *a1;
    v7 = (__int64)v5 + 28;
    v8 = *(_OWORD *)((char *)v5 + 28);
    v21 = *(__int64 *)((char *)v5 + 44);
    v20 = v8;
    v9 = 24 * v4 + v6;
    v10 = (__int64)((unsigned __int128)(24 * v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
    v11 = (unsigned __int64)((unsigned __int128)(24 * v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
LABEL_4:
    for ( i = v11 + v10; i > 0; i = v14 )
    {
      if ( tip::details::operator<(v6 + 24 * (i >> 1), (__int64)&v20) )
      {
        v6 = v13 + 24;
        v11 = -1 - v14;
        goto LABEL_4;
      }
    }
    if ( v6 == v9 || !tip::details::operator==(v6, v7) )
    {
      v17 = a1[1];
      if ( a1[2] == v17 )
      {
        std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
          a1,
          v17,
          (__int64)&v20);
      }
      else
      {
        *(_OWORD *)v17 = v20;
        *(_QWORD *)(v17 + 16) = v21;
        a1[1] += 24LL;
      }
    }
    else
    {
      *(_DWORD *)(v15 + 16) += *(_DWORD *)(v16 + 16);
      *(_DWORD *)(v15 + 20) += *(_DWORD *)(v16 + 20);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v22);
    v5 = v22;
  }
  v18 = a1[1] - *a1;
  result = (__int128 *)((unsigned __int64)((unsigned __int128)(v18 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( v4 != v18 / 24 )
    return std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
             *a1,
             (__int128 *)a1[1],
             v18 / 24,
             (char)v22);
  return result;
}
