/*
 * XREFs of ??A?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@QEAAAEAUAggregateReportData@details@tip@@AEBUAggregateReportId@34@@Z @ 0x1800A5E24
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE600 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAggregateReportId@details@tip@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAggregateReportId@details@tip@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A3DE8 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAggregateReportId@details@tip@@@2@V-.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5FFC (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

__int64 __fastcall std::map<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::operator[](
        __int64 *a1,
        _OWORD *a2)
{
  __int64 v2; // r8
  _OWORD *v3; // r11
  __int64 *v4; // r10
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 *v7; // r9
  _OWORD *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = a2;
  v4 = a1;
  v5 = *a1;
  v6 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v6 + 25) )
  {
    do
    {
      if ( (unsigned __int8)tip::details::operator<(v6 + 28, v3) )
      {
        v6 = v7[2];
      }
      else
      {
        v2 = (__int64)v7;
        v6 = *v7;
      }
    }
    while ( !*(_BYTE *)(v6 + 25) );
    v5 = *v4;
  }
  if ( v2 == v5 || (unsigned __int8)tip::details::operator<(v3, v2 + 28) )
  {
    v9 = v3;
    v2 = *std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<tip::details::AggregateReportId const &>,std::tuple<>>(
            v4,
            &v10,
            v2,
            v6,
            &v9);
  }
  return v2 + 44;
}
