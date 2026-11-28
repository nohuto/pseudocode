/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YGXXZ @ 0x1019B850
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void wil::details::FailFastInLoaderCallout()
{
  HMODULE ModuleHandleW; // eax
  FARPROC LdrFastFailInLoaderCallout; // eax

  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  LdrFastFailInLoaderCallout = GetProcAddress(ModuleHandleW, "LdrFastFailInLoaderCallout");
  if ( LdrFastFailInLoaderCallout )
    ((void (__thiscall *)(FARPROC))LdrFastFailInLoaderCallout)(LdrFastFailInLoaderCallout);
}
