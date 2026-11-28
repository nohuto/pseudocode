/*
 * XREFs of ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x103D21F9
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x103020CE (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 */

void *__fastcall ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
        const unsigned __int16 *a1,
        int *a2,
        unsigned __int16 **a3)
{
  void *v4; // eax
  void *PackageFullNameFromAppId; // eax
  void *v6; // esi
  unsigned __int16 *v7; // eax
  int v9[5]; // [esp-18h] [ebp-34h] BYREF
  unsigned int v10; // [esp+0h] [ebp-1Ch]
  const char *v11; // [esp+4h] [ebp-18h]
  int v12; // [esp+8h] [ebp-14h]
  unsigned __int16 *v13; // [esp+Ch] [ebp-10h] BYREF
  int v14; // [esp+10h] [ebp-Ch]
  int v15; // [esp+14h] [ebp-8h]
  const unsigned __int16 *v16; // [esp+18h] [ebp-4h]
  void *retaddr; // [esp+20h] [ebp+4h]

  v16 = a1;
  *a3 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  v14 = -1;
  v15 = -1;
  qmemcpy(v9, PKEY_AppUserModel_PackageFullName, sizeof(v9));
  v4 = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 a2,
                 v9[0],
                 v9[1],
                 v9[2],
                 v9[3],
                 v9[4],
                 &v13);
  if ( (int)v4 >= 0 )
  {
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v13) )
    {
LABEL_6:
      v6 = 0;
      v7 = v13;
      v13 = 0;
      v15 = 0;
      v14 = 0;
      *a3 = v7;
      goto LABEL_7;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      v4,
      v10,
      v11,
      v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  v14 = -1;
  v15 = -1;
  PackageFullNameFromAppId = (void *)CallerIdentity::GetPackageFullNameFromAppId(v16, &v13);
  v6 = PackageFullNameFromAppId;
  if ( (int)PackageFullNameFromAppId >= 0 )
    goto LABEL_6;
  wil::details::in1diag3::Return_Hr(
    127,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    PackageFullNameFromAppId,
    v10,
    v11,
    v12);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  return v6;
}
