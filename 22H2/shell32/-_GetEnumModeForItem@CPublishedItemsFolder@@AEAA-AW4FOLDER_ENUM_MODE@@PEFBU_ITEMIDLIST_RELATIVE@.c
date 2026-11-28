/*
 * XREFs of ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803654E0
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180361ED0 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803663E0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180365DB0 (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetEnumModeForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3)
{
  __int64 IsValid; // rax
  unsigned int *v4; // rdx

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a2, a2, a3);
  v4 = (unsigned int *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
  if ( v4 )
    return *v4;
  else
    return 0LL;
}
