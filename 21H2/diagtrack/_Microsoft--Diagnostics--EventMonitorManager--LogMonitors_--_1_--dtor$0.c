/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$0 @ 0x1802D6213
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy((__int64 *)(a2 + 48));
}
