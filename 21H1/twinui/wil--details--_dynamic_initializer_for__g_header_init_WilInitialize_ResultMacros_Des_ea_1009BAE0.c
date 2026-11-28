/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse__ @ 0x1009BAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse__()
{
  wil::details::g_pfnGetModuleName = (wil::TraceLoggingProvider *)wil::details::GetCurrentModuleName;
  wil::details::g_pfnGetModuleInformation = (wil::TraceLoggingProvider *)wil::details::GetModuleInformation;
  wil::details::g_pfnDebugBreak = (wil::TraceLoggingProvider *)wil::details::DebugBreak;
  wil::details::g_pfnRaiseFailFastException = (wil::TraceLoggingProvider *)wil::details::WilDynamicLoadRaiseFailFastException;
}
