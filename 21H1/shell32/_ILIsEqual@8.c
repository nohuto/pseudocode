/*
 * XREFs of _ILIsEqual@8 @ 0x6993CBC0
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z @ 0x698A79E6 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z.c)
 *     ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D4830 (-IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F (-SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5 (-_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z @ 0x69940E60 (-_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x69946024 (-InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69964A8D (-FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z @ 0x69990BD6 (-CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A360F8 (-_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3E1C0 (-EqualsViewIDList@CDefView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A41040 (-Initialize@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20 (-_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IDListsDifferOnlyByFilterOrStack@12 @ 0x69A52711 (_IDListsDifferOnlyByFilterOrStack@12.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UAGJPAUIShellItem@@@Z @ 0x69A553A0 (-IncludeItem@CSubQueryRootFilter@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69A573DF (-_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A57F37 (-_IsNetworkFolder@CScopeDialog@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69AAE620 (-_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69AB4C43 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x69B0BE38 (-_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ?_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B31800 (-_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC (-OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0 (-AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?IsEqualID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B644D0 (-IsEqualID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?FindFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69BB2670 (-FindFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 *     ?_EnumProcCloseFolder@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69BFF190 (-_EnumProcCloseFolder@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510 (-DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?BrowseCallback@@YGHPAUHWND__@@IJJ@Z @ 0x69C72C30 (-BrowseCallback@@YGHPAUHWND__@@IJJ@Z.c)
 *     _ILIsEqualByAlias@8 @ 0x69CB331B (_ILIsEqualByAlias@8.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnChange@CISFBand@@MAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CCEA50 (-OnChange@CISFBand@@MAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBCC0 (-_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBE5E (-_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CFBCF0 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall ILIsEqual(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  int v2; // edi
  void *v3; // ecx
  const struct _ITEMIDLIST_RELATIVE *v5; // [esp+0h] [ebp-14h]
  int *v6; // [esp+4h] [ebp-10h]
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v7 = 0;
  v2 = STORAGE_SHGetDesktopFolderWorker(&v7);
  if ( v2 >= 0 )
    v2 = SHCompareIDs((struct IShellFolder *)pidl1, (int)pidl2, 0, v5, v6);
  v3 = v7;
  if ( v7 )
  {
    v7 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v2 == 0;
}
