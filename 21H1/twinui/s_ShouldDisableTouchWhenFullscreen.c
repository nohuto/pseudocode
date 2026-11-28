/*
 * XREFs of s_ShouldDisableTouchWhenFullscreen @ 0x100D557E
 * Callers:
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4DB0 (-OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UAGJPAUHWND__@@@Z @ 0x10233690 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall s_ShouldDisableTouchWhenFullscreen(HWND hwnd)
{
  bool v2; // bl
  PROPVARIANT propvarIn; // [esp+8h] [ebp-18h] BYREF
  BOOL pfRet; // [esp+18h] [ebp-8h] BYREF
  void *ppv; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( SHGetPropertyStoreForWindow(hwnd, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv + 20))(
         *(_DWORD *)(*(_DWORD *)ppv + 20),
         ppv,
         &PKEY_EdgeGesture_DisableTouchWhenFullscreen,
         &propvarIn) >= 0
    && PropVariantToBoolean(&propvarIn, &pfRet) >= 0 )
  {
    v2 = pfRet;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
