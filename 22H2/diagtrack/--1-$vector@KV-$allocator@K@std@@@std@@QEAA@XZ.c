/*
 * XREFs of ??1?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ @ 0x18013742C
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x1802BF0BE (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$8 @ 0x1802C8040 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x1802C8DC8 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken_::_1_::dtor$0 @ 0x1802C8E91 (_Microsoft--Diagnostics--ScenarioInst--ExpandTlistToken_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$1 @ 0x1802CD9A3 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$5 @ 0x1802CDAC7 (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_1_::dtor$1 @ 0x1802CDB57 (_Microsoft--Diagnostics--SnapshotManager--StopHeapSnapshotByProcessName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$9 @ 0x1802D2B66 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_1802D2B66.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$0 @ 0x1802D5E5F (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned long>::~vector<unsigned long>(__int64 a1)
{
  std::vector<unsigned long>::_Tidy(a1);
}
