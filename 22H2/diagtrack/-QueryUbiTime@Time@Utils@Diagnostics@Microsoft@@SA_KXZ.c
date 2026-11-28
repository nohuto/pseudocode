/*
 * XREFs of ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E240
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180079238 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800796D0 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180083BDC (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180085A10 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180086D14 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2DE8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A3178 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD440 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800C8B0C (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800C9A3C (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800CA520 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EC0BC (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18013F2EC (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4B40 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A56EC (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B3560 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B6A94 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801B7B60 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801BAC24 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE0F8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_07b55256ff6831205f8aa45a2331eb80_::operator() @ 0x1801DE2DC (_lambda_07b55256ff6831205f8aa45a2331eb80_--operator().c)
 *     _lambda_dc88cbcb44424780d49cd1d79f7b6741_::operator() @ 0x1801DE350 (_lambda_dc88cbcb44424780d49cd1d79f7b6741_--operator().c)
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1801DEB18 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 *     ?Api_QueryOfflineUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DFA30 (-Api_QueryOfflineUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DFA90 (-Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?Api_QueryOnFreeNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DFAF0 (-Api_QueryOnFreeNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?Api_QueryUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801DFB50 (-Api_QueryUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F29D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801FCA38 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D710 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D914 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021DD1C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021E04C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180229DE8 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C0B4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180245250 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18024668C (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180259774 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025B438 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802625D0 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262ED0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x180273B44 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x180277608 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG Microsoft::Diagnostics::Utils::Time::QueryUbiTime(void)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  return UnbiasedTime;
}
