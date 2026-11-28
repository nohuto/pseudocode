/*
 * XREFs of ?GetSettingsCollection@CSyncSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AAEJPBGW4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035B7EC (-CreateSettingForBackgroundSync@CSyncSettingsProvider@@AAEJPBGW4DeviceAccessConsentValue@@PAPAUI.c)
 *     ?GetDescriptionForSync@CSyncSettingsProvider@@CGJPAPAG@Z @ 0x1035B878 (-GetDescriptionForSync@CSyncSettingsProvider@@CGJPAPAG@Z.c)
 */

HRESULT __stdcall CSyncSettingsProvider::GetSettingsCollection(
        CSyncSettingsProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT DescriptionForSync; // esi
  struct ISettingsCollection *v5; // eax
  struct HINSTANCE__ v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  int v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  if ( a3 && a4 && *((_BYTE *)this + 12) && *((_DWORD *)this + 5) == a2 )
  {
    *a4 = 0;
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    DescriptionForSync = CoCreateInstance(
                           &CLSID_SettingsCollection,
                           0,
                           1u,
                           &_GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                           &ppv);
    if ( DescriptionForSync >= 0 )
    {
      v7.unused = 0;
      v8 = 0;
      v9 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
      v8 = -1;
      v9 = -1;
      DescriptionForSync = CSyncSettingsProvider::GetDescriptionForSync(&v7);
      if ( DescriptionForSync >= 0 )
      {
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        DescriptionForSync = CSyncSettingsProvider::CreateSettingForBackgroundSync(
                               v7.unused,
                               *((_DWORD *)this + 6),
                               &v10);
        if ( DescriptionForSync >= 0 )
          DescriptionForSync = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                                 ppv,
                                 v10);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
      if ( DescriptionForSync >= 0 )
      {
        v10 = 0;
        DescriptionForSync = (*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)ppv + 16))(
                               *(_DWORD *)(*(_DWORD *)ppv + 16),
                               ppv,
                               &v10);
        if ( DescriptionForSync >= 0 )
        {
          if ( v10 )
          {
            v5 = (struct ISettingsCollection *)ppv;
            DescriptionForSync = 0;
            ppv = 0;
            *a4 = v5;
          }
          else
          {
            DescriptionForSync = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv = 0;
    DescriptionForSync = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return DescriptionForSync;
}
