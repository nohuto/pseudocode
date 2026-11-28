/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032F40 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005001C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005ACF0 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800908C0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180092E90 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180099FD8 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FF5D8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FFE7C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801002D4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x180100730 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 *     wil::details::lambda_call__lambda_5c826b29a49c876a09b8bfb390deaca6___::_lambda_call__lambda_5c826b29a49c876a09b8bfb390deaca6___ @ 0x180107CC0 (wil--details--lambda_call__lambda_5c826b29a49c876a09b8bfb390deaca6___--_lambda_call__lambda_5c82.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180132E94 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18013A274 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18013C350 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x18015AC18 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015BA4C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015BBD8 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18015BD78 (-StopAllRunnersMain@@YAXXZ.c)
 *     ??R_lambda_2d063efdd373f14e5424a9f3902bbffb_@@QEBAXJ@Z @ 0x180189A30 (--R_lambda_2d063efdd373f14e5424a9f3902bbffb_@@QEBAXJ@Z.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18018F728 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801959AC (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801AF4F0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4C34 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E4140 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F7C9C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18020C200 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180225DC8 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022D344 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022F2CC (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180231F7C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18026F840 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$7 @ 0x1802B4FA1 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$29 @ 0x1802B5514 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$62 @ 0x1802B66E2 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--catch$62.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$21 @ 0x1802B6A49 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$49 @ 0x1802B7950 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$49.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$5 @ 0x1802B8238 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$12 @ 0x1802BAD44 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::catch$15 @ 0x1802BB4B8 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$4 @ 0x1802C084B (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$11 @ 0x1802C2394 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$14 @ 0x1802CE447 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--catch$14.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$58 @ 0x1802CE55F (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--catch$58.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$72 @ 0x1802CEACD (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$72.c)
 *     _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$10 @ 0x1802CEB24 (_Microsoft--Diagnostics--Utils--ScriptFilter--ConvertToType_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$9 @ 0x1802D1346 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$9.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180076930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
  return v4;
}
