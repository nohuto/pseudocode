/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__ @ 0x1009B060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__()
{
  wil::details::g_pfnGetModuleName = (wil::TraceLoggingProvider *)wil::details::GetCurrentModuleName;
  wil::details::g_pfnGetModuleInformation = (wil::TraceLoggingProvider *)wil::details::GetModuleInformation;
  wil::details::g_pfnDebugBreak = (wil::TraceLoggingProvider *)wil::details::DebugBreak;
  wil::details::g_pfnRaiseFailFastException = (wil::TraceLoggingProvider *)wil::details::WilDynamicLoadRaiseFailFastException;
  wil::details::g_pfnFailFastInLoaderCallout = (wil::TraceLoggingProvider *)wil::details::FailFastInLoaderCallout;
  wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (wil::TraceLoggingProvider *)wil::details::RtlNtStatusToDosErrorNoTeb;
  wil::details::g_pfnDllShutdownInProgress = (wil::TraceLoggingProvider *)wil::details::RtlDllShutdownInProgress;
  wil::details::g_pfnRtlDisownModuleHeapAllocation = (wil::TraceLoggingProvider *)wil::details::RtlDisownModuleHeapAllocation;
}
