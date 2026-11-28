/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z @ 0x69C8AB0B
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z @ 0x69C8A980 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall CDesktopWallpaper::s_UpdateImageHistory(WCHAR *this)
{
  unsigned int v1; // ebx
  int v2; // esi
  va_list v4; // edi
  int v5; // ecx
  va_list i; // edi
  LSTATUS v7; // eax
  void **v8; // [esp+0h] [ebp-280h]
  unsigned int *v9; // [esp+4h] [ebp-27Ch]
  va_list v11; // [esp+14h] [ebp-26Ch]
  unsigned __int16 **v12; // [esp+18h] [ebp-268h]
  HKEY phkResult; // [esp+1Ch] [ebp-264h] BYREF
  LPCWSTR pszPath; // [esp+20h] [ebp-260h] BYREF
  int v15; // [esp+24h] [ebp-25Ch]
  int v16; // [esp+28h] [ebp-258h]
  unsigned __int16 *v17[15]; // [esp+2Ch] [ebp-254h] BYREF
  WCHAR ValueName[266]; // [esp+68h] [ebp-218h] BYREF
  int v19; // [esp+27Ch] [ebp-4h]

  v1 = 0;
  v2 = 0;
  if ( !*this )
    return 0;
  v11 = 0;
  `eh vector constructor iterator'(
    (char *)v17,
    0xCu,
    5u,
    (void (__thiscall *)(void *))CMappingDecorator::CMappingDecorator,
    (void (__thiscall *)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v19 = 0;
  v4 = 0;
  v12 = v17;
  do
  {
    if ( (unsigned int)v4 >= 5 )
      break;
    v2 = StringCchPrintfW(v4, ValueName, 260, L"%s%u", L"BackgroundHistoryPath", v4);
    if ( v2 >= 0 )
    {
      pszPath = 0;
      v15 = 0;
      v16 = 0;
      LOBYTE(v19) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v15 = -1;
      v16 = -1;
      if ( (SHRegAllocData(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              HKEY_CURRENT_USER,
              ValueName,
              2u,
              (unsigned __int16 *)&pszPath,
              v5,
              v8,
              v9) & 0x80000000) == 0
        && PathFileExistsW(pszPath)
        && CompareStringOrdinal(pszPath, -1, this, -1, 1) != 2 )
      {
        ++v11;
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)v12,
               pszPath,
               0xFFFFFFFF);
        v12 += 3;
      }
      LOBYTE(v19) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      LOBYTE(v19) = 0;
    }
    ++v4;
  }
  while ( v2 >= 0 );
  phkResult = 0;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && (unsigned int)i < 5; ++i )
    {
      v2 = StringCchPrintfW(i, ValueName, 260, L"%s%u", L"BackgroundHistoryPath", i);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  for ( ; v2 >= 0; ++v1 )
  {
    if ( v1 >= 5 )
      break;
    v2 = StringCchPrintfW(v11, ValueName, 260, L"%s%u", L"BackgroundHistoryPath", v1);
    if ( v2 >= 0 )
    {
      if ( !v1 )
      {
        v7 = SHRegSetString(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               HKEY_CURRENT_USER,
               ValueName,
               this,
               (const unsigned __int16 *)v8,
               (const unsigned __int16 *)v9);
LABEL_25:
        v2 = v7;
        continue;
      }
      if ( v1 - 1 < (unsigned int)v11 )
      {
        v7 = SHRegSetString(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               HKEY_CURRENT_USER,
               ValueName,
               v17[3 * v1 - 3],
               (const unsigned __int16 *)v8,
               (const unsigned __int16 *)v9);
        goto LABEL_25;
      }
    }
  }
  v19 = -1;
  `eh vector destructor iterator'(
    (char *)v17,
    0xCu,
    5u,
    (void (__thiscall *)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return v2;
}
