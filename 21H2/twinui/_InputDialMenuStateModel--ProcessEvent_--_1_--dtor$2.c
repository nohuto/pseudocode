/*
 * XREFs of _InputDialMenuStateModel::ProcessEvent_::_1_::dtor$2 @ 0x1800F7721
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputDialMenuStateModel::ProcessEvent_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 64));
}
