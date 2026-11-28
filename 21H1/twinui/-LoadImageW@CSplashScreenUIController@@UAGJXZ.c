/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UAGJXZ @ 0x103A6B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 */

int __stdcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  if ( *((_DWORD *)this + 10) )
    return CSplashScreenUIController::_LoadImageAsync(this);
  else
    return -2147418113;
}
