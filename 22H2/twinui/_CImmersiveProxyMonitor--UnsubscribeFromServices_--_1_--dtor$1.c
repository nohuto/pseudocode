/*
 * XREFs of _CImmersiveProxyMonitor::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1802C2AA8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 112));
}
