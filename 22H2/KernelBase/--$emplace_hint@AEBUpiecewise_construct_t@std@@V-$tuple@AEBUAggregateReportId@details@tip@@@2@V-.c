/*
 * XREFs of ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAggregateReportId@details@tip@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAggregateReportId@details@tip@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A3DE8
 * Callers:
 *     ??A?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@QEAAAEAUAggregateReportData@details@tip@@AEBUAggregateReportId@34@@Z @ 0x1800A5E24 (--A-$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U-$less@UAggregateReportId@deta.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A216C (--$_Insert_hint@AEAU-$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEA.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<tip::details::AggregateReportId const &>,std::tuple<>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD **a5)
{
  __int64 v5; // rdi
  char *FastFailOnErr; // rax

  v5 = *a1;
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, (unsigned __int64)a2);
  *(_OWORD *)(FastFailOnErr + 28) = **a5;
  *(_QWORD *)(FastFailOnErr + 44) = 0LL;
  *((_DWORD *)FastFailOnErr + 12) = 0;
  *(_QWORD *)FastFailOnErr = v5;
  *((_QWORD *)FastFailOnErr + 1) = v5;
  *((_QWORD *)FastFailOnErr + 2) = v5;
  *((_WORD *)FastFailOnErr + 12) = 0;
  std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Insert_hint<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData> &,std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *> *>(
    a1,
    a2,
    a3,
    (__int64)(FastFailOnErr + 28),
    FastFailOnErr);
  return a2;
}
