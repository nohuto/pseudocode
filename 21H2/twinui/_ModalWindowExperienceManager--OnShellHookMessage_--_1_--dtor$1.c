/*
 * XREFs of _ModalWindowExperienceManager::OnShellHookMessage_::_1_::dtor$1 @ 0x1802B8847
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::OnShellHookMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 120));
}
