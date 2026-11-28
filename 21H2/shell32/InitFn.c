/*
 * XREFs of InitFn @ 0x1800662D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitFn(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rdi
  BOOL (__cdecl *AreDpiAwarenessContextsEqual)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT); // rax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    GetDpiForWindow_0 = (UINT (__cdecl *)(HWND))GetProcAddress(ModuleHandleW, "GetDpiForWindow");
    GetSystemMetricsForDpi_0 = (int (__cdecl *)(int, UINT))GetProcAddress(v5, "GetSystemMetricsForDpi");
    GetWindowDpiAwarenessContext_0 = (DPI_AWARENESS_CONTEXT (__cdecl *)(HWND))GetProcAddress(
                                                                                v5,
                                                                                "GetWindowDpiAwarenessContext");
    AreDpiAwarenessContextsEqual = (BOOL (__cdecl *)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT))GetProcAddress(
                                                                                                     v5,
                                                                                                     "AreDpiAwarenessContextsEqual");
    qword_180701B48 = (__int64)AreDpiAwarenessContextsEqual;
  }
  else
  {
    AreDpiAwarenessContextsEqual = (BOOL (__cdecl *)(DPI_AWARENESS_CONTEXT, DPI_AWARENESS_CONTEXT))qword_180701B48;
  }
  if ( GetDpiForWindow_0 && GetSystemMetricsForDpi_0 && GetWindowDpiAwarenessContext_0 && AreDpiAwarenessContextsEqual )
  {
    return 1;
  }
  else
  {
    GetDpiForWindow_0 = 0LL;
    GetSystemMetricsForDpi_0 = 0LL;
    GetWindowDpiAwarenessContext_0 = 0LL;
    qword_180701B48 = 0LL;
  }
  return v3;
}
