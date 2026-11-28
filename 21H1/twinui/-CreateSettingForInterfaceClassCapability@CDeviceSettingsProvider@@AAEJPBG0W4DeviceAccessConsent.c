/*
 * XREFs of ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035A93C
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035AF50 (-GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability@<eax>(
        const unsigned __int16 *a1@<esi>,
        int a2,
        wchar_t *a3,
        int a4,
        _DWORD *a5)
{
  HRESULT v5; // edi
  wchar_t *v6; // ecx
  LPVOID v7; // eax
  const unsigned __int16 *v9; // [esp-4h] [ebp-228h]
  unsigned int *v10; // [esp+0h] [ebp-224h]
  unsigned int *v11; // [esp+0h] [ebp-224h]
  int pvData; // [esp+Ch] [ebp-218h] BYREF
  wchar_t *String2; // [esp+10h] [ebp-214h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+18h] [ebp-20Ch] BYREF

  String2 = a3;
  ppv = 0;
  *a5 = 0;
  v5 = CoCreateInstance(&CLSID_BooleanSetting, 0, 1u, &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a2,
           a2);
    if ( v5 >= 0 )
    {
      if ( __wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", String2) )
      {
        v5 = (*(int (__thiscall **)(_DWORD, LPVOID, bool))(*(_DWORD *)ppv + 52))(
               *(_DWORD *)(*(_DWORD *)ppv + 52),
               ppv,
               a4 == 1);
      }
      else
      {
        pvData = 0;
        SHRegGetDWORD(
          (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_1003F888,
          &pvData,
          a1,
          v10);
        if ( !pvData )
          SHRegGetDWORD(
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_1003F888,
            &pvData,
            v9,
            v11);
        String2 = 0;
        if ( CoCreateInstance(
               &_GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
               0,
               4u,
               &_GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
               (LPVOID *)&String2) < 0
          || (*(int (__thiscall **)(_DWORD, wchar_t *))(*(_DWORD *)String2 + 12))(
               *(_DWORD *)(*(_DWORD *)String2 + 12),
               String2) < 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 52))(
                 *(_DWORD *)(*(_DWORD *)ppv + 52),
                 ppv,
                 0);
          (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, bool))(*(_DWORD *)ppv + 32))(
            *(_DWORD *)(*(_DWORD *)ppv + 32),
            ppv,
            0,
            pvData == 1);
          if ( !pvData && LoadStringW((HINSTANCE)&_ImageBase, 0x15C8u, Buffer, 260) )
            (*(void (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 40))(
              *(_DWORD *)(*(_DWORD *)ppv + 40),
              ppv,
              Buffer);
        }
        else
        {
          v5 = (*(int (__thiscall **)(_DWORD, LPVOID, bool))(*(_DWORD *)ppv + 52))(
                 *(_DWORD *)(*(_DWORD *)ppv + 52),
                 ppv,
                 a4 == 1);
        }
        v6 = String2;
        if ( String2 )
        {
          String2 = 0;
          (*(void (__thiscall **)(_DWORD, wchar_t *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        }
      }
      if ( v5 >= 0 )
      {
        v7 = ppv;
        ppv = 0;
        *a5 = v7;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
