/*
 * XREFs of ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800EEA10
 * Callers:
 *     SHCreateItemInKnownFolder @ 0x18007E760 (SHCreateItemInKnownFolder.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180080C10 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHGetPathFromIDListAlloc @ 0x1800817C0 (SHGetPathFromIDListAlloc.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800B32E0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C26B0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E6020 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180221D94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B442C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034B888 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1803878D8 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803977DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E3570 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E5AA0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800483A0 (ILRemoveLastID.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 */

__int64 __fastcall SHILCloneParent(const ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  ITEMIDLIST *v3; // rax
  struct _ITEMIDLIST_RELATIVE *v4; // rbx

  v3 = ILClone(a1);
  v4 = (struct _ITEMIDLIST_RELATIVE *)v3;
  if ( v3 )
    ILRemoveLastID(v3);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
