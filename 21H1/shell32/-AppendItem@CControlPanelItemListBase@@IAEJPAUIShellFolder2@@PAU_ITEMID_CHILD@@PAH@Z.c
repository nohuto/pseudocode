/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268
 * Callers:
 *     ?_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z @ 0x698A9B7B (-_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A (-_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CControlPanelItem@@QAEKXZ @ 0x698AA3CE (-Release@CControlPanelItem@@QAEKXZ.c)
 *     ?s_Create@CControlPanelItem@@SGJPAPAV1@@Z @ 0x698AA478 (-s_Create@CControlPanelItem@@SGJPAPAV1@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIExplorerBrowserEvents@@V?$CTContainer_PolicyUnOwned@UIExplorerBrowserEvents@@@@@@QAEJPAUIExplorerBrowserEvents@@PAH@Z @ 0x698AA4F3 (-AppendPtr@-$CDPA_Base@UIExplorerBrowserEvents@@V-$CTContainer_PolicyUnOwned@UIExplorerBrowserEv.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        IUnknown *pshf,
        const ITEMIDLIST *pidl2,
        int *a4)
{
  CControlPanelCategoryFolder *v4; // esi
  HRESULT appended; // edi
  void *v6; // ebx
  int v8; // eax
  struct CControlPanelItem **v9; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v11; // [esp+0h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE **v12; // [esp+4h] [ebp-28h]
  unsigned int v13; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+1Ch] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-Ch]
  void *ppvObj; // [esp+24h] [ebp-8h] BYREF

  v4 = (CControlPanelCategoryFolder *)pshf;
  pidl = pidl2;
  appended = SHFullIDListFromFolderAndRelativeItem(pshf, pidl2, (int)&pv);
  if ( appended >= 0 )
  {
    appended = CControlPanelItem::s_Create(v9);
    if ( appended < 0 )
    {
LABEL_11:
      CoTaskMemFree(pv);
      return appended;
    }
    v6 = ppvObj;
    if ( !a4 )
    {
      appended = SHGetImageList(2, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( appended < 0 )
      {
LABEL_10:
        CControlPanelItem::Release((CControlPanelItem *)v6);
        goto LABEL_11;
      }
      v8 = SHMapPIDLToSystemImageListIndex((IShellFolder *)pshf, pidl, 0);
      appended = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, int))(*(_DWORD *)ppvObj + 40))(
                   *(_DWORD *)(*(_DWORD *)ppvObj + 40),
                   ppvObj,
                   v8,
                   0,
                   (int)v6 + 2064);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObj + 8))(*(_DWORD *)(*(_DWORD *)ppvObj + 8), ppvObj);
      v4 = (CControlPanelCategoryFolder *)pshf;
    }
    if ( appended >= 0 )
    {
      appended = DisplayNameOfW(v4, pidl, 0, (LPWSTR)v6, 0x104u);
      if ( appended >= 0 )
      {
        appended = DisplayNameOfW(v4, pidl, 0x8001u, (LPWSTR)v6 + 260, 0x104u);
        if ( appended >= 0 )
        {
          appended = SHILClone(v10, v12);
          if ( appended >= 0 )
          {
            GetStringProperty((struct IShellFolder2 *)&PKEY_Comment, (PWSTR)v6 + 520, 0x200u, v11, v13);
            appended = CDPA_Base<IExplorerBrowserEvents,CTContainer_PolicyUnOwned<IExplorerBrowserEvents>>::AppendPtr(
                         v6,
                         (int)a4);
            if ( appended >= 0 )
              _InterlockedIncrement((volatile signed __int32 *)v6 + 522);
          }
        }
      }
    }
    goto LABEL_10;
  }
  return appended;
}
