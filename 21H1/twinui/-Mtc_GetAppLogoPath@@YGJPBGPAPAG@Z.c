/*
 * XREFs of ?Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z @ 0x103CBB8C
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z @ 0x103CBAEF (-Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2 (-Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z.c)
 */

HRESULT __fastcall Mtc_GetAppLogoPath(const WCHAR *a1, struct IShellItem2 *a2)
{
  HRESULT FullyQualifiedFilePath; // esi
  int v6[10]; // [esp-18h] [ebp-68h] BYREF
  void *ppv; // [esp+10h] [ebp-40h] BYREF
  int v8; // [esp+14h] [ebp-3Ch] BYREF
  unsigned __int16 *v9; // [esp+18h] [ebp-38h] BYREF
  int v10; // [esp+1Ch] [ebp-34h]
  int v11; // [esp+20h] [ebp-30h]
  int v12[5]; // [esp+24h] [ebp-2Ch] BYREF
  _BYTE v13[20]; // [esp+38h] [ebp-18h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a1,
                             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &ppv);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v8 = 0;
    qmemcpy(v12, PKEY_Tile_Square150x150LogoPath, sizeof(v12));
    qmemcpy(v13, PKEY_Tile_Square70x70LogoPath, sizeof(v13));
    FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, (_DWORD **)ppv, 0, (int)v12, 2);
    if ( FullyQualifiedFilePath >= 0 )
    {
      v9 = 0;
      v10 = 0;
      v11 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
      v10 = -1;
      v11 = -1;
      qmemcpy(v6, PKEY_Tile_Square70x70LogoPath, 0x14u);
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                 &v8,
                                 v6[0],
                                 v6[1],
                                 v6[2],
                                 v6[3],
                                 v6[4],
                                 &v9);
      if ( FullyQualifiedFilePath < 0
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v9) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
        v10 = -1;
        v11 = -1;
        qmemcpy(v6, PKEY_Tile_Square150x150LogoPath, 0x14u);
        FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                   &v8,
                                   v6[0],
                                   v6[1],
                                   v6[2],
                                   v6[3],
                                   v6[4],
                                   &v9);
      }
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = Mtc_GetFullyQualifiedFilePath(
                                   a2,
                                   (const unsigned __int16 *)v6[6],
                                   (unsigned __int16 **)v6[7]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return FullyQualifiedFilePath;
}
