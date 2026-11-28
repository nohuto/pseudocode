/*
 * XREFs of _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$1 @ 0x1802C31F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 144));
}
