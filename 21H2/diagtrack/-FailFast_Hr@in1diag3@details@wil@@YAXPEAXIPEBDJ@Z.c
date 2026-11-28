/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180034200 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800519EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x180051B24 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800CFB38 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800CFDB4 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x1800D00CC (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x1800D0BF4 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18011D280 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801475F8 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18014781C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?FailFast@@YAXXZ @ 0x18015AA60 (-FailFast@@YAXXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015B67C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18015C050 (-SvcInit@@YAJXZ.c)
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180166350 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@d.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x18016FF7C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017B934 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B57A8 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DF730 (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF7EC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1801E07F0 (-Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z.c)
 *     ?CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z @ 0x1801E1038 (-CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z.c)
 *     ?CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z @ 0x1801E1740 (-CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EC0AC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_5e340e599b633c133a7fc455027c5afb_::operator() @ 0x1801F5B04 (_lambda_5e340e599b633c133a7fc455027c5afb_--operator().c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022140C (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18022C8FC (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x18022C920 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x18022D06C (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV?$span@QEAX$0?0@gsl@@_NK@Z @ 0x18022FA04 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV-$span@QEAX$0-0@gsl@@_NK@Z.c)
 *     ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x180232900 (-FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025849C (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BindImpl@JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18025EB50 (--$BindImpl@JAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@SqliteStatemen.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x1802BF7FC (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc_::_1_::catch$4 @ 0x1802C2F5C (_Microsoft--Diagnostics--ManagedAggregatorManager--EventThreadProc_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$2 @ 0x1802C5579 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$3 @ 0x1802C55CD (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$4 @ 0x1802C5621 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$4 @ 0x1802CCAA1 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$7 @ 0x1802CD269 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$11 @ 0x1802D0C84 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$9 @ 0x1802D100E (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$9.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180076930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
