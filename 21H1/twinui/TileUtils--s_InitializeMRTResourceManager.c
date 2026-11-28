/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x103FEEE3
 * Callers:
 *     ?InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z @ 0x103FEEB8 (-InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

int __fastcall TileUtils::s_InitializeMRTResourceManager(int a1, int *a2)
{
  int v3; // ecx
  int v4; // esi
  _BYTE v6[24]; // [esp-18h] [ebp-250h] BYREF
  PCWSTR v7; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-234h]
  int *v9; // [esp+Ch] [ebp-22Ch]
  unsigned __int16 *v10; // [esp+10h] [ebp-228h] BYREF
  int v11; // [esp+14h] [ebp-224h]
  int v12; // [esp+18h] [ebp-220h]
  unsigned __int16 *v13; // [esp+1Ch] [ebp-21Ch] BYREF
  int v14; // [esp+20h] [ebp-218h]
  int v15; // [esp+24h] [ebp-214h]
  WCHAR pszPath[262]; // [esp+28h] [ebp-210h] BYREF

  v9 = a2;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  v14 = -1;
  v15 = -1;
  qmemcpy(v6, PKEY_AppUserModel_PackageFullName, 0x14u);
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         v9,
         v6[0],
         *(int *)&v6[4],
         *(int *)&v6[8],
         *(int *)&v6[12],
         *(int *)&v6[16],
         &v13) < 0
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v13)
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const unsigned __int16 **)&v13,
         L"-",
         v3) == 2 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    qmemcpy(v6, PKEY_AppUserModel_PackageInstallPath, 0x14u);
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           v9,
           v6[0],
           *(int *)&v6[4],
           *(int *)&v6[8],
           *(int *)&v6[12],
           *(int *)&v6[16],
           &v10);
    if ( v4 >= 0 )
    {
      if ( v10 )
      {
        v4 = StringCchCopyW(260, (char *)pszPath, v10, (unsigned int)v7, v8);
      }
      else
      {
        v4 = -2147023728;
        pszPath[0] = 0;
      }
      if ( v4 >= 0 )
      {
        *(_DWORD *)&v6[20] = L"resources.pri";
        *(_DWORD *)&v6[16] = 260;
        v4 = PathCchAppend(pszPath, *(size_t *)&v6[16], v7);
        if ( v4 >= 0 )
          v4 = (*(int (__thiscall **)(_DWORD, int, WCHAR *))(*(_DWORD *)a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)a1 + 24),
                 a1,
                 pszPath);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  else
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *))(*(_DWORD *)a1 + 20))(
           *(_DWORD *)(*(_DWORD *)a1 + 20),
           a1,
           v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  return v4;
}
