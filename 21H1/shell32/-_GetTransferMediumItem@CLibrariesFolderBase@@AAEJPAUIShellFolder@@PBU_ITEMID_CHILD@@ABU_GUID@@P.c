/*
 * XREFs of ?_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C41197
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateRelatedItem@12 @ 0x69AD0C30 (_SHCreateRelatedItem@12.c)
 */

HRESULT __thiscall CLibrariesFolderBase::_GetTransferMediumItem(
        CLibrariesFolderBase *this,
        struct IShellFolder *psfParent,
        const ITEMIDLIST *pidl,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  HRESULT v5; // edi
  int v7; // [esp+0h] [ebp-18h]
  struct IShellItem **v8; // [esp+4h] [ebp-14h]
  void *ppvItem; // [esp+Ch] [ebp-Ch] BYREF
  struct IShellItem v10; // [esp+10h] [ebp-8h] BYREF

  a5->lpVtbl = 0;
  v5 = SHCreateItemWithParent(0, psfParent, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v5 >= 0 )
  {
    v5 = ConvertItemEnumMode((IUnknown *)ppvItem, 1, FEM_NAVIGATION, &v10, v7, v8);
    if ( v5 >= 0 )
    {
      v5 = SHCreateRelatedItem((struct IShellItem *)v10.lpVtbl, a4, a5);
      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v10.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)v10.lpVtbl->QueryInterface + 2),
        v10.lpVtbl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v5;
}
