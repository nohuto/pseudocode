/*
 * XREFs of _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802E9AE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StashPendingTrySetSize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 88));
}
