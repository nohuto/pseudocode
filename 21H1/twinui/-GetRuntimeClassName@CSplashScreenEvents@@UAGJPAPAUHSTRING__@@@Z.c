/*
 * XREFs of ?GetRuntimeClassName@CSplashScreenEvents@@UAGJPAPAUHSTRING__@@@Z @ 0x103A56B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSplashScreenEvents::GetRuntimeClassName(CSplashScreenEvents *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, string);
}
