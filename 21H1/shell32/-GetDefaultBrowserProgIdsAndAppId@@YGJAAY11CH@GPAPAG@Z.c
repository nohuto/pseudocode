/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ @ 0x698FCBFD (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z.c)
 *     ?GetDefaultBrowserCommand@@YGJPAPAG@Z @ 0x69C1A89A (-GetDefaultBrowserCommand@@YGJPAPAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z @ 0x69C1A96B (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetAppIdFromProgId@@YGJPBGPAPAG@Z @ 0x698FD244 (-_GetAppIdFromProgId@@YGJPBGPAPAG@Z.c)
 *     ?_IsFileExtension@@YG_NPBG@Z @ 0x698FE592 (-_IsFileExtension@@YG_NPBG@Z.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall GetDefaultBrowserProgIdsAndAppId(_WORD *a1, _DWORD *a2)
{
  _WORD *v2; // eax
  int v3; // esi
  int AppIdFromProgId; // esi
  _WORD *v5; // ebx
  unsigned int v6; // eax
  unsigned __int16 *v7; // edi
  HKEY v8; // ebx
  _DWORD *v9; // edi
  unsigned int v10; // ebx
  unsigned __int16 **v11; // edi
  bool v12; // al
  unsigned int v13; // ebx
  int v14; // eax
  const unsigned __int16 *v16; // [esp+0h] [ebp-260h]
  unsigned __int16 *v17; // [esp+4h] [ebp-25Ch]
  int v19; // [esp+14h] [ebp-24Ch]
  _WORD *v20; // [esp+18h] [ebp-248h]
  _WORD *v21; // [esp+1Ch] [ebp-244h]
  unsigned __int16 *v22; // [esp+20h] [ebp-240h] BYREF
  int v23; // [esp+24h] [ebp-23Ch]
  int v24; // [esp+28h] [ebp-238h]
  int v25; // [esp+2Ch] [ebp-234h] BYREF
  _DWORD v26[3]; // [esp+30h] [ebp-230h] BYREF
  unsigned __int16 *v27; // [esp+3Ch] [ebp-224h] BYREF
  int v28; // [esp+40h] [ebp-220h]
  int v29; // [esp+44h] [ebp-21Ch]
  unsigned __int16 v30[266]; // [esp+48h] [ebp-218h] BYREF
  int v31; // [esp+25Ch] [ebp-4h]

  v20 = a1;
  v2 = a1;
  v3 = 2;
  do
  {
    *v2 = 0;
    v2 += 39;
    --v3;
  }
  while ( v3 );
  if ( a2 )
    *a2 = 0;
  AppIdFromProgId = 0;
  v5 = a1;
  v6 = 0;
  v21 = a1;
  v19 = 0;
  while ( v6 < 8 )
  {
    v7 = *(unsigned __int16 **)((char *)&c_rgszBrowserExts + v6);
    v25 = 0;
    v31 = 0;
    if ( _IsFileExtension(v16) )
    {
      v8 = (HKEY)SHGetShellKeyEx(24577, v7, 0, 131097);
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
        AppIdFromProgId = QuerySourceCreateFromKey(v8, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v25);
        RegCloseKey(v8);
        v5 = v21;
LABEL_13:
        if ( AppIdFromProgId >= 0 )
        {
          v22 = 0;
          v23 = 0;
          v24 = 0;
          LOBYTE(v31) = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
          v23 = -1;
          v24 = -1;
          AppIdFromProgId = QueryUserAssocAndVerifyHash(v7, &v22);
          if ( AppIdFromProgId >= 0 )
            AppIdFromProgId = StringCchCopyW(v22, (unsigned int)v16, v17);
          LOBYTE(v31) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
          if ( AppIdFromProgId >= 0 )
            goto LABEL_20;
        }
        goto LABEL_17;
      }
      AppIdFromProgId = -2147024894;
    }
    else
    {
      AppIdFromProgId = StringCchPrintfW(
                          v30,
                          0x104u,
                          L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                          v7);
      if ( AppIdFromProgId >= 0 )
      {
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
        AppIdFromProgId = QuerySourceCreateFromKey(
                            -2147483647,
                            v30,
                            0,
                            &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                            &v25);
        goto LABEL_13;
      }
    }
LABEL_17:
    v27 = 0;
    v28 = 0;
    v29 = 0;
    LOBYTE(v31) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
    v28 = -1;
    v29 = -1;
    if ( TryToResetToRecommendedApp(v7, (int)&v27) >= 0 )
      AppIdFromProgId = StringCchCopyW(v27, (unsigned int)v16, v17);
    LOBYTE(v31) = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
    v5 = v21;
LABEL_20:
    v31 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
    v5 += 39;
    v6 = v19 + 4;
    v21 = v5;
    v19 += 4;
    if ( AppIdFromProgId < 0 )
      break;
  }
  if ( AppIdFromProgId >= 0 )
  {
    `eh vector constructor iterator'(
      v26,
      0xCu,
      2u,
      (void (__thiscall *)(void *))CMappingDecorator::CMappingDecorator,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v31 = 5;
    v9 = v26;
    v10 = 0;
    do
    {
      if ( v10 >= 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
      v9[1] = -1;
      v9[2] = -1;
      v20 += 39;
      AppIdFromProgId = _GetAppIdFromProgId(v16, (unsigned __int16 **)v17);
      ++v10;
      v9 += 3;
    }
    while ( AppIdFromProgId >= 0 );
    if ( AppIdFromProgId >= 0 )
    {
      v11 = &v27;
      v12 = 1;
      v13 = 1;
      do
      {
        if ( v13 >= 2 )
          break;
        v12 = CompareStringOrdinal(*(v11 - 3), -1, *v11, -1, 1) == 2;
        ++v13;
        v11 += 3;
      }
      while ( v12 );
      if ( v12 )
      {
        if ( a2 )
        {
          v14 = v26[0];
          memset(v26, 0, sizeof(v26));
          *a2 = v14;
        }
      }
      else
      {
        AppIdFromProgId = -2147024894;
      }
    }
    v31 = -1;
    `eh vector destructor iterator'(
      v26,
      0xCu,
      2u,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  }
  return AppIdFromProgId;
}
