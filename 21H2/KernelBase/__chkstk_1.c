/*
 * XREFs of __chkstk_1 @ 0x1800B71B3
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18003AA84 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18003B3F8 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180094AF8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180095AEC (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     wil_details_StagingConfig_FireNotification @ 0x180096394 (wil_details_StagingConfig_FireNotification.c)
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     UrlFixupW @ 0x1800E9120 (UrlFixupW.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18010DAB8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ProcessVirtualMemory @ 0x180122748 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x180127B50 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x180127C90 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x180128AD0 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x180129010 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
