/*
 * XREFs of ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x69B4A707
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 *     ?GetOldPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z @ 0x69BE4F10 (-GetOldPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z.c)
 *     ?GetPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z @ 0x69BE50E0 (-GetPropertyStore@CApplicationTileInformation@@UAGJPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::QIInner(_DWORD *this, unsigned int a2, _DWORD *a3)
{
  *a3 = 0;
  return (**(int (__thiscall ***)(_DWORD, _DWORD, unsigned int, _DWORD *))*this)(**(_DWORD **)*this, *this, a2, a3);
}
