/*
 * XREFs of _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x1802D18C2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::SetNotesThumbnail_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 48));
}
