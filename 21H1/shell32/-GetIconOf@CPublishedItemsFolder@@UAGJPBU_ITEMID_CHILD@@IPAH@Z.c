/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z @ 0x69B495A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHIconIndexFromPIDL@16 @ 0x698CAC20 (_SHIconIndexFromPIDL@16.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69B4CE30 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z.c)
 *     ?v_IsLibrary@CLibrariesFolderBase@@MAEHPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C41F10 (-v_IsLibrary@CLibrariesFolderBase@@MAEHPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __stdcall CPublishedItemsFolder::GetIconOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  HRESULT TargetParentAndItem; // edi
  LPVOID pv; // [esp+10h] [ebp-218h] BYREF
  struct IShellFolder *v7; // [esp+14h] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+18h] [ebp-210h] BYREF

  *a4 = -1;
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          (CPublishedItemsFolder *)((char *)this - 44),
                          a2,
                          &_GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v7,
                          (struct _ITEMID_CHILD **)&pv);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0
      && CLibrariesFolderBase::v_IsLibrary(
           (CPublishedItemsFolder *)((char *)this - 44),
           v7,
           (const struct _ITEMID_CHILD *)pv) )
    {
      TargetParentAndItem = DisplayNameOfW(
                              (CControlPanelCategoryFolder *)v7,
                              (const struct _ITEMID_CHILD *)pv,
                              CPVIEW_CATEGORY,
                              pszPath,
                              0x104u);
      if ( TargetParentAndItem < 0 )
        goto LABEL_9;
      if ( PathFileExistsW(pszPath) )
      {
LABEL_8:
        TargetParentAndItem = SHIconIndexFromPIDL(v7, (int)pv, a3, (int)a4);
        goto LABEL_9;
      }
      TargetParentAndItem = -2147024894;
    }
    if ( TargetParentAndItem >= 0 )
      goto LABEL_8;
LABEL_9:
    CoTaskMemFree(pv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  return TargetParentAndItem;
}
