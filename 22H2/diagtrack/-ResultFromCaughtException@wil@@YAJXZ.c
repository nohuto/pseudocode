/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015BF4C
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802B1BEC (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$7 @ 0x1802B2F61 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$29 @ 0x1802B34D4 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$62 @ 0x1802B46B2 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--catch$62.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$21 @ 0x1802B4A19 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITriggerDef__::_1_::catch$29 @ 0x1802B4E00 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B4E00.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::TransitionDef__::_1_::catch$21 @ 0x1802B50D0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B50D0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IFilterDef__::_1_::catch$43 @ 0x1802B51D0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B51D0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::catch$21 @ 0x1802B52A4 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B52A4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$56 @ 0x1802B5890 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$56.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$5 @ 0x1802B6178 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$12 @ 0x1802B7F5D (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IActionDef__::_1_::catch$106 @ 0x1802B8042 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B8042.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::SelfDiagProfileDef__::_1_::catch$21 @ 0x1802B81FA (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B81FA.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ToggleTraceActionDef__::_1_::catch$138 @ 0x1802B83F2 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802B83F2.c)
 *     _wil::ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55____::_1_::catch$0 @ 0x1802B861E (_wil--ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55____--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$12 @ 0x1802B8C64 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::catch$15 @ 0x1802B93C8 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x1802B9D70 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::GetShutdownTraceActionDef__::_1_::catch$89 @ 0x1802BB443 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802BB443.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITraceProfileDef__::_1_::catch$25 @ 0x1802BB4B0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1802BB4B0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$8 @ 0x1802BC959 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--catch$8.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x1802BD6FC (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$4 @ 0x1802BE74B (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$11 @ 0x1802C0418 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$11 @ 0x1802C051B (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802C0BF6 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc_::_1_::catch$4 @ 0x1802C0FF2 (_Microsoft--Diagnostics--ManagedAggregatorManager--EventThreadProc_--_1_--catch$4.c)
 *     UtcSysprepGeneralize$catch$12 @ 0x1802C1A82 (UtcSysprepGeneralize$catch$12.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$2 @ 0x1802C3629 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$3 @ 0x1802C367D (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$4 @ 0x1802C36D1 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$33 @ 0x1802C4B5A (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$33.c)
 *     _wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch$2 @ 0x1802C6704 (_wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$4 @ 0x1802CAABF (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$7 @ 0x1802CB277 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$11 @ 0x1802CB587 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$10 @ 0x1802CB710 (_Microsoft--Diagnostics--Utils--FileSystem--DeleteAllFilesWithPattern_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch$11 @ 0x1802CBE70 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestToAgent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$14 @ 0x1802CC443 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--catch$14.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$58 @ 0x1802CC55B (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--catch$58.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$72 @ 0x1802CCAC9 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$72.c)
 *     _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$10 @ 0x1802CCB20 (_Microsoft--Diagnostics--Utils--ScriptFilter--ConvertToType_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$11 @ 0x1802CEC9B (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$2 @ 0x1802CEDC0 (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$9 @ 0x1802CF02E (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$9 @ 0x1802CF366 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$9.c)
 *     _wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019____::_1_::catch$1 @ 0x1802D11C2 (_wil--ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019____--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::catch$30 @ 0x1802D56E0 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--catch$30.c)
 *     __lambda_30aeaa8736ca7a7189f987d5a899bfa0_::operator()_::_1_::catch$4 @ 0x1802D62CE (__lambda_30aeaa8736ca7a7189f987d5a899bfa0_--operator()_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::catch$19 @ 0x1802D6533 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--catch$19.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015B358 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v3), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 2442LL, (__int64)"wil", (const char *)0x8007023ELL);
    JUMPOUT(0x18015BF96LL);
  }
  return result;
}
