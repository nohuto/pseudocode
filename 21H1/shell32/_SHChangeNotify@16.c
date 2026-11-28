/*
 * XREFs of _SHChangeNotify@16 @ 0x69913320
 * Callers:
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UAGJH@Z @ 0x6991AA10 (-SuspendUpdating@CRecycleBinBase@@UAGJH@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     _IconCacheFlush@4 @ 0x6995B99A (_IconCacheFlush@4.c)
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z @ 0x6997826F (-NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::Run @ 0x69997300 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___--Run.c)
 *     _CreateWriteCloseFile@16 @ 0x69A11CF0 (_CreateWriteCloseFile@16.c)
 *     _SHDeleteFile@8 @ 0x69A11DD0 (_SHDeleteFile@8.c)
 *     _SHDeleteFilePidl@8 @ 0x69A11E63 (_SHDeleteFilePidl@8.c)
 *     _SHMoveFile@16 @ 0x69A11FF8 (_SHMoveFile@16.c)
 *     _Win32RemoveDirectory@4 @ 0x69A120F0 (_Win32RemoveDirectory@4.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z @ 0x69A2EF90 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 *     ?_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AADB8B (-_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AB34E5 (-FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _SHUpdateImageW@16 @ 0x69AB51B0 (_SHUpdateImageW@16.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 *     ?AddRedo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1590 (-AddRedo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z @ 0x69AD1620 (-AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1990 (-DiscardFrom@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z @ 0x69AD22A0 (-PrepareRedo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z @ 0x69AD2320 (-PrepareUndo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YGKPAX@Z @ 0x69AE0D10 (-_NetConnectDisconnectThreadProc@@YGKPAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_MakeTempFile@CImageData@@AAEJPAG@Z @ 0x69AF7354 (-_MakeTempFile@CImageData@@AAEJPAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AAEJPBG@Z @ 0x69AF75A2 (-_ReplaceFile@CImageData@@AAEJPBG@Z.c)
 *     ?_UndoThread@@YGKPAX@Z @ 0x69AF7940 (-_UndoThread@@YGKPAX@Z.c)
 *     ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270 (-Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B2F2A0 (-v_NotifyPinListChange@CStartMenuPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UAGJPBG0@Z @ 0x69B57AF0 (-Rename@CMountPointRename@@UAGJPBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57BF0 (-SetDriveLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57D20 (-SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AAEHH@Z @ 0x69B75E8C (-_ApplyRename@CFilePropSheetPage@@AAEHH@Z.c)
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4 (-FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UAGJJ@Z @ 0x69B98620 (-FinishOperations@CRecycleBinFinishOperation@@UAGJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UAGJH@Z @ 0x69B98DD0 (-SuspendUpdating@CRecycleBinManager@@UAGJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AAEJH@Z @ 0x69B992D1 (-_UpdateRecycleBin@CRecycleBinManager@@AAEJH@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70 (-RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69BA0AD0 (-v_NotifyPinListChange@CTaskbandPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UAGJH@Z @ 0x69BE5A40 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UAGJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z @ 0x69BF5870 (-OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0 (-PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z.c)
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 *     ?PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C084A1 (-PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C14800 (-LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21D97 (-OnMountPointRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE (-_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030 (-GetIcon@CMtPtRemote@@UAEIPAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C523C0 (-IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UAEJPAUHWND__@@PBG@Z @ 0x69C52430 (-SetLabel@CMtPtRemote@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z @ 0x69C5D05C (-PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z.c)
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@@Z @ 0x69C7C222 (-_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69C92E80 (-BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z @ 0x69C9496F (-_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YGXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA4162 (-ExpandLibraryInNavigationPane@@YGXPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286 (-_ApplyChanges@CSaveLocationsTask@@IAEJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 *     _SHSendChangeMenuNotify@16 @ 0x69CB8722 (_SHSendChangeMenuNotify@16.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z @ 0x69CBBE0A (-_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 *     ?_DlgProc@CRenameDialog@@AAEHIIJ@Z @ 0x69CD8C1A (-_DlgProc@CRenameDialog@@AAEHIIJ@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ.c)
 *     ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA (-Clear@HomeFolderSettings@@SGJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YGJPBG@Z @ 0x69D100A9 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YGJPBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69913564 (-SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YGJPAUHKEY__@@@Z @ 0x6991465F (-_IncrementGlobalAssocChangedCounter@@YGJPAUHKEY__@@@Z.c)
 *     _Printjob_GetPidl@8 @ 0x69969140 (_Printjob_GetPidl@8.c)
 *     _ParsePrinterName @ 0x69969317 (_ParsePrinterName.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AB34E5 (-FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  int Pidl; // ebx
  const void *v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  const void *v9; // ecx
  UINT v10; // eax
  int DriveNumberW; // eax
  int v12; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+0h] [ebp-450h]
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [esp+4h] [ebp-44Ch]
  int StackCookie_4; // [esp+10h] [ebp-440h]
  int StackCookie_4a; // [esp+10h] [ebp-440h]
  int v17; // [esp+14h] [ebp-43Ch]
  int v18; // [esp+1Ch] [ebp-434h]
  LPVOID pv; // [esp+20h] [ebp-430h] BYREF
  LPVOID v20; // [esp+24h] [ebp-42Ch] BYREF
  __int16 v21; // [esp+28h] [ebp-428h] BYREF
  int v22; // [esp+2Ah] [ebp-426h]
  LPCVOID v23; // [esp+2Eh] [ebp-422h]
  __int16 v24; // [esp+32h] [ebp-41Eh]
  WCHAR pwszDst[260]; // [esp+38h] [ebp-418h] BYREF
  WCHAR v26[262]; // [esp+240h] [ebp-210h] BYREF

  Pidl = (int)dwItem1;
  if ( _SCNGetWindow(0) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(wEventId);
    v5 = 0;
    pv = 0;
    v20 = 0;
    v17 = 0;
    StackCookie_4 = 0;
    v18 = SHCoInitialize();
    switch ( (char)uFlags )
    {
      case 0:
        if ( wEventId != 0x40000 )
        {
          v5 = dwItem2;
          goto LABEL_7;
        }
        FreeSpacePidlToPath(v13, v14);
        goto LABEL_13;
      case 1:
        goto LABEL_46;
      case 2:
        goto LABEL_45;
      case 3:
        goto LABEL_17;
      case 4:
        StackCookie_4 = 1;
LABEL_45:
        v17 = 1;
LABEL_46:
        if ( dwItem1 )
        {
          SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
          v5 = pwszDst;
        }
        if ( dwItem2 )
        {
          if ( StackCookie_4 )
          {
            v9 = dwItem2;
          }
          else
          {
            SHAnsiToUnicode((PCSTR)dwItem2, v26, 260);
            v9 = v26;
          }
        }
        else
        {
          v9 = 0;
        }
        if ( StackCookie_4 )
          v10 = 7;
        else
          v10 = (v17 != 0) + 5;
        SHChangeNotify(wEventId, v10, v5, v9);
        goto LABEL_13;
      case 5:
        if ( wEventId != 0x40000 )
        {
          if ( !dwItem1 )
          {
LABEL_71:
            Pidl = 0;
            goto LABEL_7;
          }
          v7 = 0;
          if ( wEventId <= 256 )
          {
            if ( wEventId != 256
              && wEventId != 8
              && wEventId != 16
              && wEventId != 32
              && wEventId != 64
              && wEventId != 128 )
            {
LABEL_34:
              if ( SHSimpleIDListFromAttributesAndFlags(v7, &pv) < 0 )
                goto LABEL_13;
              Pidl = (int)pv;
              if ( !dwItem2 )
                goto LABEL_7;
              v8 = SHSimpleIDListFromAttributesAndFlags(&v20, &v20);
LABEL_37:
              if ( v8 >= 0 )
              {
                v5 = v20;
                goto LABEL_7;
              }
              goto LABEL_13;
            }
          }
          else if ( wEventId != 0x20000 && wEventId != 512 && wEventId != 1024 && wEventId != 4096 )
          {
            goto LABEL_34;
          }
          v7 = 16;
          goto LABEL_34;
        }
        StackCookie_4a = 0;
        DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
        if ( DriveNumberW == -1 )
        {
          Pidl = 0;
        }
        else
        {
          Pidl = 1 << DriveNumberW;
          StackCookie_4a = 1 << DriveNumberW;
        }
        if ( dwItem2 )
        {
          v12 = PathGetDriveNumberW((LPCWSTR)dwItem2);
          if ( v12 != -1 )
          {
            Pidl |= 1 << v12;
            StackCookie_4a = Pidl;
          }
        }
        if ( StackCookie_4a )
        {
LABEL_17:
          v21 = 10;
          v23 = dwItem2;
          v22 = Pidl;
          Pidl = (int)&v21;
          v24 = 0;
LABEL_7:
          if ( !wEventId || ((wEventId & 0x8000000) != 0 || Pidl) && ((wEventId & 0x20001) == 0 || v5) )
          {
            if ( (wEventId & 0x8000000) != 0 && _IncrementGlobalAssocChangedCounter((HKEY)v13) < 0 )
              _IncrementGlobalAssocChangedCounter((HKEY)v13);
            SHChangeNotifyTransmit(Pidl, (unsigned int)v5, v13, v14);
          }
        }
LABEL_13:
        if ( !v18 )
          CoUninitialize();
        CoTaskMemFree(pv);
        CoTaskMemFree(v20);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v6,
            (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Notify_Client_Stop,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v21);
        break;
      case 6:
        if ( !dwItem1 )
          goto LABEL_71;
        if ( ParsePrinterName(dwItem1, &pv, 0) < 0 )
          goto LABEL_13;
        Pidl = (int)pv;
        if ( !dwItem2 )
          goto LABEL_7;
        v8 = ParsePrinterName(dwItem2, &v20, 0);
        goto LABEL_37;
      case 7:
        if ( !dwItem1 )
          goto LABEL_13;
        Pidl = Printjob_GetPidl(dwItem1, dwItem2);
        pv = (LPVOID)Pidl;
        if ( !Pidl )
          goto LABEL_13;
        goto LABEL_7;
      default:
        goto LABEL_13;
    }
  }
}
