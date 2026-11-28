/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UAGJW4SPLASHSCREEN_IMAGE_TYPE@@PAUISharedBitmap@@@Z @ 0x103A69B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AAEJXZ @ 0x103A70DE (-_UpdateImage@CSplashScreenUIController@@AAEJXZ.c)
 */

int __stdcall CSplashScreenUIController::ImageLoaded(CSplashScreenUIController *a1, int a2, _DWORD **a3)
{
  int v3; // ecx
  _DWORD *v4; // esi

  v3 = 0;
  v4 = (_DWORD *)((char *)a1 + 4 * a2 + 52);
  if ( !*v4 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a1 + a2 + 13);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a3)(
           **a3,
           a3,
           &_GUID_091162a4_bc96_411f_aae8_c5122cd03363,
           v4);
    if ( v3 >= 0 )
      return CSplashScreenUIController::_UpdateImage(a1);
  }
  return v3;
}
