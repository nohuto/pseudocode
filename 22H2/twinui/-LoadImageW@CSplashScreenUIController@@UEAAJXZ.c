/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803C7140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  if ( *((_QWORD *)this + 8) )
    return CSplashScreenUIController::_LoadImageAsync(this);
  else
    return 2147549183LL;
}
