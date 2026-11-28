/*
 * XREFs of ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9
 * Callers:
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z @ 0x6999F556 (-FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z.c)
 *     ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A (-GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB28D0 (-GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB43B5 (-_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476 (-_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4490 (-_GetPidlVersion@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z @ 0x69C3ABA5 (-SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z.c)
 * Callees:
 *     ?ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B8E5 (-ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 */

const struct _HIDDENITEMID *__userpurge ILFindHiddenIDOn@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a3@<esi>,
        int a4)
{
  const struct _HIDDENITEMID *result; // eax
  const struct _HIDDENITEMID *v6; // [esp-4h] [ebp-8h]
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-4h]

  result = 0;
  if ( a2 && a2->mkid.cb )
  {
    ILFindLastID(a2);
    for ( result = ILFindFirstHiddenID(a3); result && *((_DWORD *)result + 1) != a1; result = ILNextHidden(v6, v7) )
      ;
  }
  return result;
}
