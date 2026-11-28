/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18010F520
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes_::_1_::dtor$0 @ 0x1802B2B60 (_Microsoft--Diagnostics--SqliteEventStore--SetEventStoreSizeBytes_--_1_--dtor$0.c)
 *     _std::_Func_impl_no_alloc__lambda_1419d9ba6171a9c3659b533f93503505__void_::_Do_call_::_1_::dtor$0 @ 0x1802B3870 (_std--_Func_impl_no_alloc__lambda_1419d9ba6171a9c3659b533f93503505__void_--_Do_call_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::dtor$0 @ 0x1802B409A (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor$0 @ 0x1802B47EE (_Microsoft--Diagnostics--SqliteEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$23 @ 0x1802B4C86 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$24 @ 0x1802B4C98 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::dtor$0 @ 0x1802BA68F (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl_::_1_::dtor$0 @ 0x1802BA979 (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--GetTicketTargetUrl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::dtor$0 @ 0x1802BBA9A (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse_::_1_::dtor$0 @ 0x1802BBC60 (_Microsoft--Diagnostics--EventTranscriptManager--NotifyPreParse_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::dtor$0 @ 0x1802BBCB1 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x1802BBD1F (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x1802BD34C (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$0 @ 0x1802BE150 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_1_::dtor$4 @ 0x1802BEC74 (_Microsoft--Diagnostics--EnterpriseData--PopulateFromSettings_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation_::_1_::dtor$2 @ 0x1802BFA32 (_Microsoft--Diagnostics--UsageAnalyzer--ReportEscalation_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$5 @ 0x1802BFA9E (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::dtor$0 @ 0x1802C0FE0 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$2 @ 0x1802C10A6 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$88 @ 0x1802C2640 (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$88.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$91 @ 0x1802C26A0 (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$91.c)
 *     __lambda_7f5303cc676a2746d594f8780434b98a_::operator()_::_1_::dtor$0 @ 0x1802C278E (__lambda_7f5303cc676a2746d594f8780434b98a_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$4 @ 0x1802C781E (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger_::_1_::dtor$0 @ 0x1802CED10 (_Microsoft--Diagnostics--ETWConsumer--ProcessEtwTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$0 @ 0x1802D1E29 (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates_::_1_::dtor$0 @ 0x1802D1E9E (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--UpdateEndpointTypeStates_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$1 @ 0x1802D2E51 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$3 @ 0x1802D3215 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$2 @ 0x1802D329A (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories_::_1_::dtor$0 @ 0x1802D34DA (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTagsAndCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$0 @ 0x1802D44AB (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$2 @ 0x1802D623E (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  int result; // eax

  result = _Mtx_unlock(*a1);
  if ( result )
  {
    std::_Throw_C_error(result);
    JUMPOUT(0x18010F54DLL);
  }
  return result;
}
