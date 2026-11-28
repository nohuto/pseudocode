/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UAGJPAUISetting@@@Z @ 0x1035B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?UpdateDeviceConsent@CSyncSettingsProvider@@AAEJW4DeviceAccessConsentValue@@@Z @ 0x1035BD47 (-UpdateDeviceConsent@CSyncSettingsProvider@@AAEJW4DeviceAccessConsentValue@@@Z.c)
 */

int __stdcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, struct ISetting *a2)
{
  int updated; // esi
  _DWORD *v3; // eax
  int v5; // [esp+Ch] [ebp-14h] BYREF
  int v6; // [esp+10h] [ebp-10h]
  int v7; // [esp+14h] [ebp-Ch]
  int v8; // [esp+18h] [ebp-8h] BYREF
  int v9; // [esp+1Ch] [ebp-4h] BYREF

  v8 = 0;
  if ( a2 )
  {
    updated = (**(int (__thiscall ***)(_DWORD, struct ISetting *, GUID *, int *))a2)(
                **(_DWORD **)a2,
                a2,
                &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
                &v8);
    v9 = 0;
    if ( updated >= 0 )
      updated = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 48))(
                  *(_DWORD *)(*(_DWORD *)v8 + 48),
                  v8,
                  &v9);
  }
  else
  {
    updated = -2147024809;
    v9 = 0;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( updated >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
    v3 = *(_DWORD **)a2;
    v6 = -1;
    v7 = -1;
    updated = ((int (__thiscall *)(_DWORD, struct ISetting *, int *))v3[5])(v3[5], a2, &v5);
    if ( updated >= 0 )
      updated = CSyncSettingsProvider::UpdateDeviceConsent(this, (v9 == 0) + 1);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return updated;
}
