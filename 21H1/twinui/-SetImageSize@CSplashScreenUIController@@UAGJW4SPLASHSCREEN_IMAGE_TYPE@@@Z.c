/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x103A6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateImage@CSplashScreenUIController@@AAEJXZ @ 0x103A70DE (-_UpdateImage@CSplashScreenUIController@@AAEJXZ.c)
 */

int __stdcall CSplashScreenUIController::SetImageSize(CSplashScreenUIController *a1, int a2)
{
  *((_DWORD *)a1 + 11) = a2;
  return CSplashScreenUIController::_UpdateImage(a1);
}
