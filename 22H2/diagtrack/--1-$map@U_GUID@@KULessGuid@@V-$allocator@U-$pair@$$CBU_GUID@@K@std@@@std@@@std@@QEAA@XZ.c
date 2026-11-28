/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18013B45C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$1 @ 0x1802B80AF (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$2 @ 0x1802BA846 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x1802BABFA (_Microsoft--Diagnostics--AsimovEventSerializer--GetScenarioUploadTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x1802BDD40 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$4 @ 0x1802C9760 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$4 @ 0x1802CB1E0 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$1 @ 0x1802CE77B (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x1802CEA4B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$39 @ 0x1802D26F8 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$39.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$4 @ 0x1802D335C (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$1 @ 0x1802D4727 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(a1);
}
