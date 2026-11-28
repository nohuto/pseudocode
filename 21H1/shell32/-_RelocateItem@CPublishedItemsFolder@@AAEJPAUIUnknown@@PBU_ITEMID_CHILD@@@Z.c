/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z @ 0x69B4C28B
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z @ 0x69B4A902 (-RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::_RelocateItem(LPCITEMIDLIST *this, ITEMIDLIST *a2, const ITEMIDLIST *pidl)
{
  HRESULT v3; // edi
  struct IShellItem *v5; // [esp+0h] [ebp-10h]
  struct IBindCtx *v6; // [esp+4h] [ebp-Ch]
  void *ppvItem; // [esp+8h] [ebp-8h] BYREF

  v3 = SHCreateItemWithParent(this[23], 0, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v3 >= 0 )
  {
    v3 = RelocateFolder((IUnknown *)ppvItem, a2, 0, v5, v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v3;
}
