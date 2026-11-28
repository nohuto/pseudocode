/*
 * XREFs of ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57DC
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098088 (--$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4Te.c)
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip@@@details@tip@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098C98 (--$RemoveTestFromVector@UProcessTestData@details@tip@@@details@tip@@YAXPEAUProcessTestData@01@AE.c)
 *     ??1ProcessTestManager@details@tip@@QEAA@XZ @ 0x1800A5868 (--1ProcessTestManager@details@tip@@QEAA@XZ.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1EE0 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcess.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180009C20 (AppContainerFreeMemory.c)
 *     ??1ProcessTestData@details@tip@@QEAA@XZ @ 0x1800A5834 (--1ProcessTestData@details@tip@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tip::details::ProcessTestData>::~unique_ptr<tip::details::ProcessTestData>(
        tip::details::ProcessTestData **a1)
{
  tip::details::ProcessTestData *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    tip::details::ProcessTestData::~ProcessTestData(*a1);
    AppContainerFreeMemory(v1);
  }
}
