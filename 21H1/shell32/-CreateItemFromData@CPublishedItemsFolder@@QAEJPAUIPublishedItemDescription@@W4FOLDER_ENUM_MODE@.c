/*
 * XREFs of ?CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B48E34
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B4A440 (-Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4B06F (-_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CH.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropertyStore@@@Z @ 0x69B4B0A9 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropert.c)
 */

int __thiscall CPublishedItemsFolder::CreateItemFromData(
        CPublishedItemsFolder *this,
        struct IPublishedItemDescription *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemId; // edi
  struct IPropertyStore *v7; // [esp+Ch] [ebp-8h] BYREF

  *a4 = 0;
  ItemId = CPublishedItemsFolder::_CreateItemPropertyStore(this, a2, &v7);
  if ( ItemId >= 0 )
  {
    ItemId = CPublishedItemsFolder::_CreateItemId(this, v7, a3, a4);
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  return ItemId;
}
