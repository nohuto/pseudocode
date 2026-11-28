/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UAGJPBGH@Z @ 0x103A67B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AAEJPBG@Z @ 0x103A706B (-_SetAccessibleName@CSplashScreenUIController@@AAEJPBG@Z.c)
 */

int __stdcall CSplashScreenUIController::AppNameLoaded(HWND *this, const unsigned __int16 *lpString, int a3)
{
  CSplashScreenUIController::_SetAccessibleName((CSplashScreenUIController *)this, lpString);
  if ( a3 )
    SetWindowTextW(this[9], (LPCWSTR)lpString);
  return 0;
}
