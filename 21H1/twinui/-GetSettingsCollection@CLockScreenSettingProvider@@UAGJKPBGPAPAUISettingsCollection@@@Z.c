/*
 * XREFs of ?GetSettingsCollection@CLockScreenSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035C190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_LoadDescription@CLockScreenSettingProvider@@AAEJPAPAG@Z @ 0x1035C42E (-_LoadDescription@CLockScreenSettingProvider@@AAEJPAPAG@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C4FC (-_OnLockScreen@CLockScreenSettingProvider@@AAEJPBGPAH@Z.c)
 */

HRESULT __stdcall CLockScreenSettingProvider::GetSettingsCollection(
        CLockScreenSettingProvider *this,
        unsigned int a2,
        wchar_t *String1,
        struct ISettingsCollection **a4)
{
  HRESULT Description; // esi
  CLockScreenSettingProvider *v5; // ecx
  CLockScreenSettingProvider *v6; // ecx
  struct ISettingsCollection *v7; // eax
  int v9; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  LPVOID v12; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  if ( !String1 )
    return -2147024809;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Description = CoCreateInstance(&CLSID_SettingsCollection, 0, 1u, &_GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
  if ( Description >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    Description = CoCreateInstance(&CLSID_BooleanSetting, 0, 1u, &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v12);
    if ( Description >= 0 )
    {
      Description = CLockScreenSettingProvider::_LoadDescription(v5, (unsigned __int16 **)&pv);
      if ( Description >= 0 )
      {
        Description = (*(int (__thiscall **)(_DWORD, LPVOID, wchar_t *, LPVOID, LPVOID))(*(_DWORD *)v12 + 12))(
                        *(_DWORD *)(*(_DWORD *)v12 + 12),
                        v12,
                        String1,
                        pv,
                        pv);
        if ( Description >= 0 )
        {
          Description = CLockScreenSettingProvider::_OnLockScreen(v6, String1, &v9);
          if ( Description >= 0 )
          {
            Description = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)v12 + 52))(
                            *(_DWORD *)(*(_DWORD *)v12 + 52),
                            v12,
                            v9);
            if ( Description >= 0 )
            {
              Description = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD))(*(_DWORD *)v12 + 32))(
                              *(_DWORD *)(*(_DWORD *)v12 + 32),
                              v12,
                              1,
                              0);
              if ( Description >= 0 )
              {
                Description = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)ppv + 12))(
                                *(_DWORD *)(*(_DWORD *)ppv + 12),
                                ppv,
                                v12);
                if ( Description >= 0 )
                {
                  v7 = (struct ISettingsCollection *)ppv;
                  ppv = 0;
                  *a4 = v7;
                }
              }
            }
          }
        }
        CoTaskMemFree(pv);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return Description;
}
