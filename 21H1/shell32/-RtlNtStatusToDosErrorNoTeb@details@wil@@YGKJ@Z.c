/*
 * XREFs of ?RtlNtStatusToDosErrorNoTeb@details@wil@@YGKJ@Z @ 0x69A1E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

FARPROC __userpurge wil::details::RtlNtStatusToDosErrorNoTeb@<eax>(wil::details *this, int a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD); // esi
  HMODULE ModuleHandleW; // eax
  FARPROC result; // eax

  v2 = (int (__thiscall *)(_DWORD, _DWORD))`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb )
    return (FARPROC)v2(v2, this);
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  result = GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  v2 = (int (__thiscall *)(_DWORD, _DWORD))result;
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (int)result;
  if ( result )
    return (FARPROC)v2(v2, this);
  return result;
}
