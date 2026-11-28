/*
 * XREFs of _SHGetSetSettings@12 @ 0x69911620
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 *     ?GetState@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F73F0 (-GetState@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AAEKXZ @ 0x698F814E (-_GetEnumFlags@CProperTreeHost@@AAEKXZ.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 *     ?RefreshSettings@CListViewHost@@UAGJXZ @ 0x699125B0 (-RefreshSettings@CListViewHost@@UAGJXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AAEXXZ @ 0x69952709 (-_UpdateSelectionMode@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateEnumerationFlags@CDefView@@AAEXXZ @ 0x69986726 (-_UpdateEnumerationFlags@CDefView@@AAEXXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AAEKXZ @ 0x69A57742 (-_GetEnumFlags@CScopeDialog@@AAEKXZ.c)
 *     _ShowSuperHidden@0 @ 0x69A679B4 (_ShowSuperHidden@0.c)
 *     _PathMakePretty@4 @ 0x69A7DBC5 (_PathMakePretty@4.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CGXPAUIShellItemArray@@PAW4ITSIF@@@Z @ 0x69A91ABB (-s_DetermineThumbnailFlags@CDragDropHelper@@CGXPAUIShellItemArray@@PAW4ITSIF@@@Z.c)
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A360 (-Invoke@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE441 (-_NotifyAboutWebView@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     _SHBrowseForFolderA@4 @ 0x69ABE930 (_SHBrowseForFolderA@4.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 *     _SHGetSettings@8 @ 0x69ADDF00 (_SHGetSettings@8.c)
 *     ?GetState@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19210 (-GetState@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19760 (-Invoke@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z @ 0x69B19A06 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJPAH@Z @ 0x69B41FD0 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJPAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJH@Z @ 0x69B421E0 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJH@Z.c)
 *     ?Reset@CACLIShellFolder@@UAGJXZ @ 0x69B55020 (-Reset@CACLIShellFolder@@UAGJXZ.c)
 *     ?_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z @ 0x69C05A4A (-_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26710 (-OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26E90 (-_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?ForceFullRefresh@@YGJXZ @ 0x69C74FCF (-ForceFullRefresh@@YGJXZ.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z @ 0x69C87456 (-OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87E34 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z @ 0x69C9AD26 (-_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YGKXZ @ 0x69CC622D (-GetViewOptionsForDispatch@@YGKXZ.c)
 *     ?GetSetting@CShellDispatch@@UAGJJPAF@Z @ 0x69CC9DC0 (-GetSetting@CShellDispatch@@UAGJJPAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QAEXPAUSHELLSTATEW@@KHH@Z @ 0x69911669 (-GetSetSettings@CachedShellState@@QAEXPAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  CachedShellState *v3; // eax
  int *v4; // [esp+0h] [ebp-Ch]

  if ( lpss || dwMask || !bSet )
  {
    AcquireSRWLockShared(&g_srwCachedShellState);
    v3 = CachedShellState::Get(v4);
    CachedShellState::GetSetSettings(v3, lpss, dwMask, bSet, 0);
    ReleaseSRWLockShared(&g_srwCachedShellState);
  }
  else
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  }
}
