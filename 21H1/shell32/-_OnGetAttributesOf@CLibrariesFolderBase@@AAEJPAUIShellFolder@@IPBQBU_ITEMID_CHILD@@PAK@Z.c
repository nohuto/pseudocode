/*
 * XREFs of ?_OnGetAttributesOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C41800
 * Callers:
 *     ?GetAttributesOf@CPublishedItemsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B49040 (-GetAttributesOf@CPublishedItemsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?OnGetAttributesOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B4A560 (-OnGetAttributesOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CLibrariesFolderBase::_OnGetAttributesOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        void *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int *a5)
{
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h]

  if ( a2 )
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), struct IShellFolder *, void *, const struct _ITEMID_CHILD *const *, unsigned int *))a2->lpVtbl->GetAttributesOf)(
           a2->lpVtbl->GetAttributesOf,
           a2,
           a3,
           a4,
           a5);
  else
    v5 = (*(int (__thiscall **)(CLibrariesFolderBase *, void *, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_DWORD *)this + 60))(
           this,
           a3,
           a4,
           a5);
  v7 = v5;
  if ( (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, void *, const struct _ITEMID_CHILD *const *))(*(_DWORD *)this + 88))(
         this,
         a2,
         a3,
         a4) )
  {
    *a5 &= 0xB7BFFFFD;
  }
  return v7;
}
