/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18049B610
 * Callers:
 *     <none>
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18004F4EC (GetPinSourceForPinnedItem.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800B5E78 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1801DDBE4 (ILExpungeRemovedHiddenIDs.c)
 *     SetPinSourceForPinnedItem @ 0x180499338 (SetPinSourceForPinnedItem.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // rbx
  const struct _HIDDENITEMID *v6; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  ITEMIDLIST *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = a3;
  v9 = a3;
  if ( a2 )
  {
    v6 = ILFindHiddenIDOn(a3, -1091633123);
    if ( v6 )
    {
      *((_DWORD *)v6 + 1) = -1091633152;
      ILExpungeRemovedHiddenIDs(v4);
    }
    if ( (int)GetPinSourceForPinnedItem(v4, &v8) < 0 )
    {
      SetPinSourceForPinnedItem(v4, (struct _ITEMIDLIST_RELATIVE **)&v9, 0);
      v4 = v9;
    }
  }
  return CacheAppIDInIDList((struct _ITEMIDLIST_RELATIVE *)v4, a4);
}
