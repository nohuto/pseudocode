/*
 * XREFs of _NotesManager::_CloseApplication_::_1_::dtor$3 @ 0x1802E0762
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_CloseApplication_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 72));
}
