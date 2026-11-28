/*
 * XREFs of ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180142C54
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A35CC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$17 @ 0x1802C3E14 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$2 @ 0x1802C84AE (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$3 @ 0x1802C84D0 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$2 @ 0x1802CBDE1 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(char **a1)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(a1);
}
