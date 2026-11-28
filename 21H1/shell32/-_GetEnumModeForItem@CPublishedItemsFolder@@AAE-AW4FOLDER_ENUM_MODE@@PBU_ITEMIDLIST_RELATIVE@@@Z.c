/*
 * XREFs of ?_GetEnumModeForItem@CPublishedItemsFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4BA59
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20 (-CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4C15D (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@.c)
 */

enum FOLDER_ENUM_MODE __thiscall CPublishedItemsFolder::_GetEnumModeForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  int IsValid; // eax
  int v3; // eax

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a2);
  v3 = IsValid != 0 ? IsValid + 14 : 0;
  if ( v3 )
    return *(_DWORD *)v3;
  else
    return 0;
}
