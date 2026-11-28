/*
 * XREFs of ?_ValidateApplication@@YGJPBG@Z @ 0x1036D36C
 * Callers:
 *     ?GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C3DA (-GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

HRESULT __thiscall _ValidateApplication(const WCHAR *this)
{
  HRESULT v2; // esi
  int v4[5]; // [esp-18h] [ebp-34h] BYREF
  LONG v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF
  void *v8; // [esp+18h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v2 >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    v2 = SHCreateItemFromRelativeName((IShellItem *)ppv, this, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
    if ( v2 >= 0 )
    {
      v6 = 0;
      v2 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v6, (_DWORD **)v8, 1, (int)PKEY_Launcher_AppState, 1);
      if ( v2 >= 0 )
      {
        qmemcpy(v4, PKEY_Launcher_AppState, sizeof(v4));
        v2 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v6,
               v4[0],
               v4[1],
               v4[2],
               v4[3],
               v4[4],
               &v5);
        if ( v2 >= 0 && (v5 == 8 || v5 == 3) )
          v2 = -2147467259;
      }
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v6);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
