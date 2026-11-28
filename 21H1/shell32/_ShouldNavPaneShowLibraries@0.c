/*
 * XREFs of _ShouldNavPaneShowLibraries@0 @ 0x698B4170
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AAEJXZ @ 0x698B4147 (-_EnsureLibraries@CProperTreeHost@@AAEJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0 (-QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x698B23D7 (-GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ.c)
 *     ?_ValidateNavPaneSettings@@YGXXZ @ 0x698B63BB (-_ValidateNavPaneSettings@@YGXXZ.c)
 */

BOOL __stdcall ShouldNavPaneShowLibraries()
{
  int v0; // ecx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  if ( !g_tbNavPaneShowLibraries )
  {
    v0 = 2 - GetShouldNavPaneShowLibrariesFromRegistry();
    g_tbNavPaneShowLibraries = v0;
  }
  return v0 == 1;
}
