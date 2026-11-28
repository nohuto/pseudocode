/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UAGJXZ @ 0x103A77A0
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  if ( *((_DWORD *)this + 7) )
  {
    DestroyWindow(*((HWND *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  return 0;
}
