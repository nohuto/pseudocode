/*
 * XREFs of ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57A8
 * Callers:
 *     ??$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800981B0 (--$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4Test.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip@@@details@tip@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098CB0 (--$RemoveTestFromVector@UStoredTestData@details@tip@@@details@tip@@YAXPEAUStoredTestData@01@AEAV.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ @ 0x1800A5698 (--1-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADC60 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1ADC (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTe.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180009C20 (AppContainerFreeMemory.c)
 *     ??1StoredTestData@details@tip@@QEAA@XZ @ 0x1800A58AC (--1StoredTestData@details@tip@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tip::details::StoredTestData>::~unique_ptr<tip::details::StoredTestData>(
        tip::details::StoredTestData **a1)
{
  tip::details::StoredTestData *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    tip::details::StoredTestData::~StoredTestData(*a1);
    AppContainerFreeMemory(v1);
  }
}
