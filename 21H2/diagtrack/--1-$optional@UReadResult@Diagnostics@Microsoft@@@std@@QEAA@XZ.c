/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013F3C8
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x1802BDE31 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$6 @ 0x1802BDE43 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$2 @ 0x1802C1DEE (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x1802C1E00 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     __lambda_7f5303cc676a2746d594f8780434b98a_::operator()_::_1_::dtor$1 @ 0x1802C46F0 (__lambda_7f5303cc676a2746d594f8780434b98a_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x1802D64DD (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(a1);
}
