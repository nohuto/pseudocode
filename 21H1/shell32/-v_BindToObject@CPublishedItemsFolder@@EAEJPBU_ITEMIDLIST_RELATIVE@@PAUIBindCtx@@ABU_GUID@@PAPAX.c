/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateRelatedItem@12 @ 0x69AD0C30 (_SHCreateRelatedItem@12.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?FlagsFromBindCtx@@YG?AW4GETPROPERTYSTOREFLAGS@@PAUIBindCtx@@K@Z @ 0x69B48FB5 (-FlagsFromBindCtx@@YG-AW4GETPROPERTYSTOREFLAGS@@PAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B49812 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATI.c)
 *     ?IUnknown_SetFolderEnumMode@@YGJPAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x69B4A113 (-IUnknown_SetFolderEnumMode@@YGJPAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x69B4A707 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x69B4AB70 (-SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4BA59 (-_GetEnumModeForItem@CPublishedItemsFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C03E (-_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z @ 0x69B4C28B (-_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C41800 (-_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_BindToObject(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        struct IShellItem *a5)
{
  CPublishedItemsFolder *v5; // edx
  struct IShellItem *v6; // eax
  char *v7; // eax
  char *v8; // ebx
  HRESULT PropertyStorageFromIDList; // ebx
  int lpVtbl_low; // ecx
  bool v11; // zf
  _WORD *v12; // ecx
  void *v13; // eax
  CPublishedItemsFolder *v14; // esi
  CPublishedItemsFolder *v15; // ecx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  int v18[5]; // [esp-18h] [ebp-74h] BYREF
  const struct _GUID *v19; // [esp+0h] [ebp-5Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-58h]
  _WORD v21[4]; // [esp+10h] [ebp-4Ch] BYREF
  unsigned int HomeGroupSharingStatus; // [esp+18h] [ebp-44h]
  void *v23; // [esp+20h] [ebp-3Ch] BYREF
  void **p_lpVtbl; // [esp+24h] [ebp-38h]
  IID *riid; // [esp+28h] [ebp-34h]
  void *v26; // [esp+2Ch] [ebp-30h] BYREF
  LPVOID pv; // [esp+30h] [ebp-2Ch] BYREF
  void *v28; // [esp+34h] [ebp-28h] BYREF
  unsigned int v29; // [esp+38h] [ebp-24h] BYREF
  struct IShellItem *v30; // [esp+3Ch] [ebp-20h] BYREF
  void *ppv; // [esp+40h] [ebp-1Ch] BYREF
  IUnknown *prgpunkStores; // [esp+44h] [ebp-18h] BYREF
  CLibrariesFolderBase *v33; // [esp+48h] [ebp-14h]
  int v34; // [esp+58h] [ebp-4h]

  v5 = this;
  v33 = this;
  v6 = a2;
  v29 = (unsigned int)a3;
  v30 = a2;
  riid = a4;
  p_lpVtbl = (void **)&a5->lpVtbl;
  a5->lpVtbl = 0;
  if ( a2 )
  {
    v7 = ILCloneCB(LOWORD(a2->lpVtbl), a2, (int)a4);
    v5 = v33;
    v8 = v7;
    v6 = v30;
  }
  else
  {
    v8 = 0;
  }
  pv = v8;
  if ( v8 )
  {
    lpVtbl_low = LOWORD(v6->lpVtbl);
    v11 = (struct IShellItem *)((char *)v6 + lpVtbl_low) == 0;
    v12 = (_WORD *)((char *)v6 + lpVtbl_low);
    v26 = v12;
    if ( v11 || !*v12 )
    {
      if ( IsEqualGUID(v19, v20) )
      {
        ppv = 0;
        v34 = 0;
        PropertyStorageFromIDList = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        (int)v30,
                                        (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v26);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore((int)ppv, (int)v26);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v14 = (CLibrariesFolderBase *)((char *)v33 - 24);
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            (unsigned __int16 **)v33 - 6,
                                            (const struct _ITEMIDLIST_RELATIVE *)pv,
                                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            (void **)&v30);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx((void *)v29) & 8) == 0 && CPublishedItemsFolder::_IsCurrentUser(v14) )
                {
                  HomeGroupSharingStatus = CPublishedItemsFolder::_GetHomeGroupSharingStatus(v14, v30);
                  v21[0] = 19;
                  PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, int *, _WORD *))(*(_DWORD *)ppv + 24))(
                                                *(_DWORD *)(*(_DWORD *)ppv + 24),
                                                ppv,
                                                PKEY_HomeGroupSharingStatus,
                                                v21);
                }
                if ( PropertyStorageFromIDList >= 0 )
                {
                  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, unsigned int, const GUID *, GUID *, void **))v30->lpVtbl->BindToHandler)(
                         v30->lpVtbl->BindToHandler,
                         v30,
                         v29,
                         &BHID_SFObject,
                         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v28) < 0 )
                  {
                    PropertyStorageFromIDList = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                                                  &ppv,
                                                  (unsigned int)riid,
                                                  a5);
                  }
                  else
                  {
                    v23 = v28;
                    if ( v28 )
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 4))(
                        *(_DWORD *)(*(_DWORD *)v28 + 4),
                        v28);
                    LOBYTE(v34) = 1;
                    qmemcpy(v18, &PKEY_SFGAOFlags, sizeof(v18));
                    if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                           &v23,
                           v18[0],
                           v18[1],
                           v18[2],
                           v18[3],
                           v18[4],
                           (LONG *)&v29) >= 0
                      && CLibrariesFolderBase::_OnGetAttributesOf(
                           v33,
                           0,
                           (void *)1,
                           (const struct _ITEMID_CHILD *const *)&pv,
                           &v29) >= 0 )
                    {
                      v21[0] = 19;
                      HomeGroupSharingStatus = v29;
                      PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _WORD *))(*(_DWORD *)ppv + 24))(
                                                    *(_DWORD *)(*(_DWORD *)ppv + 24),
                                                    ppv,
                                                    &PKEY_SFGAOFlags,
                                                    v21);
                    }
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      prgpunkStores = (IUnknown *)ppv;
                      v33 = (CLibrariesFolderBase *)v28;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(&prgpunkStores, 2u, riid, p_lpVtbl);
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
                    LOBYTE(v34) = 2;
                    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v23);
                    LOBYTE(v34) = 0;
                  }
                }
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v30->lpVtbl->Release)(
                  v30->lpVtbl->Release,
                  v30);
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
          }
        }
        v34 = 3;
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&ppv);
        v34 = -1;
        goto LABEL_44;
      }
      if ( IsEqualGUID(v19, v20) )
      {
        PropertyStorageFromIDList = -2147467259;
      }
      else
      {
        p_lpVtbl = (void **)((char *)v33 - 24);
        PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      (unsigned __int16 **)v33 - 6,
                                      (const struct _ITEMIDLIST_RELATIVE *)v8,
                                      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&v30);
        if ( PropertyStorageFromIDList >= 0 )
        {
          if ( IsEqualGUID(v19, v20) || IsEqualGUID(v19, v20) )
          {
            PropertyStorageFromIDList = SHCreateRelatedItem(v30, a4, a5);
          }
          else
          {
            PropertyStorageFromIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, unsigned int, const GUID *, IID *, struct IShellItem *))v30->lpVtbl->BindToHandler)(
                                          v30->lpVtbl->BindToHandler,
                                          v30,
                                          v29,
                                          &BHID_SFObject,
                                          riid,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (LPCITEMIDLIST *)p_lpVtbl,
                                            (ITEMIDLIST *)a5->lpVtbl,
                                            (const ITEMIDLIST *)pv);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))a5->lpVtbl->QueryInterface + 2))(
                  *((_DWORD *)a5->lpVtbl->QueryInterface + 2),
                  a5->lpVtbl);
                a5->lpVtbl = 0;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(
                                    v15,
                                    (const struct _ITEMIDLIST_RELATIVE *)pv);
                IUnknown_SetFolderEnumMode(a5->lpVtbl, EnumModeForItem);
              }
            }
          }
          v13 = v30;
          goto LABEL_43;
        }
      }
    }
    else
    {
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    v5,
                                    0,
                                    (const struct _ITEMIDLIST_RELATIVE *)v8,
                                    0,
                                    &_GUID_000214e6_0000_0000_c000_000000000046,
                                    &v28);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, void *, unsigned int, IID *, struct IShellItem *))(*(_DWORD *)v28 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v28 + 20),
                                      v28,
                                      v26,
                                      v29,
                                      riid,
                                      a5);
        v13 = v28;
LABEL_43:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
LABEL_44:
    CoTaskMemFree(pv);
    return PropertyStorageFromIDList;
  }
  return -2147024882;
}
