/*
 * XREFs of ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800AA42C
 * Callers:
 *     ??$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x1800987E0 (--$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@0.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800988E0 (--$FindExpiredTestsInVector@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestConte.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800A6EDC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEEB8 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip::details::IsTestTimedOut(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int128 v4; // rtt
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax

  v4 = *(_QWORD *)a1 - a2;
  v5 = a4;
  v6 = v4 / *(__int64 *)(a1 + 8) - a4;
  if ( (__int64)(v4 / *(__int64 *)(a1 + 8)) <= v5 )
    v6 = 0LL;
  if ( (a3 & 0x20) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 20);
  }
  else if ( (a3 & 0x40) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 24);
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 16);
  }
  return v6 >= v7;
}
