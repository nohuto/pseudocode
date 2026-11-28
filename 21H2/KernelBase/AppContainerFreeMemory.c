/*
 * XREFs of AppContainerFreeMemory @ 0x180009C20
 * Callers:
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57DC (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A5808 (--1-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTestData@details@tip@@@std.c)
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x1800A5A90 (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ??_E?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@UEAAPEAXI@Z @ 0x1800A60A0 (--_E-$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReporting.c)
 *     ??_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z @ 0x1800A60D0 (--_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall AppContainerFreeMemory(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
