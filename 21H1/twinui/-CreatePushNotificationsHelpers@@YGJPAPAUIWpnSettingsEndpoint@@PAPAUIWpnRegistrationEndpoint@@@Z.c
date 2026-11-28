/*
 * XREFs of ?CreatePushNotificationsHelpers@@YGJPAPAUIWpnSettingsEndpoint@@PAPAUIWpnRegistrationEndpoint@@@Z @ 0x103E51F7
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_N@Z @ 0x103E75FC (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetWpnPlatform@@YGJPAPAUIWpnPlatform@@@Z @ 0x103E6BB2 (-_GetWpnPlatform@@YGJPAPAUIWpnPlatform@@@Z.c)
 */

int __fastcall CreatePushNotificationsHelpers(int *a1, _DWORD *a2)
{
  int WpnPlatform; // esi
  int v5; // esi
  int v6; // eax
  struct IWpnPlatform **v8; // [esp+0h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v9 = 0;
  *a1 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  WpnPlatform = _GetWpnPlatform(v8);
  if ( WpnPlatform >= 0 )
  {
    v10 = 0;
    v5 = v9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    WpnPlatform = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                    *(_DWORD *)(*(_DWORD *)v5 + 24),
                    v5,
                    &v10);
    if ( WpnPlatform >= 0 )
    {
      WpnPlatform = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v9 + 20))(
                      *(_DWORD *)(*(_DWORD *)v9 + 20),
                      v9,
                      a2);
      if ( WpnPlatform >= 0 )
      {
        v6 = v10;
        v10 = 0;
        *a1 = v6;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return WpnPlatform;
}
