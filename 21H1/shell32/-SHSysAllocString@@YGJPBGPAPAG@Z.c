/*
 * XREFs of ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     ?_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z @ 0x69A22988 (-_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z.c)
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69A55940 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UAGJPAPAG@Z @ 0x69AD1D70 (-GetDescription@CCommonParentUndoUnit@@UAGJPAPAG@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPAUIShellFolderViewCB@@@Z @ 0x69B136AB (-CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPA.c)
 *     ?v_OnGetName@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB650 (-v_OnGetName@CRatingsControl@@UAEJPAPAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB6F0 (-v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z.c)
 *     ?GetCopyright@CFONProps@@UAEJPAPAG@Z @ 0x69BBBC20 (-GetCopyright@CFONProps@@UAEJPAPAG@Z.c)
 *     ?GetVersion@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBED0 (-GetVersion@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UAEJPAPAG@Z @ 0x69BE8CD0 (-v_OnGetName@CPropertyControlBase@@UAEJPAPAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UAEJPAPAG@Z @ 0x69BE8D70 (-v_OnGetValue@CPropertyControlBase@@UAEJPAPAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69BF5B80 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC68F0 (-get_GroupBy@CShellFolderView@@UAGJPAPAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC6BA0 (-get_SortColumns@CShellFolderView@@UAGJPAPAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UAGJPAPAGPAH@Z @ 0x69CCD370 (-GetIconLocation@CShortcut@@UAGJPAPAGPAH@Z.c)
 *     ?get_Arguments@CShortcut@@UAGJPAPAG@Z @ 0x69CCD610 (-get_Arguments@CShortcut@@UAGJPAPAG@Z.c)
 *     ?get_Description@CShortcut@@UAGJPAPAG@Z @ 0x69CCD690 (-get_Description@CShortcut@@UAGJPAPAG@Z.c)
 *     ?get_Path@CShortcut@@UAGJPAPAG@Z @ 0x69CCD750 (-get_Path@CShortcut@@UAGJPAPAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UAGJPAPAG@Z @ 0x69CCD8A0 (-get_WorkingDirectory@CShortcut@@UAGJPAPAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDDF30 (-get_accDefaultAction@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHSysAllocString(const OLECHAR *a1, BSTR *a2)
{
  BSTR v3; // eax

  if ( !a1 )
    a1 = &pszSubIdList;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
