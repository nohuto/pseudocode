/*
 * XREFs of ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@Z @ 0x1800B1AD4
 * Callers:
 *     ??$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098210 (--$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4Test.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE0F0 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1FA8 (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTe.c)
 */

char __fastcall tip::vector_nothrow<std::unique_ptr<tip::details::StoredTestData>>::push_back(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char v6; // al
  __int64 v7; // r8
  char result; // al
  __int64 v9; // rcx
  __int64 v10; // rdx

  v2 = a1[1];
  if ( a1[2] < v2 )
  {
    v6 = 1;
  }
  else
  {
    v5 = 2 * v2;
    if ( !v2 )
      v5 = 10LL;
    v6 = tip::vector_nothrow<std::unique_ptr<tip::details::StoredTestData>>::reserve(a1, v5);
  }
  if ( !v6 )
    return 0;
  v7 = a1[2];
  result = 1;
  v9 = *a2;
  v10 = *a1;
  *a2 = 0LL;
  *(_QWORD *)(v10 + 8 * v7) = v9;
  ++a1[2];
  return result;
}
