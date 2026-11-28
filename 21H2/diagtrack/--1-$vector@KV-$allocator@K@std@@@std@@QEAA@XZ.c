/*
 * XREFs of ??1?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ @ 0x180136B4C
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x1802C10D6 (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$8 @ 0x1802C9F80 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x1802CACF6 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken_::_1_::dtor$0 @ 0x1802CCFD0 (_Microsoft--Diagnostics--ScenarioInst--ExpandTlistToken_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$1 @ 0x1802CF9A3 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$5 @ 0x1802CFAB5 (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_1_::dtor$1 @ 0x1802CFB45 (_Microsoft--Diagnostics--SnapshotManager--StopHeapSnapshotByProcessName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$9 @ 0x1802D4BA7 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_1802D4BA7.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$0 @ 0x1802D7E7F (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned long>::~vector<unsigned long>(__int64 a1)
{
  std::vector<unsigned long>::_Tidy(a1);
}
