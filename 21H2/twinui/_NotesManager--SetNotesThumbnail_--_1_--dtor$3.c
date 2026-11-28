/*
 * XREFs of _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x1802D18CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::SetNotesThumbnail_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 48));
}
