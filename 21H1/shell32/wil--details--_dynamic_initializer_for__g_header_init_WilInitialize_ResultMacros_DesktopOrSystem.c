/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__ @ 0x698A3C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__()
{
  wil::details::g_pfnGetModuleName = (const char *(__stdcall *)())wil::details::GetCurrentModuleName;
  wil::details::g_pfnGetModuleInformation = (bool (__stdcall *)(void *, unsigned int *, char *, unsigned int))wil::details::GetModuleInformation;
  wil::details::g_pfnDebugBreak = wil::details::DebugBreak;
  wil::details::g_pfnRaiseFailFastException = (void (__stdcall *)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
  wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (unsigned int (__stdcall *)(int))wil::details::RtlNtStatusToDosErrorNoTeb;
  wil::details::g_pfnDllShutdownInProgress = (unsigned __int8 (__stdcall *)())wil::details::RtlDllShutdownInProgress;
  wil::details::g_pfnRtlDisownModuleHeapAllocation = (int (__stdcall *)(void *, void *))wil::details::RtlDisownModuleHeapAllocation;
}
