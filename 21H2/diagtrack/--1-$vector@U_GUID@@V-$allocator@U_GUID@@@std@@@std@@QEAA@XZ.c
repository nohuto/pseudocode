/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801296C8
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x1802B572B (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x1802B57CE (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x1802B8F9D (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x1802BBBBF (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x1802BBBD8 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x1802BC31B (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x1802C1910 (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x1802CA1E3 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x1802CAD5C (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$5 @ 0x1802CD1EB (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x1802D0E0B (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x1802D148D (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<_GUID>::_Tidy(a1);
}
