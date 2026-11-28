/*
 * XREFs of ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x1803F64D8
 * Callers:
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x1803F6324 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18000AC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000B0D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180419C80 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180419F44 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180419FF8 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall Mtc_GetFullyQualifiedFilePath(
        struct IShellItem2 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int MRTFilePath; // ebx
  unsigned int v6; // r8d
  unsigned __int16 *v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-70h]
  unsigned int v20; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[4]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int128 v22; // [rsp+A8h] [rbp-58h] BYREF
  int v23; // [rsp+B8h] [rbp-48h]
  __int128 v24; // [rsp+BCh] [rbp-44h]
  int v25; // [rsp+CCh] [rbp-34h]
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  v23 = 15;
  v22 = PKEY_AppUserModel_PackageInstallPath;
  v11 = 0LL;
  v25 = 21;
  v24 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v11, a1, 8u, (__int64)&v22, 2u);
  if ( MRTFilePath >= 0 )
  {
    v8 = 0LL;
    v18 = PKEY_AppUserModel_PackageFullName;
    v9 = 0LL;
    v10 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v19 = 21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v11, &v18, &v15) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      MRTFilePath = GetMRTFilePath(v15, a2, &v8, (enum LS_IMAGE_QUALIFIERS *)v21, &v20);
      if ( MRTFilePath >= 0 )
        goto LABEL_10;
    }
    MRTFilePath = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v6);
    if ( MRTFilePath >= 0 )
    {
      if ( PathIsRelativeW(pszPath) )
      {
        v12 = 0LL;
        v18 = PKEY_AppUserModel_PackageInstallPath;
        v13 = 0LL;
        v14 = 0LL;
        v19 = 15;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v11, &v18, &v12);
        if ( MRTFilePath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          MRTFilePath = CombinePaths(v12, (const unsigned __int16 *)pszPath, &v8);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
      if ( MRTFilePath >= 0 )
      {
LABEL_10:
        *a3 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v11);
  return (unsigned int)MRTFilePath;
}
