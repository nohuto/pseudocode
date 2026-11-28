/*
 * XREFs of ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2
 * Callers:
 *     ?Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z @ 0x103CBB8C (-Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ?CombinePaths@@YGJPBG0PAPAG@Z @ 0x103E7D0A (-CombinePaths@@YGJPBG0PAPAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z @ 0x103E7EFD (-GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z.c)
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 */

int __userpurge Mtc_GetFullyQualifiedFilePath@<eax>(
        _DWORD **a1@<ecx>,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int MRTFilePath; // esi
  const unsigned __int16 *v5; // ecx
  struct IShellItem2Vtbl *v6; // eax
  int v8[5]; // [esp-18h] [ebp-294h] BYREF
  enum LS_IMAGE_QUALIFIERS *v9; // [esp+0h] [ebp-27Ch]
  unsigned int *v10; // [esp+4h] [ebp-278h]
  unsigned __int16 v11[2]; // [esp+Ch] [ebp-270h] BYREF
  unsigned __int16 *v12; // [esp+10h] [ebp-26Ch] BYREF
  struct IShellItem2 *v13; // [esp+14h] [ebp-268h]
  unsigned __int16 *v14; // [esp+18h] [ebp-264h] BYREF
  int v15; // [esp+1Ch] [ebp-260h]
  int v16; // [esp+20h] [ebp-25Ch]
  unsigned __int16 *v17; // [esp+24h] [ebp-258h] BYREF
  int v18; // [esp+28h] [ebp-254h]
  int v19; // [esp+2Ch] [ebp-250h]
  int v20; // [esp+30h] [ebp-24Ch] BYREF
  unsigned __int16 v21[2]; // [esp+34h] [ebp-248h] BYREF
  int v22; // [esp+38h] [ebp-244h]
  int v23; // [esp+3Ch] [ebp-240h]
  int v24[5]; // [esp+40h] [ebp-23Ch] BYREF
  _BYTE v25[20]; // [esp+54h] [ebp-228h] BYREF
  WCHAR pszPath[262]; // [esp+68h] [ebp-214h] BYREF

  v20 = 0;
  v13 = a2;
  qmemcpy(v24, PKEY_AppUserModel_PackageInstallPath, sizeof(v24));
  qmemcpy(v25, PKEY_AppUserModel_PackageFullName, sizeof(v25));
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v20, a1, 8, (int)v24, 2);
  if ( MRTFilePath >= 0 )
  {
    *(_DWORD *)v21 = 0;
    v22 = 0;
    v23 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1;
    v16 = -1;
    qmemcpy(v8, PKEY_AppUserModel_PackageFullName, sizeof(v8));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v20,
           v8[0],
           v8[1],
           v8[2],
           v8[3],
           v8[4],
           &v14) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
      v22 = -1;
      v23 = -1;
      MRTFilePath = GetMRTFilePath(v21, v11, &v12, v9, v10);
      if ( MRTFilePath >= 0 )
        goto LABEL_10;
    }
    MRTFilePath = GetFilePathNoMRTProtocol(v5, (unsigned __int16 *)v9, (unsigned int)v10);
    if ( MRTFilePath >= 0 )
    {
      if ( PathIsRelativeW(pszPath) )
      {
        v17 = 0;
        v18 = 0;
        v19 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
        v18 = -1;
        v19 = -1;
        qmemcpy(v8, PKEY_AppUserModel_PackageInstallPath, sizeof(v8));
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v20,
                        v8[0],
                        v8[1],
                        v8[2],
                        v8[3],
                        v8[4],
                        &v17);
        if ( MRTFilePath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
          v22 = -1;
          v23 = -1;
          MRTFilePath = CombinePaths(v21, (const unsigned __int16 *)v9, (unsigned __int16 **)v10);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
      }
      if ( MRTFilePath >= 0 )
      {
LABEL_10:
        v6 = *(struct IShellItem2Vtbl **)v21;
        *(_DWORD *)v21 = 0;
        v23 = 0;
        v22 = 0;
        v13->lpVtbl = v6;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v20);
  return MRTFilePath;
}
