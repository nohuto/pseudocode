/*
 * XREFs of _ILClone@4 @ 0x6993B4C0
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D (-_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z.c)
 *     ?AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E4390 (-AddPath@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$_Add@ABVCIdListPtr@SyncStatus@Shell@Windows@@@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJABVCIdListPtr@SyncStatus@Shell@Windows@@PAI@Z @ 0x698F430C (--$_Add@ABVCIdListPtr@SyncStatus@Shell@Windows@@@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Wi.c)
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToParent@16 @ 0x6993B3E0 (_SHBindToParent@16.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ?_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A360F8 (-_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20 (-_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A75D54 (-CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPA.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CDrivesBackgroundMenuCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD9A8D (--0CDrivesBackgroundMenuCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEF00 (-CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CSummaryPage@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B40160 (-Initialize@CSummaryPage@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?Clone@CShellUrl@@QAEJPAV1@@Z @ 0x69B44386 (-Clone@CShellUrl@@QAEJPAV1@@Z.c)
 *     ?GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B44760 (-GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A (-_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A (-Clone@CTravelEntry@@QAEJPAPAV1@@Z.c)
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C38D60 (-GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38DE0 (-GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z @ 0x69C3ABA5 (-SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z.c)
 *     ?StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z @ 0x69C55526 (-StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C70706 (-_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 *     ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157 (-_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?GetParentAndItem@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69CC7A10 (-GetParentAndItem@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CH.c)
 *     ?GetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z @ 0x69CCE3D0 (-GetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0 (-OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?GetShellFolder@CMenuSFToolbar@@UAEJPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69CE2980 (-GetShellFolder@CMenuSFToolbar@@UAEJPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690 (-v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 *     ?AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@P6GXPAXII@Z4IPAH@Z @ 0x69CE8FE4 (-AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIS.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST@@PAPAU1@@Z @ 0x69CF18DA (-SHILClone@@YGJPBU_ITEMIDLIST@@PAPAU1@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z @ 0x69CF8944 (-_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z.c)
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 *     ?GetSpecificFile@CFileSource@@QAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CF96B1 (-GetSpecificFile@CFileSource@@QAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B (-s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

LPITEMIDLIST __stdcall ILClone(LPCITEMIDLIST pidl)
{
  unsigned int v1; // ebx
  int v2; // esi
  LPCITEMIDLIST v3; // ecx
  int v4; // edi
  int cb; // eax
  ITEMIDLIST *v6; // ebx
  int v7; // esi
  size_t v9; // [esp-1Ch] [ebp-2Ch]
  size_t v10; // [esp-10h] [ebp-20h]
  int v11; // [esp+4h] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+8h] [ebp-8h] BYREF

  if ( !pidl )
    return 0;
  v3 = pidl;
  v4 = 2;
  do
  {
    cb = v3->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v4 += cb;
    v3 = (LPCITEMIDLIST)((char *)v3 + cb);
  }
  while ( v3 );
  v6 = (ITEMIDLIST *)CoTaskMemAlloc(__PAIR64__(v1, v4));
  if ( !v6 )
    return 0;
  HIDWORD(v10) = v2;
  v7 = 0;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, ITEMIDLIST *))ppMalloc->GetSize)(
            ppMalloc->GetSize,
            ppMalloc,
            v6);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
      ppMalloc->Release,
      ppMalloc);
    v7 = v11;
  }
  LODWORD(v10) = v7;
  memset(v6, 0, v10);
  LODWORD(v9) = v4;
  memcpy(v6, pidl, v9);
  return v6;
}
