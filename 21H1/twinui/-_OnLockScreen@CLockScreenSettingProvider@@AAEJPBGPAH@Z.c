/*
 * XREFs of ?_OnLockScreen@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C4FC
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070 (-ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035C190 (-GetSettingsCollection@CLockScreenSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_OnLockScreen(
        CLockScreenSettingProvider *this,
        wchar_t *String1,
        int *a3)
{
  unsigned int v3; // edi
  HRESULT v4; // esi
  unsigned int v5; // ecx
  unsigned int v7; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  *a3 = 0;
  ppv = 0;
  v4 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, int, LPVOID *, _DWORD, unsigned int *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           2,
           0,
           1,
           &pv,
           0,
           &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      if ( v7 )
      {
        do
        {
          if ( *((_DWORD *)pv + v3) )
          {
            if ( !__wcsicmp(String1, *((const wchar_t **)pv + v3)) )
              *a3 = 1;
            CoTaskMemFree(*((LPVOID *)pv + v3));
            v5 = v7;
          }
          ++v3;
        }
        while ( v3 < v5 );
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
