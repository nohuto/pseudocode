/*
 * XREFs of ??1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222CAC
 * Callers:
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180222D90 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$1 @ 0x1802CE176 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180222C08 (--1-$_Hash@V-$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V.c)
 */

void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::~TraceRequestOccurrenceTracker(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::~_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>((__int64)this + 80);
  _Mtx_destroy_in_situ(this);
}
