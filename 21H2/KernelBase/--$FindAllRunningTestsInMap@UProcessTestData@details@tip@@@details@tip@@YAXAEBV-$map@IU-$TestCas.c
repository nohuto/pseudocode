/*
 * XREFs of ??$FindAllRunningTestsInMap@UProcessTestData@details@tip@@@details@tip@@YAXAEBV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@3@@Z @ 0x18009869C
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800AE05C (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A3CA0 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5FBC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A6010 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 */

void __fastcall tip::details::FindAllRunningTestsInMap<tip::details::ProcessTestData>(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+34h] [rbp-24h]

  v2 = *a1;
  v4 = **a1;
  v9 = v4;
  while ( (__int64 *)v4 != v2 )
  {
    v5 = *(__int64 **)(v4 + 40);
    v6 = *v5;
    v8 = *v5;
    while ( (__int64 *)v6 != v5 )
    {
      if ( (*(_DWORD *)(v6 + 108) & 0x100) == 0 )
      {
        v7 = *(_OWORD *)(v6 + 32);
        v10 = *(_DWORD *)(v4 + 32);
        v11 = v7;
        std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
          a2,
          &v10);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v8);
      v6 = v8;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v9);
    v4 = v9;
  }
}
