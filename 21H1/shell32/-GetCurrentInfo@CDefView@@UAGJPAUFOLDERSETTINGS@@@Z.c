/*
 * XREFs of ?GetCurrentInfo@CDefView@@UAGJPAUFOLDERSETTINGS@@@Z @ 0x699124F0
 * Callers:
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetCurrentInfo(CDefView *this, struct FOLDERSETTINGS *a2)
{
  enum FOLDERFLAGS FolderFlags; // eax
  bool v3; // zf
  struct IViewSettings *v5; // [esp+0h] [ebp-8h]
  struct IViewSettings *v6; // [esp+0h] [ebp-8h]

  a2->ViewMode = IViewSettings_GetViewMode(v5);
  FolderFlags = IViewSettings_GetFolderFlags(v6);
  v3 = a2->ViewMode == 2;
  a2->fFlags = FolderFlags;
  if ( v3 && IsAppCompatModeEnabled(20) )
    a2->ViewMode = 1;
  return 0;
}
