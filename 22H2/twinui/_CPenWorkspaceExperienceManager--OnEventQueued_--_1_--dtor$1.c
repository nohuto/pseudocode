/*
 * XREFs of _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$1 @ 0x180213F5F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
