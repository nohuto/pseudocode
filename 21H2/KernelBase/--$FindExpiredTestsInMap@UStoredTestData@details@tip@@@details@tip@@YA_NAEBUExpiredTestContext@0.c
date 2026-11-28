/*
 * XREFs of ??$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x1800987E0
 * Callers:
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADF14 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADFB8 (-TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A3CA0 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5FBC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A6010 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800AA42C (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

char __fastcall tip::details::FindExpiredTestsInMap<tip::details::StoredTestData>(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 *v3; // rsi
  char v6; // bp
  __int64 v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // r11
  __int64 v10; // r11
  __int128 v11; // xmm0
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  int v15; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+34h] [rbp-34h]

  v3 = *a2;
  v6 = 0;
  v7 = **a2;
  v14 = v7;
  while ( (__int64 *)v7 != v3 )
  {
    v8 = *(__int64 **)(v7 + 40);
    v9 = *v8;
    v13 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      if ( (*(_DWORD *)(v9 + 108) & 0x100) == 0 && !*(_BYTE *)(v9 + 53) )
      {
        *(_DWORD *)(v9 + 112) += *(_DWORD *)(a1 + 28);
        if ( (unsigned __int8)tip::details::IsTestTimedOut(
                                a1,
                                *(_QWORD *)(v9 + 80),
                                *(unsigned int *)(v9 + 88),
                                *(unsigned int *)(v9 + 112)) )
        {
          v11 = *(_OWORD *)(v10 + 32);
          v15 = *(_DWORD *)(v7 + 32);
          v16 = v11;
          std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
            a3,
            &v15);
        }
        else
        {
          v6 = 1;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v13);
      v9 = v13;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v14);
    v7 = v14;
  }
  return v6;
}
