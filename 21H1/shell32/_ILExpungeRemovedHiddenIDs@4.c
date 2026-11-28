/*
 * XREFs of _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2
 * Callers:
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 *     ?BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2110 (-BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200 (-v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void __usercall ILExpungeRemovedHiddenIDs(LPCITEMIDLIST pidl@<ecx>, const struct _ITEMIDLIST_RELATIVE *a2@<esi>)
{
  int v2; // ecx
  const ITEMIDLIST *ID; // edi
  const struct _HIDDENITEMID *v4; // eax
  size_t v5; // [esp-10h] [ebp-10h]

  if ( pidl )
  {
    ID = ILFindLastID(pidl);
    HIDWORD(v5) = a2;
    while ( 1 )
    {
      v4 = ILFindHiddenIDOn(-1091633152, ID, a2, v2);
      if ( !v4 )
        break;
      a2 = (const struct _ITEMIDLIST_RELATIVE *)*(unsigned __int16 *)v4;
      LODWORD(v5) = &ID->mkid.abID[ID->mkid.cb - ((unsigned int)a2 + (_DWORD)v4)];
      memmove(v4, (char *)a2 + (_DWORD)v4, v5);
      ID->mkid.cb -= (unsigned __int16)a2;
    }
  }
}
