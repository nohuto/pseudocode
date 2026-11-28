/*
 * XREFs of ?RtlDisownModuleHeapAllocation@details@wil@@YGJPAX0@Z @ 0x1012ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

wil::TraceLoggingProvider *__stdcall wil::details::RtlDisownModuleHeapAllocation(
        wil::details *this,
        void *a2,
        void *a3)
{
  wil::TraceLoggingProvider *v3; // esi
  HMODULE NtDllModuleHandle; // eax
  wil::TraceLoggingProvider *result; // eax

  v3 = `wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation )
    return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *, void *))v3)(
                                          v3,
                                          this,
                                          a2);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  result = (wil::TraceLoggingProvider *)GetProcAddress(NtDllModuleHandle, "RtlDisownModuleHeapAllocation");
  v3 = result;
  `wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation = result;
  if ( result )
    return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *, void *))v3)(
                                          v3,
                                          this,
                                          a2);
  return result;
}
