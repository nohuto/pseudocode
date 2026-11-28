/*
 * XREFs of _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0 (-OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0 (-QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YGXXZ @ 0x698B63BB (-_ValidateNavPaneSettings@@YGXXZ.c)
 */

BOOL __stdcall ShouldNavPaneExpandToCurrentFolder()
{
  int v0; // ecx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneExpandToCurrentFolder;
  if ( !g_tbNavPaneExpandToCurrentFolder )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneExpandToCurrentFolder",
           0);
    g_tbNavPaneExpandToCurrentFolder = v0;
  }
  return v0 == 1;
}
