/*
 * XREFs of _ILIsParent@12 @ 0x698C4E00
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E4390 (-AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69AAE620 (-_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z @ 0x69B32186 (-_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC (-OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?IsEqualID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B644D0 (-IsEqualID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z @ 0x69B673DE (-_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B67466 (-_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_EnumProcCloseFolder@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69BFF190 (-_EnumProcCloseFolder@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OpenFolderIfNotAlreadyOpenEnumProc@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69BFF1E0 (-_OpenFolderIfNotAlreadyOpenEnumProc@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3997D (-IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     _IsSpecialFolderChild@12 @ 0x69CB3365 (_IsSpecialFolderChild@12.c)
 *     ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157 (-_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _ILIsParentCSIDL@12 @ 0x69CD0AF9 (_ILIsParentCSIDL@12.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _DoesChangeAffectItem @ 0x69CFB79C (_DoesChangeAffectItem.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CFBCF0 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return _ILIsParent(pidl1, pidl2, fImmediate) != 0;
}
