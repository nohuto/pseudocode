/*
 * XREFs of _DragViewTracker::CreateOperation_::_1_::dtor$1 @ 0x1801F114C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::CreateOperation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 32));
}
