/*
 * XREFs of ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035AB77
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035AF50 (-GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CDeviceSettingsProvider::CreateSettingForModelCapability(int a1, int a2, int a3, _DWORD *a4)
{
  HRESULT v4; // esi
  LPVOID v5; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *a4 = 0;
  ppv = 0;
  v4 = CoCreateInstance(&CLSID_BooleanSetting, 0, 1u, &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a1,
           a1,
           a1);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, bool))(*(_DWORD *)ppv + 52))(
             *(_DWORD *)(*(_DWORD *)ppv + 52),
             ppv,
             a3 == 1);
      if ( v4 >= 0 )
      {
        v5 = ppv;
        ppv = 0;
        *a4 = v5;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
