/*
 * XREFs of ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z @ 0x103DD6BE
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0 (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E885 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x103D9CFE (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 */

int __userpurge _MapExtensionToAppItem@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        struct IExtensionListItem *a3,
        struct IShellItem *a4,
        struct IShellItem **a5)
{
  struct IExtensionListItem *v6; // esi
  int AppIdForExtensionListItem; // ebx
  void *v8; // eax
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  LONG v11; // [esp+10h] [ebp-20h] BYREF
  PCWSTR pszName; // [esp+14h] [ebp-1Ch] BYREF
  int v13; // [esp+18h] [ebp-18h] BYREF
  void *ppv; // [esp+1Ch] [ebp-14h] BYREF
  void *v15[3]; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  v6 = a3;
  ppv = a1;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&ppv);
  if ( ppv
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv),
        AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0,
                                      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
        AppIdForExtensionListItem >= 0) )
  {
    pszName = 0;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(a2, (unsigned __int16 **)&pszName);
    if ( AppIdForExtensionListItem >= 0 )
    {
      v15[0] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    (IShellItem *)ppv,
                                    pszName,
                                    0,
                                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    v15);
      if ( AppIdForExtensionListItem >= 0 )
      {
        v13 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
        if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
               &v13,
               (_DWORD **)v15[0],
               0,
               (int)PKEY_Launcher_AppState,
               1) >= 0 )
        {
          qmemcpy(v10, PKEY_Launcher_AppState, sizeof(v10));
          if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                 &v13,
                 v10[0],
                 v10[1],
                 v10[2],
                 v10[3],
                 v10[4],
                 &v11) >= 0 )
          {
            if ( v11 == 8 )
            {
              AppIdForExtensionListItem = -2147467259;
            }
            else if ( v11 == 3 )
            {
              AppIdForExtensionListItem = -2147023728;
            }
          }
          v6 = a3;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        if ( AppIdForExtensionListItem >= 0 )
        {
          v8 = v15[0];
          v15[0] = 0;
          *(_DWORD *)v6 = v8;
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
    }
    v16 = 1;
    CoTaskMemFree((LPVOID)pszName);
    v16 = -1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return AppIdForExtensionListItem;
}
