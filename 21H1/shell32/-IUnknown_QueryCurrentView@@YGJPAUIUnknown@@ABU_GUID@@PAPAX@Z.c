/*
 * XREFs of ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9
 * Callers:
 *     ?IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698AFB77 (-IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@KHHPAUIUnknown@@@Z @ 0x698B1E25 (-Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@P.c)
 *     ?CanUseViewItemStore@@YGHPAUIUnknown@@@Z @ 0x698B1F1A (-CanUseViewItemStore@@YGHPAUIUnknown@@@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A200 (-Invoke@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 *     ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7 (-SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z.c)
 *     ?_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9CDF4 (-_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z.c)
 *     ?GetState@CExtractToCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C73450 (-GetState@CExtractToCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73AD0 (-Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73BD0 (-Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AAE_NXZ @ 0x69C74A45 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092 (-IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IUnknown_QueryCurrentView@<eax>(
        const IID *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *ppvOut,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Service; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  struct IUnknown v10; // [esp+10h] [ebp-Ch] BYREF
  void *v11; // [esp+14h] [ebp-8h] BYREF

  Service = IUnknown_QueryService(a2, &IID_IFolderView, a1, (void **)&ppvOut->__vftable);
  if ( Service < 0 )
  {
    Service = IUnknown_QueryShellBrowser(&v10, v8, v9);
    if ( Service >= 0 )
    {
      Service = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, void **))v10.QueryInterface + 15))(
                  *((_DWORD *)v10.QueryInterface + 15),
                  v10.__vftable,
                  &v11);
      if ( Service >= 0 )
      {
        Service = (**(int (__thiscall ***)(_DWORD, void *, const IID *, struct IUnknown *))v11)(
                    **(_DWORD **)v11,
                    v11,
                    a1,
                    ppvOut);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v10.QueryInterface + 2))(
        *((_DWORD *)v10.QueryInterface + 2),
        v10.__vftable);
    }
  }
  return Service;
}
