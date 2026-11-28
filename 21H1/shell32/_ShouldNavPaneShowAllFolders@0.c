/*
 * XREFs of _ShouldNavPaneShowAllFolders@0 @ 0x698B6340
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0 (-QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99BD0 (-Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YGXXZ @ 0x698B63BB (-_ValidateNavPaneSettings@@YGXXZ.c)
 */

BOOL __stdcall ShouldNavPaneShowAllFolders()
{
  int v0; // ecx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowAllFolders;
  if ( !g_tbNavPaneShowAllFolders )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneShowAllFolders",
           0);
    g_tbNavPaneShowAllFolders = v0;
  }
  return v0 == 1;
}
