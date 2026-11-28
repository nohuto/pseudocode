/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804F7E28
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804F7BF0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B827C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114A28 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180141988 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(char *Src)
{
  int v2; // ebx
  unsigned int v3; // r15d
  unsigned int v4; // edi
  char *v5; // r14
  unsigned int i; // edi
  unsigned int v7; // edi
  unsigned __int16 *v8; // r9
  __int64 v9; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  bool v12; // [rsp+30h] [rbp-D0h] BYREF
  bool v13; // [rsp+31h] [rbp-CFh] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  if ( !*(_WORD *)Src )
    return 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    _IsSpotlightEnabled(&v12, &v13);
    if ( v12 && (v13 || IsDesktopSpotlightImage(Src)) )
      return 0LL;
  }
  v3 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>;
  `eh vector constructor iterator'(
    (char *)v18,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v4;
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0 )
      {
        v5 = (char *)pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal((LPCWCH)v5, -1, (LPCWCH)Src, -1, 1) != 2 )
            v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v18[3 * v3++],
                   v5,
                   0xFFFFFFFFFFFFFFFFuLL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    ++v4;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v7;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v7 )
        {
          v8 = (unsigned __int16 *)Src;
LABEL_29:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v8);
          goto LABEL_30;
        }
        v9 = v7 - 1;
        if ( (unsigned int)v9 < v3 )
        {
          v8 = v18[3 * v9];
          goto LABEL_29;
        }
      }
LABEL_30:
      ++v7;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v18,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v2;
}
