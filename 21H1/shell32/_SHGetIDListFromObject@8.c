/*
 * XREFs of _SHGetIDListFromObject@8 @ 0x6993B9C0
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z @ 0x698A79E6 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AAEJPAUIUnknown@@PAUIShellItemArray@@1@Z @ 0x698AF93D (-_Initialize@CGetPropertiesWorkItem@@AAEJPAUIUnknown@@PAUIShellItemArray@@1@Z.c)
 *     ?IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698AFB77 (-IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ @ 0x698B5F93 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ.c)
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0 (-_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z @ 0x698D4A10 (-GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z.c)
 *     _GetIdListForShellItem @ 0x698D4EDC (_GetIdListForShellItem.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698E37A3 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertySto.c)
 *     ?Initialize@CSyncStatusHandler@@UAGJPAUIShellItem@@K@Z @ 0x698F06F0 (-Initialize@CSyncStatusHandler@@UAGJPAUIShellItem@@K@Z.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x698F0A7A (_anonymous_namespace_--GetTargetIdList.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB (-_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z.c)
 *     ?ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z @ 0x69957975 (-ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 *     ?Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z @ 0x699774A9 (-Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z.c)
 *     ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5 (--R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z @ 0x699A74FC (-ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A0DBE0 (-InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Initialize@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A2A1E0 (-Initialize@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49 (-Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A (-_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 *     ?CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z @ 0x69A5507A (-CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UAGJPAUIShellItem@@@Z @ 0x69A553A0 (-IncludeItem@CSubQueryRootFilter@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69A573DF (-_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AAEJPAUIShellItemArray@@@Z @ 0x69A57E3D (-_InitializeSubQueries@CScopeDialog@@AAEJPAUIShellItemArray@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z @ 0x69A59775 (-CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z.c)
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     _EnumShellItemsFromUnknown@8 @ 0x69A646B5 (_EnumShellItemsFromUnknown@8.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 *     _SHOpenOrGetWebBrowserAppForItem@12 @ 0x69A7555F (_SHOpenOrGetWebBrowserAppForItem@12.c)
 *     ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA (-SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z @ 0x69A77310 (-SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 *     ?Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUIShellFolder@@@Z @ 0x69A81E70 (-Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUI.c)
 *     _CreateLinkFromItem@24 @ 0x69A864F0 (_CreateLinkFromItem@24.c)
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z @ 0x69A8718C (-Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10 (-OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z.c)
 *     _GetNameAndScopeFromFolderWithSearchRoot@28 @ 0x69A8D18B (_GetNameAndScopeFromFolderWithSearchRoot@28.c)
 *     ?Invoke@CHistoryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99B60 (-Invoke@CHistoryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A410 (-Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_GetLinkTargetFromLink@@YGJPAUIShellItem@@PAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A9D52D (-_GetLinkTargetFromLink@@YGJPAUIShellItem@@PAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A9D862 (-_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0 (-_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSearchFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EA90 (-_OnSearchFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_ReplaceDesktopShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A9F22C (-_ReplaceDesktopShellItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 *     _RefreshBrowserLayout@4 @ 0x69AAEBF0 (_RefreshBrowserLayout@4.c)
 *     ??0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z @ 0x69AAEC56 (--0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z.c)
 *     ?BrowseItem@CExplorerBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69AAF030 (-BrowseItem@CExplorerBrowser@@UAGJPAUIShellItem@@I@Z.c)
 *     ?BrowseToObject@CExplorerBrowser@@UAGJPAUIUnknown@@I@Z @ 0x69AAF090 (-BrowseToObject@CExplorerBrowser@@UAGJPAUIUnknown@@I@Z.c)
 *     ?ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z @ 0x69AAF0F8 (-ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF7D5 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB15A2 (-_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AB3590 (-GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB43E2 (-SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PAUIShellItem@@@Z @ 0x69AB59B1 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertyke.c)
 *     ?DisplayDialog@CBrowseForFolder@@QAEPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC12E (-DisplayDialog@CBrowseForFolder@@QAEPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 *     ?_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x69ABC472 (-_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500 (-InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCA.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5E95 (-_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetItemIDList@CRelatedItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD0AB0 (-GetItemIDList@CRelatedItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIcon@CShellDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB400 (-GetIcon@CShellDriveProps@@UAEJPAPAUHICON__@@@Z.c)
 *     ?ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE1609 (-ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE22FD (-SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2BFC (-ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SetItemStores@CItemSetOperations@@UAGJPAUIItemStore@@PAUIItemStoreOwner@@@Z @ 0x69B09F70 (-SetItemStores@CItemSetOperations@@UAGJPAUIItemStore@@PAUIItemStoreOwner@@@Z.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030 (-GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x69B0BE38 (-_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ?WriteCurrentItem@COperationDataProvider@@UAGJPAUIShellItem@@@Z @ 0x69B22090 (-WriteCurrentItem@COperationDataProvider@@UAGJPAUIShellItem@@@Z.c)
 *     ?WriteLocations@COperationDataProvider@@UAGJPAUIShellItem@@0@Z @ 0x69B220F0 (-WriteLocations@COperationDataProvider@@UAGJPAUIShellItem@@0@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z @ 0x69B324ED (-_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624 (-_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z.c)
 *     ?Init@CSuggestFilterWorker@@UAGJKIW4FILTERWORKERFLAGS@@PAUIShellItem@@PAUIPropertyKeyStore@@ABU_tagpropertykey@@PAUISuggestFilterCallback@@@Z @ 0x69B42920 (-Init@CSuggestFilterWorker@@UAGJKIW4FILTERWORKERFLAGS@@PAUIShellItem@@PAUIPropertyKeyStore@@ABU_.c)
 *     ?RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z @ 0x69B4A902 (-RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z.c)
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 *     ?Execute@CScfFileExecute@@UAGJXZ @ 0x69B604A0 (-Execute@CScfFileExecute@@UAGJXZ.c)
 *     ?SetData@CGetCommandStateTask@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@I@Z @ 0x69B615D6 (-SetData@CGetCommandStateTask@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIS.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x69B8B860 (-Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     ?Load@CDynamicStorage@@UAGJPAUIStorage@@@Z @ 0x69B9E620 (-Load@CDynamicStorage@@UAGJPAUIStorage@@@Z.c)
 *     ?Save@CDynamicStorage@@UAGJPAUIStorage@@H@Z @ 0x69B9EC50 (-Save@CDynamicStorage@@UAGJPAUIStorage@@H@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70 (-RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406 (-_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPA.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG@Z @ 0x69BA0688 (-_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@K.c)
 *     ?_StartSearch@CAutoComplete@@IAEHPBG@Z @ 0x69BA2B16 (-_StartSearch@CAutoComplete@@IAEHPBG@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0 (-InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PidlAndNameFromUnk@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAUtagPROPVARIANT@@@Z @ 0x69BA6794 (-_PidlAndNameFromUnk@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6AF3 (-_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6BE7 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?AddItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB20B0 (-AddItem@CResultsFolder@@UAGJPAUIShellItem@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB28D0 (-GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?RemoveItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB3E40 (-RemoveItem@CResultsFolder@@UAGJPAUIShellItem@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QAEJPAUIConfirmationInterrupt@@@Z @ 0x69BD3224 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QAEJPAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z @ 0x69BD32C9 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@HH@Z @ 0x69BEAE07 (-SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@@Z @ 0x69BED589 (-SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PA.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UAGJXZ @ 0x69BFA440 (-LayoutInitialized@CSearchPageText@@UAGJXZ.c)
 *     ?Initialize@CGetSupportStatusTask@@QAEJPAUIShellItem@@PAUIFolderView2@@H@Z @ 0x69BFC715 (-Initialize@CGetSupportStatusTask@@QAEJPAUIShellItem@@PAUIFolderView2@@H@Z.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z @ 0x69C28905 (-GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z.c)
 *     ?InternalResumeRT@CFilterTask@@UAGJXZ @ 0x69C29430 (-InternalResumeRT@CFilterTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UAGJXZ @ 0x69C29530 (-InternalResumeRT@CSortTask@@UAGJXZ.c)
 *     ?_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z @ 0x69C2EED3 (-_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3997D (-IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Stat@CSFStorage@@UAGJPAUtagSTATSTG@@K@Z @ 0x69C43700 (-Stat@CSFStorage@@UAGJPAUtagSTATSTG@@K@Z.c)
 *     ?InitNew@CFolderThumbnail@@UAGJXZ @ 0x69C446D0 (-InitNew@CFolderThumbnail@@UAGJXZ.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z @ 0x69C53820 (-PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z.c)
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 *     ?BrowseItem@CDesktopBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69C65600 (-BrowseItem@CDesktopBrowser@@UAGJPAUIShellItem@@I@Z.c)
 *     ?_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z @ 0x69C6D38C (-_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C74692 (-_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PostNewItem@CNewMenu@@UAGJKPAUIShellItem@@PBG1KJ0@Z @ 0x69C78030 (-PostNewItem@CNewMenu@@UAGJKPAUIShellItem@@PBG1KJ0@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9AEE0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z @ 0x69CA45AD (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z @ 0x69CA696A (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA6A20 (-_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z @ 0x69CA76F5 (-_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z @ 0x69CA7724 (-_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z.c)
 *     ?_OnInvokeCommand@CLocationContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA7EE0 (-_OnInvokeCommand@CLocationContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Initialize@CExtractConstIcon@@UAGJPAUIShellItem@@K@Z @ 0x69CB1740 (-Initialize@CExtractConstIcon@@UAGJPAUIShellItem@@K@Z.c)
 *     _SHGetTargetFolderItem@16 @ 0x69CB33A4 (_SHGetTargetFolderItem@16.c)
 *     ?RunWindowCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CB3980 (-RunWindowCallback@@YG_NPAUIUnknown@@J@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z @ 0x69CB4837 (-_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 *     ?SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU2@@Z @ 0x69CB4FCC (-SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV-$CDPA@U_ITEMID_CHILD@@V-$.c)
 *     ?IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z @ 0x69CB9D8C (-IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBBB75 (-_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CF94E0 (-FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA369 (-s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@PA_N@Z @ 0x69CFA9D9 (-s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?GetSyncStatusAsync@CSyncIntegrationManager@@UAGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69CFB4C0 (-GetSyncStatusAsync@CSyncIntegrationManager@@UAGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCurFolder@CControlPanelCategoryFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F06D0 (-GetCurFolder@CControlPanelCategoryFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIDList@CDefView@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8680 (-GetIDList@CDefView@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69961680 (-QueryInterface@CControlPanelCategoryFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetCurFolder@CControlPanelFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69968580 (-GetCurFolder@CControlPanelFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetIDListFromObject(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  HRESULT IDList; // edi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // eax
  int v4; // eax
  int (*v5)(CDefView *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // edi
  int v6; // eax
  void *v7; // eax
  HRESULT (__cdecl *v9)(IUnknown *__hidden, const IID *, void **); // eax
  int Interface; // eax
  int (*v11)(CControlPanelFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // edi
  int CurFolder; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp+4h] [ebp-1Ch]
  CControlPanelFolder *v15; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  struct IUnknown v17; // [esp+18h] [ebp-8h] BYREF

  IDList = -2147467262;
  *ppidl = 0;
  if ( !punk )
    return IDList;
  QueryInterface = punk->QueryInterface;
  v17.__vftable = (IUnknown_vtbl *)QueryInterface;
  if ( (char *)QueryInterface == (char *)CControlPanelCategoryFolder::QueryInterface )
    v4 = CControlPanelCategoryFolder::QueryInterface(
           (CControlPanelCategoryFolder *)punk,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &ppv);
  else
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v17.__vftable)(
           QueryInterface,
           punk,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &ppv);
  if ( v4 < 0 )
  {
    v9 = punk->QueryInterface;
    v17.__vftable = (IUnknown_vtbl *)v9;
    if ( (char *)v9 == (char *)CControlPanelCategoryFolder::QueryInterface )
      Interface = CControlPanelCategoryFolder::QueryInterface(
                    (CControlPanelCategoryFolder *)punk,
                    &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                    (void **)&v15);
    else
      Interface = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, CControlPanelFolder **))v17.__vftable)(
                    v9,
                    punk,
                    &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                    &v15);
    if ( Interface < 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IUnknown *))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &v17) < 0 )
        goto LABEL_9;
      IDList = DataObj_GetIDList((struct IDataObject *)ppidl, (enum DATAOBJ_GET_ITEM_FLAGS)v13, v14);
      v7 = v17.__vftable;
    }
    else
    {
      v11 = *(int (**)(CControlPanelFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v15 + 20);
      if ( v11 == CControlPanelFolder::GetCurFolder )
      {
        CurFolder = CControlPanelFolder::GetCurFolder(v15, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      else if ( v11 == CControlPanelCategoryFolder::GetCurFolder )
      {
        CurFolder = CControlPanelCategoryFolder::GetCurFolder(v15, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      else
      {
        CurFolder = ((int (__thiscall *)(_DWORD, CControlPanelFolder *, LPITEMIDLIST *))v11)(
                      *(_DWORD *)(*(_DWORD *)v15 + 20),
                      v15,
                      ppidl);
      }
      IDList = CurFolder;
      if ( CurFolder >= 0 && !*ppidl )
        IDList = -2147024894;
      v7 = v15;
    }
  }
  else
  {
    v5 = *(int (**)(CDefView *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)ppv + 20);
    if ( v5 == CDefView::GetIDList )
      v6 = CDefView::GetIDList((CDefView *)ppv, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
    else
      v6 = ((int (__thiscall *)(_DWORD, void *, LPITEMIDLIST *))v5)(*(_DWORD *)(*(_DWORD *)ppv + 20), ppv, ppidl);
    IDList = v6;
    v7 = ppv;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
LABEL_9:
  if ( IDList < 0 )
  {
    IDList = _GetItemFromObjectWorker(&v17, v13, (void **)v14);
    if ( IDList >= 0 )
    {
      IDList = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, LPITEMIDLIST *))v17.QueryInterface + 5))(
                 *((_DWORD *)v17.QueryInterface + 5),
                 v17.__vftable,
                 ppidl);
      (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v17.QueryInterface + 2))(
        *((_DWORD *)v17.QueryInterface + 2),
        v17.__vftable);
    }
  }
  return IDList;
}
