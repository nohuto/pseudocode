/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180041DC0
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800BF890 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800C2E58 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18046C9C8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18046CAEC (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180042058 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180068304 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TryToResetToRecommendedApp @ 0x1800927B0 (TryToResetToRecommendedApp.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114A28 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned int v4; // eax
  unsigned __int16 *v5; // r8
  int AppIdFromProgId; // ebx
  unsigned int v7; // esi
  const WCHAR **v8; // r12
  const WCHAR *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int16 **v12; // rdi
  bool v13; // al
  unsigned int v14; // edi
  LPCWCH *v15; // rsi
  unsigned __int16 *v16; // rax
  HKEY v18; // rax
  HKEY v19; // r15
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    *v5 = 0;
    ++v4;
    v5 += 39;
  }
  while ( v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  AppIdFromProgId = 0;
  v7 = 0;
  v8 = (const WCHAR **)&c_rgszBrowserExts;
  do
  {
    if ( v7 >= 2 )
      break;
    v9 = *v8;
    v20 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v18) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v19 = v18;
      if ( v18 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        AppIdFromProgId = QuerySourceCreateFromKey(v19, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v20);
        RegCloseKey(v19);
      }
      else
      {
        AppIdFromProgId = -2147024894;
      }
    }
    else
    {
      AppIdFromProgId = StringCchPrintfW(
                          v25,
                          0x104uLL,
                          L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                          v9);
      if ( AppIdFromProgId >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        AppIdFromProgId = QuerySourceCreateFromKey(
                            -2147483647LL,
                            v25,
                            0LL,
                            &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                            &v20);
      }
    }
    if ( AppIdFromProgId < 0 )
      goto LABEL_33;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v22 = -1LL;
    v23 = -1LL;
    AppIdFromProgId = QueryUserAssocAndVerifyHash(v10, v20, v9, &v21);
    if ( AppIdFromProgId >= 0 )
      AppIdFromProgId = StringCchCopyW((*a1)[v7], 0x27uLL, v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    if ( AppIdFromProgId < 0 )
    {
LABEL_33:
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)TryToResetToRecommendedApp(v9) >= 0 )
        AppIdFromProgId = StringCchCopyW((*a1)[v7], 0x27uLL, v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    ++v7;
    ++v8;
  }
  while ( AppIdFromProgId >= 0 );
  if ( AppIdFromProgId >= 0 )
  {
    `eh vector constructor iterator'(
      &v21,
      0x18uLL,
      2uLL,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v11 = 0;
    v12 = &v21;
    do
    {
      if ( v11 >= 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
      v12[1] = (unsigned __int16 *)-1LL;
      v12[2] = (unsigned __int16 *)-1LL;
      AppIdFromProgId = _GetAppIdFromProgId((*a1)[v11++], v12);
      v12 += 3;
    }
    while ( AppIdFromProgId >= 0 );
    if ( AppIdFromProgId >= 0 )
    {
      v13 = 1;
      v14 = 1;
      v15 = (LPCWCH *)&v24;
      do
      {
        if ( v14 >= 2 )
          break;
        v13 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1) == 2;
        ++v14;
        v15 += 3;
      }
      while ( v13 );
      if ( v13 )
      {
        if ( a2 )
        {
          v16 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *a2 = v16;
        }
      }
      else
      {
        AppIdFromProgId = -2147024894;
      }
    }
    `eh vector destructor iterator'(
      &v21,
      0x18uLL,
      2uLL,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  }
  return (unsigned int)AppIdFromProgId;
}
