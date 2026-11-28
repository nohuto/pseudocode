/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z @ 0x1035AC03
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035AF50 (-GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YGJPBGKPA_N@Z @ 0x103646F4 (-DoesClassHaveProperty@CapabilityUtils@@YGJPBGKPA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z @ 0x1036482E (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YGJPBGPAPAG@Z @ 0x10364E3A (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        wchar_t *String2,
        unsigned __int16 **a3)
{
  signed int LastError; // eax
  signed int HaveProperty; // esi
  bool v5; // sf
  int KnownDeviceClassFriendlyName; // eax
  unsigned __int16 *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-230h]
  CapabilityUtils *v10; // [esp+0h] [ebp-230h]
  unsigned int v11; // [esp+4h] [ebp-22Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-22Ch]
  bool *v13; // [esp+8h] [ebp-228h]
  unsigned __int16 **v14; // [esp+8h] [ebp-228h]
  unsigned __int16 v16[2]; // [esp+10h] [ebp-220h] BYREF
  int v17; // [esp+14h] [ebp-21Ch]
  int v18; // [esp+18h] [ebp-218h]
  char v19; // [esp+1Fh] [ebp-211h] BYREF
  WCHAR Buffer[262]; // [esp+20h] [ebp-210h] BYREF

  *a3 = 0;
  *(_DWORD *)v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( __wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", String2) )
  {
    HaveProperty = CapabilityUtils::DoesClassHaveProperty((CapabilityUtils *)&v19, v9, v11, v13);
    if ( HaveProperty < 0 )
      goto LABEL_14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
    v17 = -1;
    v18 = -1;
    if ( v19 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName(v10, v12, v14);
    }
    else
    {
      WindowsGetStringRawBuffer(this[4], 0);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       0,
                                       v16,
                                       (const unsigned __int16 *)v10,
                                       (unsigned int)v12,
                                       v14);
    }
    goto LABEL_10;
  }
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
  {
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     v16,
                                     (unsigned __int16 *)Buffer,
                                     0xFFFFFFFF);
LABEL_10:
    HaveProperty = KnownDeviceClassFriendlyName;
    goto LABEL_11;
  }
  LastError = GetLastError();
  HaveProperty = LastError;
  v5 = LastError < 0;
  if ( LastError <= 0 )
    goto LABEL_12;
  HaveProperty = (unsigned __int16)LastError | 0x80070000;
LABEL_11:
  v5 = HaveProperty < 0;
LABEL_12:
  if ( !v5 )
  {
    v7 = *(unsigned __int16 **)v16;
    *(_DWORD *)v16 = 0;
    v18 = 0;
    v17 = 0;
    *a3 = v7;
  }
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
  return HaveProperty;
}
