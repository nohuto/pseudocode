/*
 * XREFs of GetProcessHeap @ 0x18003C980
 * Callers:
 *     SetWaitableTimer @ 0x180028E90 (SetWaitableTimer.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18003C910 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x18003D450 (GetPhysicallyInstalledSystemMemory.c)
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18004B210 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     SetWaitableTimerEx @ 0x180067CE0 (SetWaitableTimerEx.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x180094CD8 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ @ 0x1800A5698 (--1-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ.c)
 *     ??1ProcessTestManager@details@tip@@QEAA@XZ @ 0x1800A5808 (--1ProcessTestManager@details@tip@@QEAA@XZ.c)
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x1800A5A30 (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ?Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z @ 0x1800AB248 (-Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z.c)
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB47C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?clear@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ @ 0x1800B06B0 (-clear@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@PEAUTestData@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B18A4 (-reserve@-$vector_nothrow@PEAUTestData@details@tip@@@tip@@QEAA_N_K@Z.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1950 (-reserve@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1A14 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcess.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1ADC (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTe.c)
 *     wil_details_StagingConfig_Free @ 0x1800E3A7C (wil_details_StagingConfig_Free.c)
 *     wil_details_StagingConfig_Load @ 0x1800E3AC8 (wil_details_StagingConfig_Load.c)
 *     UrlFixupW @ 0x1800E8C60 (UrlFixupW.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800E9350 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800E94D0 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800E96C8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800E9C94 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800F99D8 (vhwprintf_s.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180113CD0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     CreatePseudoConsoleAsUser @ 0x18011D5B0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x18011D7A8 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x18011D878 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
