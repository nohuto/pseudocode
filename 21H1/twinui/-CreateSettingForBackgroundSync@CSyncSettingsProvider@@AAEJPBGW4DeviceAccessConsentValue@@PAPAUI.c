/*
 * XREFs of ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AAEJPBGW4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035B7EC
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035B8F0 (-GetSettingsCollection@CSyncSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CSyncSettingsProvider::CreateSettingForBackgroundSync(int a1, int a2, _DWORD *a3)
{
  HRESULT v3; // esi
  LPVOID v4; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  ppv = 0;
  v3 = CoCreateInstance(&CLSID_BooleanSetting, 0, 1u, &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a1,
           a1,
           a1);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, bool))(*(_DWORD *)ppv + 52))(
             *(_DWORD *)(*(_DWORD *)ppv + 52),
             ppv,
             a2 == 1);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        ppv = 0;
        *a3 = v4;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
