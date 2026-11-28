/*
 * XREFs of ?RtlNtStatusToDosErrorNoTeb@details@wil@@YGKJ@Z @ 0x1019C210
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

wil::TraceLoggingProvider *__stdcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this, int a2)
{
  wil::TraceLoggingProvider *v2; // esi
  HMODULE ModuleHandleW; // eax
  wil::TraceLoggingProvider *result; // eax

  v2 = `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb )
    return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *))v2)(v2, this);
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  result = (wil::TraceLoggingProvider *)GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  v2 = result;
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = result;
  if ( result )
    return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *))v2)(v2, this);
  return result;
}
