/*
 * XREFs of ?RtlDisownModuleHeapAllocation@details@wil@@YGJPAX0@Z @ 0x699820F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x699642A3 (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 */

FARPROC __stdcall wil::details::RtlDisownModuleHeapAllocation(wil::details *this, void *a2, void *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD); // esi
  HMODULE NtDllModuleHandle; // eax
  FARPROC result; // eax

  v3 = (int (__thiscall *)(_DWORD, _DWORD, _DWORD))`wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation )
    return (FARPROC)v3(v3, this, a2);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  result = GetProcAddress(NtDllModuleHandle, "RtlDisownModuleHeapAllocation");
  v3 = (int (__thiscall *)(_DWORD, _DWORD, _DWORD))result;
  `wil::details::RtlDisownModuleHeapAllocation'::`2'::s_pfnRtlDisownModuleHeapAllocation = (int)result;
  if ( result )
    return (FARPROC)v3(v3, this, a2);
  return result;
}
