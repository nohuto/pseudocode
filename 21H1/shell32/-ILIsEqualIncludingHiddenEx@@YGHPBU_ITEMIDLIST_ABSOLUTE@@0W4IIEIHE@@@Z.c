/*
 * XREFs of ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 *     ?DPAPidlCompare@@YGHPBX0J@Z @ 0x698D2920 (-DPAPidlCompare@@YGHPBX0J@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?EqualsViewIDList@CDefView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3E1C0 (-EqualsViewIDList@CDefView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AB3590 (-GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B85610 (-DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z @ 0x69B86889 (-_FindEntryByPidl@CTravelLog@@IAEJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCTravelEntry@@@Z.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

BOOL __fastcall ILIsEqualIncludingHiddenEx(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  BOOL result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return ILIsHiddenEqual((int)a1, (int)a2, a3);
  return result;
}
