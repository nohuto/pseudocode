/*
 * XREFs of ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580 (-AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z.c)
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     ?_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8773 (-_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AAEJPBGPAGK@Z @ 0x698FAC10 (-_PathToAppPathKeyBase@CAppPathReader@@AAEJPBGPAGK@Z.c)
 *     _GetTypeInfoFromLibId@24 @ 0x69900235 (_GetTypeInfoFromLibId@24.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z @ 0x6992EA12 (-_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z.c)
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?StreamHelper_WriteString@@YGJABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PAGPAUIStream@@PBG@Z @ 0x6992F119 (-StreamHelper_WriteString@@YGJABV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0 (-Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YGJUtagPOINT@@PAGPAUIStream@@PBG3@Z @ 0x6992F308 (--$StreamHelper_Write@UtagPOINT@@@@YGJUtagPOINT@@PAGPAUIStream@@PBG3@Z.c)
 *     ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0 (-GetDesktopKey@DesktopData@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z @ 0x69938750 (-Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IAEJXZ @ 0x6995CD30 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IAEJXZ.c)
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?_HandleBookkeeping@CCDBurn@@CGXPBGH@Z @ 0x6996DA84 (-_HandleBookkeeping@CCDBurn@@CGXPBGH@Z.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5 (-_PruneRemovedDevices@CCDBurn@@CGXXZ.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x699A4E2D (_CreatePerUserExtensionIdentifier@4.c)
 *     GetCombinedSHIPCParam @ 0x69A35B7F (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x69A35C2F (GetEncodedSHIPCPropertiesParam.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x69A449C4 (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 *     ?Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z @ 0x69A5FEB0 (-Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z @ 0x69A6FB3A (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?_InitSource@CAssocKindElement@@MAEJXZ @ 0x69A70DE0 (-_InitSource@CAssocKindElement@@MAEJXZ.c)
 *     ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807 (-CopyRundllTarget@@YGJPBGPAGI@Z.c)
 *     ?MakeApplicationsKeyString@@YGXPBGPAGK@Z @ 0x69A72052 (-MakeApplicationsKeyString@@YGXPBGPAGK@Z.c)
 *     _PathMakeUniqueNameEx@28 @ 0x69A7DC41 (_PathMakeUniqueNameEx@28.c)
 *     ?_InitActCtxForCplModule@@YGPAXPBG@Z @ 0x69A7F4C9 (-_InitActCtxForCplModule@@YGPAXPBG@Z.c)
 *     _Control_RunDLLW@16 @ 0x69A7FC00 (_Control_RunDLLW@16.c)
 *     ?_AppendTipText@@YGXPAGHPBG_N@Z @ 0x69A85D0B (-_AppendTipText@@YGXPAGHPBG_N@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB (-_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIProperty.c)
 *     ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2 (-BuildName@@YGJPBG00HHPAPAG@Z.c)
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 *     ?Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2F20 (-Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?DoesExtensionOptOutOfLowIL@@YGHABU_GUID@@@Z @ 0x69ABED5C (-DoesExtensionOptOutOfLowIL@@YGHABU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z @ 0x69ACE9C1 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z.c)
 *     ?GetSidStringForPermissions@CSidResolver@@UAGJPAUISharePermissionList@@KPAPAG@Z @ 0x69AD7790 (-GetSidStringForPermissions@CSidResolver@@UAGJPAUISharePermissionList@@KPAPAG@Z.c)
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 *     ?DriveAttribsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADA9F0 (-DriveAttribsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_SetCacheName@CLocalCopyHelper@@IAEJXZ @ 0x69B34A84 (-_SetCacheName@CLocalCopyHelper@@IAEJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z @ 0x69B45952 (-_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UAGJXZ @ 0x69B50A80 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UAGJXZ.c)
 *     ?_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z @ 0x69B51242 (-_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z.c)
 *     ?_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55345 (-_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561A2 (-GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UAEHXZ @ 0x69B57220 (-IsAutorunPresent@CMtPtLocal@@UAEHXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z @ 0x69B58FD9 (-_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 *     ?_SetAttributePromptText@CFilePropSheetPage@@AAEHPAUHWND__@@PAH@Z @ 0x69B809AB (-_SetAttributePromptText@CFilePropSheetPage@@AAEHPAUHWND__@@PAH@Z.c)
 *     ?AppendStatus@@YGHPAGIH@Z @ 0x69B9A5F8 (-AppendStatus@@YGHPAGIH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688 (-_QuickEnter@CAutoComplete@@IAEPAGH@Z.c)
 *     _OpenStoreQueryByExtension@12 @ 0x69BA594E (_OpenStoreQueryByExtension@12.c)
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z @ 0x69BA6DD0 (-_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z.c)
 *     ?GetInfoTip@CFolderInfoTip@@UAGJKPAPAG@Z @ 0x69BA88F0 (-GetInfoTip@CFolderInfoTip@@UAGJKPAPAG@Z.c)
 *     ?GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BA9BCB (-GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetCannonicalName@CPropertyUI@@UAGJABU_GUID@@KPAGK@Z @ 0x69BB69B0 (-GetCannonicalName@CPropertyUI@@UAGJABU_GUID@@KPAGK@Z.c)
 *     ?_GetPreviewerName@@YGJABU_GUID@@PAGI@Z @ 0x69BEF555 (-_GetPreviewerName@@YGJABU_GUID@@PAGI@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AAEJXZ @ 0x69BFEB7F (-_OpenMutexForDrive@CUdfFormatter@@AAEJXZ.c)
 *     ?_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z @ 0x69C04DBA (-_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IAEXPAGK@Z @ 0x69C11323 (-_QualifyCommandToDrive@CMountPoint@@IAEXPAGK@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 *     ?RenameItem@CLibrariesTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69C408D0 (-RenameItem@CLibrariesTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C54103 (-_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C5437C (-_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 *     ?GetWininetError@@YGHKHPAGK@Z @ 0x69C5CBCE (-GetWininetError@@YGHKHPAGK@Z.c)
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IAEJPAGK@Z @ 0x69C5E1F0 (-_EnumProgIDActions@CFTEnumAssocInfo@@IAEJPAGK@Z.c)
 *     ?Delete@CFTAssocInfo@@UAGJK@Z @ 0x69C5E420 (-Delete@CFTAssocInfo@@UAGJK@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 *     ?_InitSetRoot@CRegSupportBuf@@MAEHPBG0@Z @ 0x69C65570 (-_InitSetRoot@CRegSupportBuf@@MAEHPBG0@Z.c)
 *     ?DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E400 (-DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z @ 0x69C6EBC7 (-EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 *     ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE (-GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@P.c)
 *     ?_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z @ 0x69C7AEEC (-_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?GetRegLocation@@YGJPAGKPBG1@Z @ 0x69C928EF (-GetRegLocation@@YGJPAGKPBG1@Z.c)
 *     ?GetWallpaperDirName@@YGHPAGH@Z @ 0x69C929BC (-GetWallpaperDirName@@YGHPAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 *     _SHCreateDataFileForUser@12 @ 0x69CAFC0D (_SHCreateDataFileForUser@12.c)
 *     _SHDeleteDataFileForUser@4 @ 0x69CAFFB3 (_SHDeleteDataFileForUser@4.c)
 *     ?_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z @ 0x69CB45D7 (-_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z.c)
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69CBA8D0 (-GetDisplayNameOf@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     _SHGetPictureFromDataFileForUser@12 @ 0x69CC1599 (_SHGetPictureFromDataFileForUser@12.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x69CC5175 (_CreatePerUserProtocolIdentifier@4.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 *     ?GetMenubandInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CDB5D7 (-GetMenubandInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z.c)
 *     ?DUIFramework_DisplayHelpDialog@@YGJPBG0@Z @ 0x69CF29E4 (-DUIFramework_DisplayHelpDialog@@YGJPBG0@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 *     ?BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z @ 0x69D0F752 (-BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge StringCchCatW@<eax>(
        int a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int v7; // edx
  int v8; // ecx
  _WORD *v9; // eax
  int v10; // esi
  char *v11; // ecx
  int v12; // ebx
  int v13; // edx
  int v14; // eax
  int v15; // edi
  __int16 v16; // si

  v7 = 0;
  if ( a1 <= 0 )
    v7 = -2147024809;
  if ( v7 < 0 )
    goto LABEL_8;
  v7 = 0;
  v8 = a1;
  v9 = a2;
  if ( !a1 )
    goto LABEL_7;
  while ( *v9 )
  {
    ++v9;
    if ( !--v8 )
      goto LABEL_7;
  }
  if ( !v8 )
  {
LABEL_7:
    v7 = -2147024809;
LABEL_8:
    v10 = 0;
    goto LABEL_11;
  }
  v10 = a1 - v8;
LABEL_11:
  if ( v7 < 0 )
    return v7;
  v11 = (char *)&a2[v10];
  v12 = 0;
  v13 = a1 - v10;
  if ( a1 == v10 )
    goto LABEL_17;
  v14 = 2147483646;
  v15 = (char *)a3 - v11;
  while ( v14 )
  {
    v16 = *(_WORD *)&v11[v15];
    if ( !v16 )
      break;
    *(_WORD *)v11 = v16;
    --v14;
    v11 += 2;
    if ( !--v13 )
      goto LABEL_17;
  }
  if ( !v13 )
  {
LABEL_17:
    v11 -= 2;
    v12 = -2147024774;
  }
  *(_WORD *)v11 = 0;
  return v12;
}
