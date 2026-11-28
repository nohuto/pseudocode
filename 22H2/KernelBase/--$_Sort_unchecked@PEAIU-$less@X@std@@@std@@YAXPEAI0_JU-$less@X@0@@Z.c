/*
 * XREFs of ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A38D4
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A38D4 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A60A8 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB2F8 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIPEAIQEAIU?$less@X@0@@Z @ 0x1800A2CF4 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIPEAIQEAIU-$less@X@0@@Z.c)
 *     ??$_Make_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x1800A2E8C (--$_Make_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x1800A3088 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 *     ??$_Sort_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x1800A3764 (--$_Sort_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A38D4 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<unsigned int *,std::less<void>>(
        unsigned int *a1,
        unsigned int *a2,
        __int64 a3,
        char a4)
{
  __int64 result; // rax
  unsigned int *v7; // rdi
  unsigned int *v8; // rsi
  __int64 v9; // r9
  unsigned int *v10; // rcx
  unsigned int *v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int *v12; // [rsp+28h] [rbp-10h]

  result = a2 - a1;
  v7 = a2;
  v8 = a1;
  if ( result <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(&v11, v8, v7);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v9) = a4;
    if ( (__int64)(((char *)v11 - (char *)v8) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)v7 - (char *)v12) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(v12, v7, a3, v9);
      v7 = v11;
    }
    else
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(v8, v11, a3, v9);
      v8 = v12;
    }
    result = v7 - v8;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_9:
    if ( result >= 2 )
      return (__int64)std::_Insertion_sort_unchecked<unsigned int *,std::less<void>>((char *)v8, (char *)v7);
  }
  else
  {
    std::_Make_heap_unchecked<unsigned int *,std::less<void>>((__int64)v8, (__int64)v7, a4);
    return std::_Sort_heap_unchecked<unsigned int *,std::less<void>>(v10, (__int64)v7);
  }
  return result;
}
