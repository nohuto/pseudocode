/*
 * XREFs of _SHBindToObject@20 @ 0x6993B580
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 *     ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307 (-TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E (-_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToParent@16 @ 0x6993B3E0 (_SHBindToParent@16.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _ParsePrinterName @ 0x69969317 (_ParsePrinterName.c)
 *     ?Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z @ 0x699774A9 (-Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z.c)
 *     __GetInterruptItem@8 @ 0x69977C81 (__GetInterruptItem@8.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_EnsureDropTarget@CCDBurn@@AAEJXZ @ 0x69A2E574 (-_EnsureDropTarget@CCDBurn@@AAEJXZ.c)
 *     ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083 (-_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AAEJXZ @ 0x69A344CD (-_TallyStagedFiles@CCDBurn@@AAEJXZ.c)
 *     ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C (-GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilte.c)
 *     ?_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A47E53 (-_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z @ 0x69A62E58 (-_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1 (_GetTargetFromMergedFolderIDList@12.c)
 *     _SHBindToObjectByName@12 @ 0x69A663A1 (_SHBindToObjectByName@12.c)
 *     _SHBindToObjectWithMode@16 @ 0x69A66401 (_SHBindToObjectWithMode@16.c)
 *     ?Initialize@CDefFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76680 (-Initialize@CDefFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?Initialize@CStorageSystemTypeCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A81F60 (-Initialize@CStorageSystemTypeCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY_.c)
 *     ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5 (-_DeleteOldRemovableLinks@@YGXXZ.c)
 *     ?ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z @ 0x69A9AF31 (-ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z.c)
 *     ?_BindUntilInterfaceAndConvNeeded@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AB1191 (-_BindUntilInterfaceAndConvNeeded@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMIDL.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69ABC994 (-_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500 (-InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCA.c)
 *     ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA (-CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8 (-GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00 (-PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B (-_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 *     ?Initialize@CPFDropTarget@@QAEJXZ @ 0x69B116E5 (-Initialize@CPFDropTarget@@QAEJXZ.c)
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B1408D (-GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureEnumerator@CMVQueryEnumString@@AAEJXZ @ 0x69B3B2FB (-_EnsureEnumerator@CMVQueryEnumString@@AAEJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD (-_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@PAPAU2@@Z @ 0x69B43992 (-_GetStackedFolder@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@PAPAU2@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58 (-_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z.c)
 *     ?s_SyncEnumItems@CPublishedItemsFolder@@CGKPAX@Z @ 0x69B4C540 (-s_SyncEnumItems@CPublishedItemsFolder@@CGKPAX@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UAGJXZ @ 0x69B60F70 (-DoWork@CGetCommandStateTask@@UAGJXZ.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Initialize@CMergedCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B64340 (-Initialize@CMergedCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6725D (-_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GU.c)
 *     ?Init@CTasksFolder@@QAEJXZ @ 0x69B83A13 (-Init@CTasksFolder@@QAEJXZ.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AAEJXZ @ 0x69B9EE36 (-_EnsureDirectory@CDynamicStorage@@AAEJXZ.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE (-_GetDetailsFolder@CResultsFolder@@AAEJXZ.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z @ 0x69BB45A7 (-_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7 (-_BindFolder@CFolderShortcut@@AAEJH@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UAGJXZ @ 0x69BFA440 (-LayoutInitialized@CSearchPageText@@UAGJXZ.c)
 *     _EnumSpecialItemIDs@16 @ 0x69BFF081 (_EnumSpecialItemIDs@16.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z @ 0x69C0A0C2 (-_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z.c)
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D (-_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewState.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 *     ?BrowseCallback@@YGHPAUHWND__@@IJJ@Z @ 0x69C72C30 (-BrowseCallback@@YGHPAUHWND__@@IJJ@Z.c)
 *     ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z @ 0x69C74AB0 (-_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7A986 (-_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ @ 0x69C7AA63 (-_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E (-_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETI.c)
 *     ?ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU1@@Z @ 0x69CB4DB6 (-ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV-$CDPA@U_ITEMID.c)
 *     ?RebuildMatchedFilterIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69CB4E85 (-RebuildMatchedFilterIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAV-$CDPA@U_ITEMID_CHILD@@V-$CTContaine.c)
 *     _SHCreateFilteredIDList@20 @ 0x69CB53A5 (_SHCreateFilteredIDList@20.c)
 *     _SHSetPropertyFilter@16 @ 0x69CB5479 (_SHSetPropertyFilter@16.c)
 *     _SHInvokeCommandOnDataObject@20 @ 0x69CB79A4 (_SHInvokeCommandOnDataObject@20.c)
 *     _AppendFolderFiltersToIDList@12 @ 0x69CB8F52 (_AppendFolderFiltersToIDList@12.c)
 *     ?GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69CCAEED (-GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 *     ?NewFolder@CFolder@@UAGJPAGUtagVARIANT@@@Z @ 0x69CCB690 (-NewFolder@CFolder@@UAGJPAGUtagVARIANT@@@Z.c)
 *     ?_AfterLoad@CSFToolbar@@MAEJXZ @ 0x69CD87E0 (-_AfterLoad@CSFToolbar@@MAEJXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70 (-InternalResumeRT@CMNEnumTask@@UAGJXZ.c)
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHBindToObject(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  LPCITEMIDLIST v5; // esi
  int v6; // eax
  HRESULT v7; // edi
  int v8; // eax
  void *v10; // [esp+18h] [ebp-8h] BYREF

  v5 = pidl;
  *ppv = 0;
  if ( psf )
  {
    v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
           psf->lpVtbl->QueryInterface,
           psf,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v10);
    v5 = pidl;
  }
  else
  {
    v6 = CDesktopFolder_CreateInstanceWithBindContext(0, pbc, &_GUID_000214e6_0000_0000_c000_000000000046, &v10);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v5 && v5->mkid.cb )
      v8 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **))(*(_DWORD *)v10 + 20))(
             *(_DWORD *)(*(_DWORD *)v10 + 20),
             v10,
             pidl,
             pbc,
             riid,
             ppv);
    else
      v8 = (**(int (__thiscall ***)(_DWORD, void *, const IID *const, void **))v10)(**(_DWORD **)v10, v10, riid, ppv);
    v7 = v8;
    if ( v8 >= 0 && !*ppv )
      v7 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v7;
}
