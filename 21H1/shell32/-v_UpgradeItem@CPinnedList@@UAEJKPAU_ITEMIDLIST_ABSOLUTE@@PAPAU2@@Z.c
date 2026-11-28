/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200
 * Callers:
 *     <none>
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 */

HRESULT __thiscall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **pidl,
        struct _ITEMIDLIST_RELATIVE ***a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // esi
  int v6; // [esp+8h] [ebp-Ch] BYREF
  struct _ITEMIDLIST_RELATIVE **v7; // [esp+Ch] [ebp-8h] BYREF

  v4 = pidl;
  v7 = pidl;
  if ( a2 )
  {
    if ( ILRemoveHiddenID(-1091633123, (const ITEMIDLIST *)pidl, (const struct _ITEMIDLIST_RELATIVE *)pidl) )
      ILExpungeRemovedHiddenIDs((LPCITEMIDLIST)pidl, (const struct _ITEMIDLIST_RELATIVE *)pidl);
    if ( GetPinSourceForPinnedItem((int)pidl, &v6) < 0 )
    {
      SetPinSourceForPinnedItem((ITEMIDLIST *)pidl, &v7, 0);
      v4 = v7;
    }
  }
  return CacheAppIDInIDList(v4, a4);
}
