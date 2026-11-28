/*
 * XREFs of ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x1800AA0C0 (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$vector_nothrow@UAggregateReport@details@tip@@@2@@Z @ 0x1800AA23C (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$a_ea_1800AA23C.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@PEAU123@QEAU123@U?$less@X@0@@Z @ 0x1800A2D88 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A2EEC (--$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@details@tip@@PEAU123@@0@PEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A324C (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YA.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A37E8 (--$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 */

__int128 *__fastcall std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
        unsigned __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4)
{
  __int128 *v4; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  __int128 *result; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int128 *v12; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = a1;
  v8 = (__int64)((unsigned __int128)((__int64)((__int64)a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
  result = (__int128 *)(v8 >> 63);
  v10 = (v8 >> 63) + v8;
  if ( v10 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<tip::details::AggregateReport *,std::less<void>>(
      (unsigned __int64 *)&v12,
      v7,
      (unsigned __int64)v4);
    LOBYTE(v11) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((__int64)v12 - v7) / 24 >= (__int64)((__int64)v4 - v13) / 24 )
    {
      std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v13, v4, a3, v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v12, a3, v11);
      v7 = v13;
    }
    result = (__int128 *)((unsigned __int64)((unsigned __int128)((__int64)((__int64)v4 - v7)
                                                               * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
    v10 = (__int64)((__int64)v4 - v7) / 24;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_9:
    if ( v10 >= 2 )
      return std::_Insertion_sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v4);
  }
  else
  {
    std::_Make_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, (__int64)v4, a4);
    return (__int128 *)std::_Sort_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, (__int64)v4);
  }
  return result;
}
