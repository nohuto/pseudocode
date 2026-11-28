/*
 * XREFs of ?InitializeUserAPIs@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x699689A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitializeUserAPIs(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  int v3; // esi
  HMODULE ModuleHandleW; // eax
  HMODULE v5; // edi
  BOOL (__cdecl *AreDpiAwarenessContextsEqual)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT); // eax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    s_pfnGetDpiForWindow = (int (__stdcall *)(struct HWND__ *))GetProcAddress(ModuleHandleW, "GetDpiForWindow");
    s_pfnGetSystemMetricsForDpi = (int (__stdcall *)(int, int))GetProcAddress(v5, "GetSystemMetricsForDpi");
    s_pfnGetWindowDpiAwarenessContext = (struct DPI_AWARENESS_CONTEXT__ *(__stdcall *)(struct HWND__ *))GetProcAddress(v5, "GetWindowDpiAwarenessContext");
    AreDpiAwarenessContextsEqual = (BOOL (__cdecl *)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT))GetProcAddress(
                                                                                                     v5,
                                                                                                     "AreDpiAwarenessContextsEqual");
    s_pfnAreDpiAwarenessContextsEqual = (int (__stdcall *)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *))AreDpiAwarenessContextsEqual;
  }
  else
  {
    AreDpiAwarenessContextsEqual = (BOOL (__cdecl *)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT))s_pfnAreDpiAwarenessContextsEqual;
  }
  if ( s_pfnGetDpiForWindow
    && s_pfnGetSystemMetricsForDpi
    && s_pfnGetWindowDpiAwarenessContext
    && AreDpiAwarenessContextsEqual )
  {
    return 1;
  }
  s_pfnGetDpiForWindow = 0;
  s_pfnGetSystemMetricsForDpi = 0;
  s_pfnGetWindowDpiAwarenessContext = 0;
  s_pfnAreDpiAwarenessContextsEqual = 0;
  return v3;
}
