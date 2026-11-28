/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18014532C
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800667C8 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800675E8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800675E8.c)
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180071A94 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFC84 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180107FDC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x180114F6C (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180120498 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D4C0 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18015D6E8 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     ??R_lambda_60aac96b453e8073357e37e589a1ede1_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x180163864 (--R_lambda_60aac96b453e8073357e37e589a1ede1_@@QEBAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165460 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4C34 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E3478 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180266004 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1800A0E6C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v6, retaddr, 2, (int)a4);
  return v4;
}
