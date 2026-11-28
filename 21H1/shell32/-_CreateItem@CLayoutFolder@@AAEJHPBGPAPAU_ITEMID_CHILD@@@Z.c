/*
 * XREFs of ?_CreateItem@CLayoutFolder@@AAEJHPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B15525
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B1679E (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_IT.c)
 */

int __thiscall CLayoutFolder::_CreateItem(CLayoutFolder *this, int a2, unsigned __int16 *a3, struct _ITEMID_CHILD **a4)
{
  int PropertyStoreForItem; // edi
  int v7; // [esp-4h] [ebp-1Ch]
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  struct IPropertyStore *v9; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  PropertyStoreForItem = CLayoutFolder::_GetPropertyStoreForItem(this, a2, a3, &v9);
  if ( PropertyStoreForItem >= 0 )
  {
    v7 = *((_DWORD *)this + 3);
    v8 = a2;
    PropertyStoreForItem = CItemIDFactory<NSITEM,3203132928>::s_CreateItemID(&v8, v9, a4, v7);
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return PropertyStoreForItem;
}
