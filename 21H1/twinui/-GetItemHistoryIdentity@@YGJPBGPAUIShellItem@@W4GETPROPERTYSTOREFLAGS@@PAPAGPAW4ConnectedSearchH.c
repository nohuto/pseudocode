/*
 * XREFs of ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ??0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z @ 0x102B9208 (--0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B (-Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE86C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x103E00C5 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ.c)
 *     ?_GetHashFromActionInformation@@YGJPAUIShellItem@@ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E031E (-_GetHashFromActionInformation@@YGJPAUIShellItem@@ABVCPropertyStoreHelper@@PAPAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E06CC (-_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z.c)
 *     ?_TypeFromId@@YGXPBGPAW4ConnectedSearchHistoryType@@@Z @ 0x103E0F64 (-_TypeFromId@@YGXPBGPAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x103E1013 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x103E1721 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 */

int __userpurge GetItemHistoryIdentity@<eax>(
        _DWORD **a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        struct IShellItem *a4,
        int *a5,
        unsigned __int16 **a6,
        enum ConnectedSearchHistoryType *a7)
{
  int HashFromConnectedSearchSuggestion; // ebx
  PROPERTYKEY *lpVtbl; // esi
  int v9; // edi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v14; // edx
  char *v15; // ecx
  __int16 v16; // ax
  unsigned int v17; // ecx
  PROPERTYKEY **v18; // edi
  DWORD v19; // ecx
  LPWSTR v20; // ecx
  void *p_pbData; // ecx
  const WCHAR *v23; // esi
  DWORD v24; // ecx
  int v25; // edi
  unsigned int v26; // ecx
  int *v27; // ecx
  int v28; // eax
  DWORD v29; // ecx
  LPWSTR v30; // ecx
  DWORD v32; // ecx
  LPWSTR v33; // ecx
  DWORD v35; // ecx
  struct IShellItemVtbl *v36; // esi
  LPWSTR v37; // ecx
  __int16 v38; // ax
  _BYTE v40[24]; // [esp-1Ch] [ebp-E0h] BYREF
  void *p_lpsz; // [esp-4h] [ebp-C8h]
  const unsigned __int16 *v42; // [esp+0h] [ebp-C4h]
  unsigned __int16 **v43; // [esp+4h] [ebp-C0h]
  _BYTE v44[4]; // [esp+Ch] [ebp-B8h] BYREF
  int v45; // [esp+10h] [ebp-B4h] BYREF
  int *v46; // [esp+14h] [ebp-B0h]
  int v47; // [esp+1Ch] [ebp-A8h]
  int v48; // [esp+20h] [ebp-A4h]
  ULONG pulRet; // [esp+24h] [ebp-A0h] BYREF
  unsigned __int16 *v50; // [esp+28h] [ebp-9Ch] BYREF
  int v51; // [esp+2Ch] [ebp-98h]
  int v52; // [esp+30h] [ebp-94h]
  LPCWSTR pszStr1; // [esp+34h] [ebp-90h] BYREF
  int v54; // [esp+38h] [ebp-8Ch]
  int v55; // [esp+3Ch] [ebp-88h]
  LPCWSTR v56; // [esp+40h] [ebp-84h] BYREF
  int v57; // [esp+44h] [ebp-80h]
  int v58; // [esp+48h] [ebp-7Ch]
  BYTE v59[4]; // [esp+4Ch] [ebp-78h] BYREF
  unsigned __int16 *v60; // [esp+50h] [ebp-74h] BYREF
  int v61; // [esp+54h] [ebp-70h]
  int v62; // [esp+58h] [ebp-6Ch]
  int v63; // [esp+5Ch] [ebp-68h] BYREF
  struct IShellItem *v64; // [esp+60h] [ebp-64h] BYREF
  struct IShellItem2 *v65; // [esp+64h] [ebp-60h] BYREF
  char v66[4]; // [esp+68h] [ebp-5Ch] BYREF
  int v67; // [esp+6Ch] [ebp-58h]
  LPWSTR v68; // [esp+70h] [ebp-54h] BYREF
  int v69; // [esp+74h] [ebp-50h]
  int v70; // [esp+78h] [ebp-4Ch]
  BYTE v71[4]; // [esp+7Ch] [ebp-48h] BYREF
  BYTE *pbData; // [esp+80h] [ebp-44h] BYREF
  DWORD cchLength; // [esp+84h] [ebp-40h]
  int v74; // [esp+88h] [ebp-3Ch]
  LPWSTR v75; // [esp+8Ch] [ebp-38h] BYREF
  DWORD v76; // [esp+90h] [ebp-34h]
  int v77; // [esp+94h] [ebp-30h]
  LPCWSTR v78; // [esp+98h] [ebp-2Ch] BYREF
  int v79; // [esp+9Ch] [ebp-28h]
  int v80; // [esp+A0h] [ebp-24h]
  LPWSTR lpsz; // [esp+A4h] [ebp-20h] BYREF
  DWORD v82; // [esp+A8h] [ebp-1Ch]
  int v83; // [esp+ACh] [ebp-18h]
  BYTE v84[4]; // [esp+B0h] [ebp-14h] BYREF
  unsigned __int16 v85[2]; // [esp+B4h] [ebp-10h] BYREF
  BYTE pbHash[4]; // [esp+B8h] [ebp-Ch] BYREF
  int v87; // [esp+BCh] [ebp-8h]

  v67 = (int)a1;
  a4->lpVtbl = 0;
  v48 = a2;
  v47 = 0;
  if ( a5 )
    *a5 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  HashFromConnectedSearchSuggestion = -2147024809;
  v87 = 0;
  *(_DWORD *)pbHash = 0;
  v63 = 0;
  if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v63, a1, 8, (int)&PKEY_ItemNameDisplay, 1) >= 0 )
  {
    v68 = 0;
    v69 = 0;
    v70 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v68);
    v69 = -1;
    v70 = -1;
    qmemcpy(&v40[4], &PKEY_ItemNameDisplay, 0x14u);
    lpVtbl = (PROPERTYKEY *)(&PKEY_ItemNameDisplay + 1);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v63,
           v40[4],
           *(int *)&v40[8],
           *(int *)&v40[12],
           *(int *)&v40[16],
           *(int *)&v40[20],
           (unsigned __int16 **)&v68) < 0 )
    {
      v9 = v87;
      goto LABEL_135;
    }
    lpVtbl = 0;
    *(_DWORD *)v85 = 0;
    if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v85, (_DWORD **)v67, 8, (int)dword_10095F48, 13) < 0 )
    {
      v9 = v87;
      goto LABEL_133;
    }
    v60 = 0;
    v61 = 0;
    v62 = 0;
    pszStr1 = 0;
    v54 = 0;
    v55 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStr1);
    v54 = -1;
    v55 = -1;
    qmemcpy(&v40[4], PKEY_Search_ProviderClass, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (int *)v85,
           v40[4],
           *(int *)&v40[8],
           *(int *)&v40[12],
           *(int *)&v40[16],
           *(int *)&v40[20],
           (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v60);
      v61 = -1;
      v62 = -1;
      qmemcpy(&v40[4], PKEY_ItemId, 0x14u);
      lpVtbl = (PROPERTYKEY *)&PKEY_ItemId[5];
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             (int *)v85,
             v40[4],
             *(int *)&v40[8],
             *(int *)&v40[12],
             *(int *)&v40[16],
             *(int *)&v40[20],
             &v60) >= 0 )
      {
        _TypeFromId(v42, (enum ConnectedSearchHistoryType *)v43);
        v9 = *(_DWORD *)pbHash;
        v87 = *(_DWORD *)pbHash;
        if ( *(_DWORD *)pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                &v75,
                                                (int)&v60);
LABEL_131:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v60);
LABEL_133:
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v85);
LABEL_135:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v68);
          if ( HashFromConnectedSearchSuggestion >= 0 )
          {
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                                  (const wchar_t *)HashFromConnectedSearchSuggestion,
                                                  (size_t *)&lpVtbl->fmtid.Data1,
                                                  &v75,
                                                  (unsigned int)L"_%s",
                                                  v48);
            if ( HashFromConnectedSearchSuggestion >= 0 )
            {
              v35 = v76;
              v36 = (struct IShellItemVtbl *)v75;
              if ( v76 == -1 )
              {
                if ( v75 )
                {
                  v37 = v75;
                  do
                    v38 = *v37++;
                  while ( v38 != (_WORD)v47 );
                  v35 = v37 - (v75 + 1);
                }
                else
                {
                  v35 = 0;
                }
              }
              CharLowerBuffW(v75, v35);
              v75 = 0;
              v77 = 0;
              v76 = 0;
              a4->lpVtbl = v36;
              if ( a5 )
                *a5 = v9;
            }
          }
          goto LABEL_145;
        }
      }
    }
    v50 = 0;
    v51 = 0;
    v52 = 0;
    qmemcpy(&v40[4], PKEY_ConnectedSearch_Type, 0x14u);
    lpVtbl = (PROPERTYKEY *)&PKEY_ConnectedSearch_Type[5];
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
           (int *)v85,
           v40[4],
           *(int *)&v40[8],
           *(int *)&v40[12],
           *(int *)&v40[16],
           *(int *)&v40[20],
           &pulRet) >= 0 )
    {
      if ( pulRet == 5 || pulRet == 8 || pulRet == 7 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v75);
        v76 = -1;
        v77 = -1;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              v85,
                                              (const unsigned __int16 *)&v75,
                                              (const struct CPropertyStoreHelper *)v42,
                                              v43);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v87 = 1;
        goto LABEL_129;
      }
      lpVtbl = (PROPERTYKEY *)12;
      if ( pulRet == 12 )
        goto LABEL_16;
      if ( pulRet == 6 )
      {
        pbData = 0;
        cchLength = 0;
        v74 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
        cchLength = -1;
        v74 = -1;
        qmemcpy(&v40[4], &PKEY_Link_TargetUrl, 0x14u);
        lpVtbl = (PROPERTYKEY *)(&PKEY_Link_TargetUrl + 1);
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               (int *)v85,
               v40[4],
               *(int *)&v40[8],
               *(int *)&v40[12],
               *(int *)&v40[16],
               *(int *)&v40[20],
               (unsigned __int16 **)&pbData) < 0 )
        {
          v9 = v87;
        }
        else
        {
          v9 = 4;
          *(_DWORD *)pbHash = 0;
          HashData(pbData, 2 * wcslen((const unsigned __int16 *)pbData), pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (int)&v75,
                                                (int)L"site_%u",
                                                *(_DWORD *)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
        goto LABEL_130;
      }
      lpVtbl = (PROPERTYKEY *)11;
      if ( pulRet == 11 )
      {
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v75);
        v76 = -1;
        v77 = -1;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              v85,
                                              (const unsigned __int16 *)&v75,
                                              (const struct CPropertyStoreHelper *)v42,
                                              v43);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v87 = (int)lpVtbl;
        goto LABEL_129;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v50);
      v51 = -1;
      v52 = -1;
      qmemcpy(&v40[4], PKEY_ConnectedSearch_HistoryTitle, 0x14u);
      lpVtbl = (PROPERTYKEY *)&PKEY_ConnectedSearch_HistoryTitle[5];
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             (int *)v85,
             v40[4],
             *(int *)&v40[8],
             *(int *)&v40[12],
             *(int *)&v40[16],
             *(int *)&v40[20],
             &v50) < 0 )
      {
LABEL_129:
        v9 = v87;
LABEL_130:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v50);
        goto LABEL_131;
      }
      lpsz = 0;
      v82 = 0;
      v83 = 0;
      v78 = 0;
      v79 = 0;
      v80 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
      v82 = -1;
      v83 = -1;
      qmemcpy(&v40[4], &PKEY_AppUserModel_ID, 0x14u);
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             (int *)v85,
             v40[4],
             *(int *)&v40[8],
             *(int *)&v40[12],
             *(int *)&v40[16],
             *(int *)&v40[20],
             (unsigned __int16 **)&lpsz) >= 0 )
      {
        v87 = 8;
        pbData = 0;
        cchLength = 0;
        v74 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
        cchLength = -1;
        v74 = -1;
        qmemcpy(&v40[4], PKEY_AppUserModel_ActivationContext, 0x14u);
        lpVtbl = (PROPERTYKEY *)&PKEY_AppUserModel_ActivationContext[5];
        v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (int *)v85,
                v40[4],
                *(int *)&v40[8],
                *(int *)&v40[12],
                *(int *)&v40[16],
                *(int *)&v40[20],
                (unsigned __int16 **)&pbData);
        *(_DWORD *)pbHash = 0;
        if ( v10 < 0 )
        {
          HashData((BYTE *)lpsz, 2 * wcslen((const unsigned __int16 *)lpsz), pbHash, 4u);
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (int)&v75,
                  (int)L"act_%u",
                  *(_DWORD *)pbHash);
        }
        else
        {
          HashData(pbData, 2 * wcslen((const unsigned __int16 *)pbData), pbHash, 4u);
          lpVtbl = *(PROPERTYKEY **)pbHash;
          *(_DWORD *)v84 = 0;
          HashData((BYTE *)lpsz, 2 * wcslen((const unsigned __int16 *)lpsz), v84, 4u);
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (int)&v75,
                  (int)L"act_%u_%u",
                  *(_DWORD *)v84,
                  lpVtbl);
        }
        HashFromConnectedSearchSuggestion = v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
      v79 = -1;
      v80 = -1;
      qmemcpy(&v40[4], &PKEY_ItemUrl, 0x14u);
      lpVtbl = (PROPERTYKEY *)(&PKEY_ItemUrl + 1);
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             (int *)v85,
             v40[4],
             *(int *)&v40[8],
             *(int *)&v40[12],
             *(int *)&v40[16],
             *(int *)&v40[20],
             (unsigned __int16 **)&v78) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v75);
        v76 = -1;
        v77 = -1;
        if ( _GetHashFromActionInformation((struct IShellItem *)&v75, (const struct CPropertyStoreHelper *)v42, v43) < 0 )
        {
LABEL_35:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
          goto LABEL_129;
        }
        v87 = 8;
        v12 = 0;
      }
      else
      {
        v87 = 8;
        *(_DWORD *)pbHash = 0;
        HashData((BYTE *)v78, 2 * wcslen((const unsigned __int16 *)v78), pbHash, 4u);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (int)&v75,
                (int)L"act_%u",
                *(_DWORD *)pbHash);
      }
      HashFromConnectedSearchSuggestion = v12;
      goto LABEL_35;
    }
    *(_DWORD *)v66 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v66);
    p_lpsz = v66;
    *(_DWORD *)&v40[20] = &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
    *(_DWORD *)&v40[16] = v67;
    if ( (**(int (__thiscall ***)(_DWORD, int, GUID *, char *))v67)(
           **(_DWORD **)v67,
           v67,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v66) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v66[0]) )
    {
      v87 = 3;
      v78 = 0;
      v79 = 0;
      v80 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
      v79 = -1;
      v80 = -1;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0, *(_DWORD *)v66, &v78);
      v14 = (BYTE *)v78;
      if ( PCSettingsCommandStringFromItem < 0 )
        v14 = (BYTE *)L"PC Setting";
      v15 = (char *)v14;
      *(_DWORD *)pbHash = 0;
      lpVtbl = (PROPERTYKEY *)(v14 + 2);
      do
      {
        v16 = *(_WORD *)v15;
        v15 += 2;
      }
      while ( v16 );
      HashData(v14, 2 * ((v15 - (char *)lpVtbl) >> 1), pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (int)&v75,
                                            (int)L"set_%u",
                                            *(_DWORD *)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
      goto LABEL_128;
    }
    *(_DWORD *)pbHash = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbHash);
    qmemcpy(v40, PKEY_AppUserModel_BestShortcut, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
           (int *)v85,
           v40[0],
           *(int *)&v40[4],
           *(int *)&v40[8],
           *(int *)&v40[12],
           *(int *)&v40[16],
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)pbHash) >= 0 )
    {
      pbData = 0;
      cchLength = 0;
      v74 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
      cchLength = -1;
      v74 = -1;
      qmemcpy(&v40[4], &PKEY_AppUserModel_ID, 0x14u);
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             (int *)v85,
             v40[4],
             *(int *)&v40[8],
             *(int *)&v40[12],
             *(int *)&v40[16],
             *(int *)&v40[20],
             (unsigned __int16 **)&pbData) < 0 )
      {
        v18 = *(PROPERTYKEY ***)pbHash;
        lpsz = 0;
        v82 = 0;
        v83 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
        v82 = -1;
        v83 = -1;
        lpVtbl = *v18;
        if ( ((int (__thiscall *)(unsigned int, PROPERTYKEY **, int, LPWSTR *))lpVtbl[1].fmtid.Data1)(
               lpVtbl[1].fmtid.Data1,
               v18,
               -2147123200,
               &lpsz) >= 0 )
        {
          v87 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
          v19 = v82;
          if ( v82 == -1 )
          {
            if ( lpsz )
            {
              v20 = lpsz;
              lpVtbl = (PROPERTYKEY *)(lpsz + 1);
              while ( *v20++ )
                ;
              v19 = ((char *)v20 - (char *)lpVtbl) >> 1;
            }
            else
            {
              v19 = 0;
            }
            v82 = v19;
          }
          CharLowerBuffW(lpsz, v19);
          *(_DWORD *)v84 = 0;
          HashData((BYTE *)lpsz, 2 * wcslen((const unsigned __int16 *)lpsz), v84, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (int)&v75,
                                                (int)L"app_%u",
                                                *(_DWORD *)v84);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
      }
      else
      {
        v17 = cchLength;
        lpVtbl = (PROPERTYKEY *)pbData;
        v87 = 2;
        if ( cchLength == -1 )
        {
          if ( pbData )
            v17 = wcslen((const unsigned __int16 *)pbData);
          else
            v17 = 0;
          cchLength = v17;
        }
        CharLowerBuffW((LPWSTR)pbData, v17);
        *(_DWORD *)v84 = 0;
        HashData((BYTE *)lpVtbl, 2 * wcslen((const unsigned __int16 *)lpVtbl), v84, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (int)&v75,
                                              (int)L"appid_%u",
                                              *(_DWORD *)v84);
      }
      p_pbData = &pbData;
      goto LABEL_126;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v75);
    lpVtbl = (PROPERTYKEY *)-1;
    v76 = -1;
    v77 = -1;
    if ( _GetHashFromActionInformation((struct IShellItem *)&v75, (const struct CPropertyStoreHelper *)v42, v43) >= 0 )
    {
      v87 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_127:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbHash);
LABEL_128:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v66);
      goto LABEL_129;
    }
    v56 = 0;
    v57 = 0;
    v58 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v56);
    v57 = -1;
    v58 = -1;
    qmemcpy(&v40[4], &PKEY_ItemType, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (int *)v85,
           v40[4],
           *(int *)&v40[8],
           *(int *)&v40[12],
           *(int *)&v40[16],
           *(int *)&v40[20],
           (unsigned __int16 **)&v56) >= 0 )
    {
      v23 = v56;
      if ( !StrCmpCW(v56, L"historyitem") || !StrCmpCW(v23, L"favoriteitem") || !StrCmpCW(v23, L".url") )
      {
        v78 = 0;
        v79 = 0;
        v80 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
        v79 = -1;
        v80 = -1;
        qmemcpy(&v40[4], &PKEY_Link_TargetUrl, 0x14u);
        lpVtbl = (PROPERTYKEY *)(&PKEY_Link_TargetUrl + 1);
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               (int *)v85,
               v40[4],
               *(int *)&v40[8],
               *(int *)&v40[12],
               *(int *)&v40[16],
               *(int *)&v40[20],
               (unsigned __int16 **)&v78) < 0 )
        {
          v25 = v87;
        }
        else
        {
          v25 = 4;
          v87 = 4;
          *(_DWORD *)v84 = 0;
          HashData((BYTE *)v78, 2 * wcslen((const unsigned __int16 *)v78), v84, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (int)&v75,
                                                (int)L"site_%u",
                                                *(_DWORD *)v84);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
        if ( v25 )
        {
LABEL_125:
          p_pbData = &v56;
LABEL_126:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)p_pbData);
          goto LABEL_127;
        }
LABEL_83:
        lpVtbl = 0;
        *(_DWORD *)v84 = 0;
        if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v84, (_DWORD **)v67, 8, (int)dword_10095EE8, 2) >= 0 )
        {
          pbData = 0;
          cchLength = 0;
          v74 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
          cchLength = -1;
          v74 = -1;
          qmemcpy(&v40[4], &PKEY_ItemType, 0x14u);
          lpVtbl = (PROPERTYKEY *)(&PKEY_ItemType + 1);
          if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 (int *)v84,
                 v40[4],
                 *(int *)&v40[8],
                 *(int *)&v40[12],
                 *(int *)&v40[16],
                 *(int *)&v40[20],
                 (unsigned __int16 **)&pbData) >= 0
            && !StrCmpCW((LPCWSTR)pbData, L"MusicSearch.CollectionResult") )
          {
            v78 = 0;
            v79 = 0;
            v80 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
            v79 = -1;
            v80 = -1;
            qmemcpy(&v40[4], PKEY_ConnectedSearch_SuggestionDetailText, 0x14u);
            lpVtbl = (PROPERTYKEY *)&PKEY_ConnectedSearch_SuggestionDetailText[5];
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   (int *)v84,
                   v40[4],
                   *(int *)&v40[8],
                   *(int *)&v40[12],
                   *(int *)&v40[16],
                   *(int *)&v40[20],
                   (unsigned __int16 **)&v78) >= 0 )
            {
              v64 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v64);
              qmemcpy(v40, PKEY_DelegateIDList, 0x14u);
              lpVtbl = (PROPERTYKEY *)&PKEY_DelegateIDList[5];
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                     (int *)v85,
                     v40[0],
                     *(int *)&v40[4],
                     *(int *)&v40[8],
                     *(int *)&v40[12],
                     *(int *)&v40[16],
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&v64) >= 0 )
              {
                CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v44, v64, 0x60u);
                v65 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v65);
                if ( CShallowContainerIterator::Next((CShallowContainerIterator *)v44, &v65) )
                {
                  lpsz = 0;
                  v82 = 0;
                  v83 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
                  v82 = -1;
                  v83 = -1;
                  p_lpsz = &lpsz;
                  lpVtbl = (PROPERTYKEY *)v65->lpVtbl;
                  if ( ((int (__thiscall *)(unsigned int, struct IShellItem2 *, int, LPWSTR *))lpVtbl[1].fmtid.Data1)(
                         lpVtbl[1].fmtid.Data1,
                         v65,
                         -2147123200,
                         &lpsz) >= 0 )
                  {
                    v87 = 7;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
                    v26 = v82;
                    if ( v82 == -1 )
                    {
                      if ( lpsz )
                        v26 = wcslen((const unsigned __int16 *)lpsz);
                      else
                        v26 = 0;
                      v82 = v26;
                    }
                    CharLowerBuffW(lpsz, v26);
                    *(_DWORD *)v59 = 0;
                    HashData((BYTE *)lpsz, 2 * wcslen((const unsigned __int16 *)lpsz), v59, 4u);
                    lpVtbl = *(PROPERTYKEY **)v59;
                    *(_DWORD *)v71 = 0;
                    HashData((BYTE *)v78, 2 * wcslen((const unsigned __int16 *)v78), v71, 4u);
                    HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                          (int)&v75,
                                                          (int)L"mus_%u_%u",
                                                          *(_DWORD *)v71,
                                                          lpVtbl);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v65);
                v27 = v46;
                v46 = 0;
                if ( v27 )
                {
                  v28 = *v27;
                  p_lpsz = v27;
                  lpVtbl = *(PROPERTYKEY **)(v28 + 8);
                  ((void (__thiscall *)(PROPERTYKEY *, int *))lpVtbl)(lpVtbl, v27);
                }
                SafeRelease<IImageList2>(&v45);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v64);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
          v25 = v87;
        }
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v84);
        if ( !v25 )
        {
          lpsz = 0;
          v82 = 0;
          v83 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
          v82 = -1;
          v83 = -1;
          p_lpsz = &lpsz;
          lpVtbl = *(PROPERTYKEY **)v67;
          if ( ((int (__thiscall *)(unsigned int, int, int, LPWSTR *))lpVtbl[1].fmtid.Data1)(
                 lpVtbl[1].fmtid.Data1,
                 v67,
                 -2147123200,
                 &lpsz) < 0 )
          {
            v78 = 0;
            v79 = 0;
            v80 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
            v79 = -1;
            v80 = -1;
            qmemcpy(&v40[4], PKEY_Search_ProviderClass, 0x14u);
            lpVtbl = (PROPERTYKEY *)&PKEY_Search_ProviderClass[5];
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   (int *)v85,
                   v40[4],
                   *(int *)&v40[8],
                   *(int *)&v40[12],
                   *(int *)&v40[16],
                   *(int *)&v40[20],
                   (unsigned __int16 **)&v78) >= 0
              && !StrCmpCW(v78, L"LocalPathSearchProvider") )
            {
              v32 = v69;
              v87 = 6;
              if ( v69 == -1 )
              {
                if ( v68 )
                {
                  v33 = v68;
                  lpVtbl = (PROPERTYKEY *)(v68 + 1);
                  while ( *v33++ )
                    ;
                  v32 = ((char *)v33 - (char *)lpVtbl) >> 1;
                }
                else
                {
                  v32 = 0;
                }
                v69 = v32;
              }
              CharLowerBuffW(v68, v32);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v68);
              *(_DWORD *)v71 = 0;
              HashData((BYTE *)v68, 2 * wcslen((const unsigned __int16 *)v68), v71, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (int)&v75,
                                                    (int)L"file_%u",
                                                    *(_DWORD *)v71);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v78);
          }
          else
          {
            v87 = 6;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
            v29 = v82;
            if ( v82 == -1 )
            {
              if ( lpsz )
              {
                v30 = lpsz;
                lpVtbl = (PROPERTYKEY *)(lpsz + 1);
                while ( *v30++ )
                  ;
                v29 = ((char *)v30 - (char *)lpVtbl) >> 1;
              }
              else
              {
                v29 = 0;
              }
              v82 = v29;
            }
            CharLowerBuffW(lpsz, v29);
            *(_DWORD *)v71 = 0;
            HashData((BYTE *)lpsz, 2 * wcslen((const unsigned __int16 *)lpsz), v71, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (int)&v75,
                                                  (int)L"file_%u",
                                                  *(_DWORD *)v71);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
        }
        goto LABEL_125;
      }
      if ( !StrCmpCW(v23, L"Search.Contact") )
      {
        v87 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v68);
        v24 = v69;
        lpVtbl = (PROPERTYKEY *)v68;
        if ( v69 == -1 )
        {
          if ( v68 )
            v24 = wcslen((const unsigned __int16 *)v68);
          else
            v24 = 0;
          v69 = v24;
        }
        CharLowerBuffW(v68, v24);
        *(_DWORD *)v84 = 0;
        HashData((BYTE *)lpVtbl, 2 * wcslen((const unsigned __int16 *)lpVtbl), v84, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (int)&v75,
                                              (int)L"txt_%u",
                                              *(_DWORD *)v84);
        goto LABEL_125;
      }
    }
    v25 = v87;
    goto LABEL_83;
  }
LABEL_145:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v63);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v75);
  return HashFromConnectedSearchSuggestion;
}
