/*
 * XREFs of ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A0D44
 * Callers:
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x1800AA474 (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$vector_nothrow@UAggregateReport@details@tip@@@2@@Z @ 0x1800AA5F0 (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$a_ea_1800AA5F0.c)
 * Callees:
 *     ?_Change_array@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXQEAUAggregateReport@details@tip@@_K1@Z @ 0x1800AFF88 (-_Change_array@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0618 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B0B2C (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 */

__int64 __fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  _OWORD *v14; // rax
  _OWORD *v15; // r10
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // xmm1_8
  char *v20; // rcx
  __int64 v22; // xmm1_8

  v3 = a2;
  v4 = a2 - *a1;
  v6 = a1[1] - *a1;
  v8 = v4 / 24;
  if ( v6 / 24 == 0xAAAAAAAAAAAAAAALL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v9 = v6 / 24 + 1;
  v10 = a1[2] - *a1;
  v11 = v10 / 24;
  v12 = (unsigned __int64)(v10 / 24) >> 1;
  if ( v10 / 24 <= 0xAAAAAAAAAAAAAAALL - v12 )
  {
    v13 = v12 + v11;
    if ( v12 + v11 < v9 )
      v13 = v9;
  }
  else
  {
    v13 = v9;
  }
  v14 = (_OWORD *)tip::details_abi::allocator<tip::details::AggregateReport>::allocate(v10, v13);
  v15 = v14;
  v16 = 24 * v8;
  *(_OWORD *)((char *)v14 + v16) = *(_OWORD *)a3;
  *(_QWORD *)((char *)v14 + v16 + 16) = *(_QWORD *)(a3 + 16);
  v17 = a1[1];
  v18 = *a1;
  if ( v3 == v17 )
  {
    while ( v18 != v17 )
    {
      *v14 = *(_OWORD *)v18;
      v14 = (_OWORD *)((char *)v14 + 24);
      v22 = *(_QWORD *)(v18 + 16);
      v18 += 24LL;
      *((_QWORD *)v14 - 1) = v22;
    }
  }
  else
  {
    if ( v18 != v3 )
    {
      do
      {
        *v14 = *(_OWORD *)v18;
        v14 = (_OWORD *)((char *)v14 + 24);
        v19 = *(_QWORD *)(v18 + 16);
        v18 += 24LL;
        *((_QWORD *)v14 - 1) = v19;
      }
      while ( v18 != v3 );
      v17 = a1[1];
    }
    if ( v3 != v17 )
    {
      v20 = (char *)v15 + v16 - v3;
      do
      {
        *(_OWORD *)&v20[v3 + 24] = *(_OWORD *)v3;
        *(_QWORD *)&v20[v3 + 40] = *(_QWORD *)(v3 + 16);
        v3 += 24LL;
      }
      while ( v3 != v17 );
    }
  }
  std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Change_array(
    a1,
    v15,
    v9,
    v13);
  return v16 + *a1;
}
