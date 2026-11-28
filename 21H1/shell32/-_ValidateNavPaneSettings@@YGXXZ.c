/*
 * XREFs of ?_ValidateNavPaneSettings@@YGXXZ @ 0x698B63BB
 * Callers:
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 * Callees:
 *     <none>
 */

void __stdcall _ValidateNavPaneSettings()
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_69D42860 )
  {
    dword_69D42860 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
