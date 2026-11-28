/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AF9B0
 * Callers:
 *     ??0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800A52E4 (--0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB2F8 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Alloc_sentinel_and_proxy(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *result; // rax

  result = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  *a1 = result;
  return result;
}
