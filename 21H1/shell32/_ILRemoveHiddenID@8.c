/*
 * XREFs of _ILRemoveHiddenID@8 @ 0x69A1E908
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2110 (-BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200 (-v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __usercall ILRemoveHiddenID@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a3@<esi>)
{
  const struct _HIDDENITEMID *v3; // eax

  v3 = ILFindHiddenIDOn(a1, a2, a3, (int)a2);
  if ( !v3 )
    return 0;
  *((_DWORD *)v3 + 1) = -1091633152;
  return 1;
}
