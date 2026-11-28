/*
 * XREFs of ?_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4B06F
 * Callers:
 *     ?CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B48E34 (-CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AAEHPAUIPropertyStore@@@Z @ 0x69B4C18A (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AAEHPAUIPropertyStore@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBUPUBITEMID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B4C432 (-s_CreateItemID@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBUPUBITEMID@@PAUIPropertyStore@@PA.c)
 */

int __thiscall CPublishedItemsFolder::_CreateItemId(
        CPublishedItemsFolder *this,
        struct IPropertyStore *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMID_CHILD **a4)
{
  enum FOLDER_ENUM_MODE v4; // esi
  int v7; // [esp-4h] [ebp-10h]
  enum FOLDER_ENUM_MODE v8; // [esp+8h] [ebp-4h] BYREF

  v4 = a3;
  if ( a3 == FEM_NAVIGATION )
    v4 = CPublishedItemsFolder::_ItemHasNavigationEnum(this, a2) != 0;
  v7 = *((_DWORD *)this + 5);
  v8 = v4;
  return CItemIDFactory<PUBITEMID,427165698>::s_CreateItemID(&v8, a2, a4, v7);
}
