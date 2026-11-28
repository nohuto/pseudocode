/*
 * XREFs of _PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor$1 @ 0x18023A136
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 112));
}
