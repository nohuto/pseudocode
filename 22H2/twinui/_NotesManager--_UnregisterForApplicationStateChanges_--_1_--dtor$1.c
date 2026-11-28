/*
 * XREFs of _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$1 @ 0x1802EA248
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
