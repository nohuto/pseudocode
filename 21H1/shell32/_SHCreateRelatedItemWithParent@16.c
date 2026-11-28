/*
 * XREFs of _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0
 * Callers:
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BA5AB0 (-BindToObject@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@.c)
 *     ?BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2110 (-BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_VerifyIID@@YGJABU_GUID@@@Z @ 0x69AD0B95 (-_VerifyIID@@YGJABU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall SHCreateRelatedItemWithParent(
        IShellFolder *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        struct IShellItem *a4)
{
  int Instance; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  void *ppvItem; // [esp+14h] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  Instance = _VerifyIID();
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemWithParent(0, a1, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance(a3, (struct IShellItem *)ppvItem, a4, v6, v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
    }
  }
  return Instance;
}
