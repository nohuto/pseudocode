/*
 * XREFs of ?GetRuntimeClassName@CSplashScreenEvents@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C7D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenEvents::GetRuntimeClassName(CSplashScreenEvents *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, a2);
}
