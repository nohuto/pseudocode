/*
 * XREFs of ?ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x103D7298
 * Callers:
 *     _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x103D6FC3 (_lambda_70391b98dae6dae60493ed8af3e2aaa4_--operator().c)
 * Callees:
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x103D7338 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleByDPI(int a1, HWND a2, int a3)
{
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // eax
  UINT DpiForWindow; // eax
  DPI_AWARENESS_CONTEXT v8; // [esp-8h] [ebp-10h]

  WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(a2);
  if ( AreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, v8) )
    DpiForWindow = GetDpiForWindow(a2);
  else
    DpiForWindow = GetDpiForSystem();
  return DPIToPPIHelpers::ScaleBySpecificDPI(a1, DpiForWindow, 1);
}
