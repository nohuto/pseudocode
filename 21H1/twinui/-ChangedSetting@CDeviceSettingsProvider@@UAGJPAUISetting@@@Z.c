/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UAGJPAUISetting@@@Z @ 0x1035A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@@Z @ 0x1035B467 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@@Z.c)
 */

int __stdcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, struct ISetting *a2)
{
  int v2; // esi
  _DWORD *v3; // eax
  int v4; // ebx
  unsigned int v5; // esi
  int v6; // eax
  int v7; // eax
  wchar_t *String2; // [esp+Ch] [ebp-20h] BYREF
  int v10; // [esp+10h] [ebp-1Ch]
  int v11; // [esp+14h] [ebp-18h]
  int v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+20h] [ebp-Ch] BYREF
  int v14; // [esp+24h] [ebp-8h]
  int v15; // [esp+28h] [ebp-4h] BYREF

  v13 = 0;
  if ( a2 )
  {
    v2 = (**(int (__thiscall ***)(_DWORD, struct ISetting *, GUID *, int *))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v13);
    v15 = 0;
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v13 + 48))(
             *(_DWORD *)(*(_DWORD *)v13 + 48),
             v13,
             &v15);
  }
  else
  {
    v2 = -2147024809;
    v15 = 0;
  }
  String2 = 0;
  v10 = 0;
  v11 = 0;
  if ( v2 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&String2);
    v3 = *(_DWORD **)a2;
    v10 = -1;
    v11 = -1;
    v2 = ((int (__thiscall *)(_DWORD, struct ISetting *, wchar_t **))v3[5])(v3[5], a2, &String2);
    v12 = v2;
    if ( v2 >= 0 )
    {
      v4 = (v15 == 0) + 1;
      if ( *((_DWORD *)this + 10) )
      {
        v14 = 0;
        v5 = 0;
        do
        {
          v6 = *((_DWORD *)this + 9);
          if ( *(_DWORD *)(v6 + 4 * v5) && !__wcsicmp(*(const wchar_t **)(v6 + 4 * v5), String2) )
          {
            v7 = *((_DWORD *)this + 7);
            if ( *(_DWORD *)(v7 + v14 + 4) )
              CDeviceSettingsProvider::UpdateDeviceConsent(0, *(_DWORD *)(v7 + v14), v4);
            else
              CDeviceSettingsProvider::UpdateDeviceConsent(*(_DWORD *)(v7 + v14), 0, v4);
          }
          v14 += 20;
          ++v5;
        }
        while ( v5 < *((_DWORD *)this + 10) );
        v2 = v12;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&String2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v2;
}
