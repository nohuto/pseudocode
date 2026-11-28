/*
 * XREFs of _NotesManager::OnIdleStateFlagsChanged_::_1_::dtor$1 @ 0x1802D0627
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::OnIdleStateFlagsChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 80));
}
