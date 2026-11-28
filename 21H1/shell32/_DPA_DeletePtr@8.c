/*
 * XREFs of _DPA_DeletePtr@8 @ 0x69958190
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2 (-_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x69902108 (-_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@.c)
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA (-_FlushNow@CCollapsingClient@@AAEJH@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z @ 0x699762CA (-_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x69976630 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?_PruneExts@CCDBurn@@AAEXXZ @ 0x69A32644 (-_PruneExts@CCDBurn@@AAEXXZ.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUndoUnit@@XZ @ 0x69AD227A (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUnd.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964 (-_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43379 (-_DeDupeResults@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?Remove@CAutoplayHandlerList@@UAGJH@Z @ 0x69B50A30 (-Remove@CAutoplayHandlerList@@UAGJH@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z @ 0x69B92EF9 (-AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z @ 0x69B9F004 (-_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z @ 0x69B9F3B0 (-KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F7C6 (-_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CGPAUEventHandle@@PBG@Z @ 0x69C22298 (-_GetAndRemoveEventHandleByID@CMountPoint@@CGPAUEventHandle@@PBG@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?RemoveAllUsers@CPublishedItem@@UAGJXZ @ 0x69C4E180 (-RemoveAllUsers@CPublishedItem@@UAGJXZ.c)
 *     ?RemoveDelegate@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z @ 0x69C4E1D0 (-RemoveDelegate@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z.c)
 *     ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z @ 0x69C4E2E0 (-RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@.c)
 *     ?RemoveItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z @ 0x69C4E3F0 (-RemoveItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z.c)
 *     ?RemoveObjectAt@CPublishedMessage@@UAGJI@Z @ 0x69C4E500 (-RemoveObjectAt@CPublishedMessage@@UAGJI@Z.c)
 *     ?RemoveUser@CPublishedItem@@UAGJPBG@Z @ 0x69C4E550 (-RemoveUser@CPublishedItem@@UAGJPBG@Z.c)
 *     ?SetComments@CXmlElement@@QAEJPAV1@@Z @ 0x69C4E9A8 (-SetComments@CXmlElement@@QAEJPAV1@@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x69C4FF0E (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV-$CDPARelease@UIPublishedItemDescr.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x69C5006F (-_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV-$CDPARelease@UIPublishedItemD.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CGJPBVCShare@@@Z @ 0x69C52B3B (-_RemoveShareFromHDPA@CMtPtRemote@@CGJPBVCShare@@@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F (-_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 *     ?_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z @ 0x69C5A659 (-_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AAEXXZ @ 0x69C5A70B (-_UnloadCachedResources@CPreviewHost@@AAEXXZ.c)
 *     ?DispatchQueueItem@CTaskLock@@QAE_NXZ @ 0x69CD72E7 (-DispatchQueueItem@CTaskLock@@QAE_NXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540 (-_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72 (-_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 *     ?Pop@CWallpaperCollection@@QAEJPAPAG@Z @ 0x69CF9846 (-Pop@CWallpaperCollection@@QAEJPAPAG@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ??$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z @ 0x69CED852 (--$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z.c)
 */

PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v2; // edi
  int v3; // edx
  void **v4; // edi
  void *v5; // ebx
  int v6; // ecx
  int v7; // edx
  size_t v9; // [esp-Ch] [ebp-14h]
  int v10; // [esp+4h] [ebp-4h] BYREF

  if ( !hdpa )
    return 0;
  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdpa;
  if ( i >= *(_DWORD *)hdpa )
    return 0;
  HIDWORD(v9) = v2;
  v4 = (void **)(*((_DWORD *)hdpa + 1) + 4 * i);
  v5 = *v4;
  if ( i < v3 - 1 )
  {
    LODWORD(v9) = 4 * (v3 - i) - 4;
    memmove(v4, v4 + 1, v9);
    v3 = *(_DWORD *)hdpa;
  }
  v6 = v3 - 1;
  v7 = *((_DWORD *)hdpa + 3);
  *(_DWORD *)hdpa = v6;
  if ( v7 - v6 > *((_DWORD *)hdpa + 4) )
  {
    if ( CCv6s_HeapReallocArray<void *>(
           *((HANDLE *)hdpa + 2),
           *((LPVOID *)hdpa + 1),
           v6,
           v7 - *((_DWORD *)hdpa + 4),
           (int)&v10) >= 0 )
      *((_DWORD *)hdpa + 1) = v10;
    *((_DWORD *)hdpa + 3) -= *((_DWORD *)hdpa + 4);
  }
  return v5;
}
