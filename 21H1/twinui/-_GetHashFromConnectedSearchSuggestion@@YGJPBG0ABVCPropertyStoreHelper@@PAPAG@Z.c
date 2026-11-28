/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E06CC
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _RemoveHitHighlighting@8 @ 0x103DE6C4 (_RemoveHitHighlighting@8.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x103E00C5 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ.c)
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x103E1721 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 */

int __userpurge _GetHashFromConnectedSearchSuggestion@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const struct CPropertyStoreHelper *a5,
        unsigned __int16 **a6)
{
  unsigned int v7; // ecx
  BYTE *v8; // ebx
  int v9; // esi
  int v10; // eax
  int v11; // esi
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v13; // edx
  void *p_pbData; // ecx
  unsigned int v15; // ecx
  BYTE *v16; // esi
  unsigned int v17; // ecx
  BYTE *v18; // esi
  int v19; // eax
  int v21[5]; // [esp-18h] [ebp-60h] BYREF
  PCWSTR pszPath[3]; // [esp+10h] [ebp-38h] BYREF
  int v23; // [esp+1Ch] [ebp-2Ch] BYREF
  int v24; // [esp+20h] [ebp-28h]
  int v25; // [esp+24h] [ebp-24h]
  BYTE *pbData; // [esp+28h] [ebp-20h] BYREF
  DWORD v27; // [esp+2Ch] [ebp-1Ch]
  int v28; // [esp+30h] [ebp-18h]
  LPWSTR lpsz; // [esp+34h] [ebp-14h] BYREF
  DWORD cchLength; // [esp+38h] [ebp-10h]
  int v31; // [esp+3Ch] [ebp-Ch]
  BYTE v32[4]; // [esp+40h] [ebp-8h] BYREF
  BYTE pbHash[4]; // [esp+44h] [ebp-4h] BYREF

  *(_DWORD *)pbHash = a2;
  *(_DWORD *)a4 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  lpsz = 0;
  cchLength = 0;
  v31 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  cchLength = -1;
  v31 = -1;
  qmemcpy(v21, &PKEY_AppUserModel_ID, sizeof(v21));
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         (int *)a3,
         v21[0],
         v21[1],
         v21[2],
         v21[3],
         v21[4],
         (unsigned __int16 **)&lpsz) >= 0 )
  {
    v7 = cchLength;
    v8 = (BYTE *)lpsz;
    if ( cchLength == -1 )
    {
      if ( lpsz )
        v7 = wcslen((const unsigned __int16 *)lpsz);
      else
        v7 = 0;
      cchLength = v7;
    }
    CharLowerBuffW(lpsz, v7);
    pbData = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    v27 = -1;
    v28 = -1;
    qmemcpy(v21, PKEY_AppUserModel_ActivationContext, sizeof(v21));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (int *)a3,
           v21[0],
           v21[1],
           v21[2],
           v21[3],
           v21[4],
           (unsigned __int16 **)&pbData) < 0 )
    {
      *(_DWORD *)v32 = 0;
      HashData(v8, 2 * wcslen((const unsigned __int16 *)v8), v32, 4u);
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v23,
              (int)L"appid_%u",
              *(_DWORD *)v32);
    }
    else
    {
      *(_DWORD *)pbHash = 0;
      HashData(pbData, 2 * wcslen((const unsigned __int16 *)pbData), pbHash, 4u);
      v9 = *(_DWORD *)pbHash;
      *(_DWORD *)v32 = 0;
      HashData(v8, 2 * wcslen((const unsigned __int16 *)v8), v32, 4u);
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v23,
              (int)L"appid_%u_%u",
              *(_DWORD *)v32,
              v9);
    }
    v11 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    goto LABEL_35;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  cchLength = -1;
  v31 = -1;
  qmemcpy(v21, PKEY_Setting_SettingID, sizeof(v21));
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         (int *)a3,
         v21[0],
         v21[1],
         v21[2],
         v21[3],
         v21[4],
         (unsigned __int16 **)&lpsz) >= 0 )
  {
    memset(pszPath, 0, sizeof(pszPath));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (int)pszPath,
            (int)L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v11 >= 0 )
    {
      *(_DWORD *)pbHash = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbHash);
      v11 = SHCreateItemFromParsingName(pszPath[0], 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)pbHash);
      if ( v11 >= 0 )
      {
        pbData = 0;
        v27 = 0;
        v28 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
        v27 = -1;
        v28 = -1;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0, *(_DWORD *)pbHash, &pbData);
        v13 = pbData;
        if ( PCSettingsCommandStringFromItem < 0 )
          v13 = (BYTE *)L"PC Setting";
        *(_DWORD *)v32 = 0;
        HashData(v13, 2 * wcslen((const unsigned __int16 *)v13), v32, 4u);
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (int)&v23,
                (int)L"set_%u",
                *(_DWORD *)v32);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbHash);
    }
    p_pbData = pszPath;
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)p_pbData);
    goto LABEL_35;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  cchLength = -1;
  v31 = -1;
  qmemcpy(v21, &PKEY_Link_TargetUrl, sizeof(v21));
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         (int *)a3,
         v21[0],
         v21[1],
         v21[2],
         v21[3],
         v21[4],
         (unsigned __int16 **)&lpsz) < 0 )
  {
    pbData = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    v27 = -1;
    v28 = -1;
    v11 = RemoveHitHighlighting(a1, (const unsigned __int16 **)&pbData);
    if ( v11 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&pbData);
      v17 = v27;
      v18 = pbData;
      if ( v27 == -1 )
      {
        if ( pbData )
          v17 = wcslen((const unsigned __int16 *)pbData);
        else
          v17 = 0;
        v27 = v17;
      }
      CharLowerBuffW((LPWSTR)pbData, v17);
      *(_DWORD *)v32 = 0;
      HashData(v18, 2 * wcslen((const unsigned __int16 *)v18), v32, 4u);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v23,
              (int)L"%s%u",
              *(_DWORD *)pbHash,
              *(_DWORD *)v32);
    }
    p_pbData = &pbData;
    goto LABEL_34;
  }
  v15 = cchLength;
  v16 = (BYTE *)lpsz;
  if ( cchLength == -1 )
  {
    if ( lpsz )
      v15 = wcslen((const unsigned __int16 *)lpsz);
    else
      v15 = 0;
    cchLength = v15;
  }
  CharLowerBuffW(lpsz, v15);
  *(_DWORD *)v32 = 0;
  HashData(v16, 2 * wcslen((const unsigned __int16 *)v16), v32, 4u);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (int)&v23,
          (int)L"act_%u",
          *(_DWORD *)v32);
LABEL_35:
  if ( v11 >= 0 )
  {
    v19 = v23;
    v23 = 0;
    v25 = 0;
    v24 = 0;
    *(_DWORD *)a4 = v19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  return v11;
}
