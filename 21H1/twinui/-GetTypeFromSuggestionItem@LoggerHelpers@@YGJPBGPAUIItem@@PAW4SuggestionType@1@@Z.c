/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF
 * Callers:
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z.c)
 *     ?WillSuggestionLaunchSRV@LoggerHelpers@@YGJPBGPAUIItem@@PA_N@Z @ 0x1020EA5B (-WillSuggestionLaunchSRV@LoggerHelpers@@YGJPBGPAUIItem@@PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020D98E (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShellIte.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1020D9BE (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproper.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBE_NU_tagpropertykey@@@Z @ 0x1020DACC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBE_NU_ta.c)
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x1020DF78 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 */

int __userpurge LoggerHelpers::GetTypeFromSuggestionItem@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        LoggerHelpers *this,
        const unsigned __int16 *a4,
        struct IItem *a5,
        enum LoggerHelpers::SuggestionType *a6)
{
  int ItemHistoryIdentity; // esi
  int As; // ecx
  bool v9; // al
  BOOL v10; // eax
  void *v11; // eax
  int v13[9]; // [esp-8h] [ebp-60h] BYREF
  enum GETPROPERTYSTOREFLAGS v14; // [esp+1Ch] [ebp-3Ch] BYREF
  bool v15[4]; // [esp+20h] [ebp-38h] BYREF
  int v16; // [esp+24h] [ebp-34h] BYREF
  struct IShellItem v17; // [esp+28h] [ebp-30h] BYREF
  int v18; // [esp+2Ch] [ebp-2Ch]
  int v19; // [esp+30h] [ebp-28h]
  int v20; // [esp+34h] [ebp-24h] BYREF
  LPVOID pv; // [esp+38h] [ebp-20h] BYREF
  int v22; // [esp+3Ch] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+40h] [ebp-18h] BYREF

  v20 = 0;
  pv = a2;
  *(_DWORD *)this = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  ItemHistoryIdentity = (*(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)a1 + 36))(
                          *(_DWORD *)(*(_DWORD *)a1 + 36),
                          a1,
                          dword_1007ECFC,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v20);
  if ( ItemHistoryIdentity >= 0 )
  {
    v16 = 0;
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v20, 8, dword_1007EC98, 5);
    v22 = ItemHistoryIdentity;
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_47:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
      goto LABEL_48;
    }
    qmemcpy(&pvar, PKEY_ConnectedSearch_IsHistoryItem, 0x14u);
    qmemcpy(v13, &pvar, 0x14u);
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
           &v16,
           v13[0],
           v13[1],
           v13[2],
           v13[3],
           v13[4],
           &v15[3]);
    if ( As == -2147023728 )
    {
      v9 = 0;
      As = 0;
    }
    else
    {
      v9 = v15[3];
    }
    if ( As >= 0 && v9 )
    {
      v17.lpVtbl = 0;
      v18 = 0;
      v19 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
      v18 = -1;
      v19 = -1;
      ItemHistoryIdentity = GetItemHistoryIdentity(
                              (const unsigned __int16 *)8,
                              &v17,
                              (enum GETPROPERTYSTOREFLAGS)&v14,
                              (unsigned __int16 **)v13[6],
                              (enum ConnectedSearchHistoryType *)v13[7]);
      if ( ItemHistoryIdentity >= 0 )
      {
        switch ( v14 )
        {
          case GPS_HANDLERPROPERTIESONLY:
            goto LABEL_14;
          case GPS_READWRITE|GPS_HANDLERPROPERTIESONLY:
            *(_DWORD *)this = 5;
            break;
          case GPS_TEMPORARY:
            *(_DWORD *)this = 7;
            break;
          case GPS_FASTPROPERTIESONLY:
            *(_DWORD *)this = 6;
            break;
          case GPS_FASTPROPERTIESONLY|GPS_TEMPORARY:
LABEL_14:
            *(_DWORD *)this = 8;
            break;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
      goto LABEL_47;
    }
    v17.lpVtbl = 0;
    v18 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    qmemcpy(v13, &PKEY_ItemType, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v16,
           v13[0],
           v13[1],
           v13[2],
           v13[3],
           v13[4],
           (unsigned __int16 **)&v17) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v17,
             L"historyitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v17,
             L"favoriteitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v17,
             L".url",
             -1) == 2 )
      {
        *(_DWORD *)this = 10;
      }
      else
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const unsigned __int16 **)&v17,
               L".appcontent-ms",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const unsigned __int16 **)&v17,
               L"Search.Contact",
               -1) == 2 )
        {
          *(_DWORD *)this = 11;
          goto LABEL_46;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const unsigned __int16 **)&v17,
               L".settingcontent-ms",
               -1) == 2 )
        {
          *(_DWORD *)this = 4;
LABEL_46:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
          ItemHistoryIdentity = v22;
          goto LABEL_47;
        }
      }
    }
    if ( *(_DWORD *)this == 3 )
    {
      pv = 0;
      pvar.vt = 0;
      v13[5] = (int)&pvar;
      v13[4] = (int)PKEY_AppUserModel_BestShortcut;
      v13[3] = v16;
      if ( (*(int (__thiscall **)(_DWORD, int, int *, PROPVARIANT *))(*(_DWORD *)v16 + 20))(
             *(_DWORD *)(*(_DWORD *)v16 + 20),
             v16,
             PKEY_AppUserModel_BestShortcut,
             &pvar) < 0
        || PropVariantToIDList(&pvar, &pv) < 0 )
      {
        qmemcpy(v13, PKEY_ConnectedSearch_Type, 0x14u);
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v16,
               v13[0],
               v13[1],
               v13[2],
               v13[3],
               v13[4],
               (LONG *)&v14) < 0 )
        {
          v14 = GPS_DEFAULT;
          if ( Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v20, (int *)&v14) >= 0
            && GetKindFlags((void *)v14) == 2 )
          {
            *(_DWORD *)this = 9;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
        }
        else
        {
          v10 = 1;
          if ( v14 != (GPS_TEMPORARY|GPS_READWRITE) && v14 != (GPS_FASTPROPERTIESONLY|GPS_READWRITE) )
          {
            if ( v14 != (GPS_FASTPROPERTIESONLY|GPS_READWRITE|GPS_HANDLERPROPERTIESONLY)
              || (qmemcpy(&v13[1], &PKEY_AppUserModel_ID, 0x14u),
                  !CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
                     &v16,
                     v13[1],
                     v13[2],
                     v13[3],
                     v13[4],
                     v13[5])) )
            {
              v10 = 0;
            }
          }
          *(_DWORD *)this = v10;
        }
      }
      else
      {
        *(_DWORD *)this = 2;
      }
      v11 = pv;
      pv = 0;
      CoTaskMemFree(v11);
      PropVariantClear(&pvar);
    }
    goto LABEL_46;
  }
LABEL_48:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return ItemHistoryIdentity;
}
