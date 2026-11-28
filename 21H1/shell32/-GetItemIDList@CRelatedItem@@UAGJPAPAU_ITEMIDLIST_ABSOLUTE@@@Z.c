/*
 * XREFs of ?GetItemIDList@CRelatedItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD0AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItem@CRelatedItem@@UAGJPAPAUIShellItem@@@Z @ 0x69AD09E0 (-GetItem@CRelatedItem@@UAGJPAPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CRelatedItem::GetItemIDList(CRelatedItem *this, LPITEMIDLIST *ppidl)
{
  HRESULT Item; // edi
  IUnknown *punk; // [esp+8h] [ebp-8h] BYREF

  *ppidl = 0;
  Item = CRelatedItem::GetItem(this, (struct IShellItem **)&punk);
  if ( Item >= 0 )
  {
    Item = SHGetIDListFromObject(punk, ppidl);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return Item;
}
