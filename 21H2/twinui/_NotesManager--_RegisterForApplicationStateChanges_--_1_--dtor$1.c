/*
 * XREFs of _NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor$1 @ 0x1800F6B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 88));
}
