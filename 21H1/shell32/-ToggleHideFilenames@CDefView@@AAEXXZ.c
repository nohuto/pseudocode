/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AAEXXZ @ 0x69A47038
 * Callers:
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?SetCurrentFolderFlags@CDefView@@UAGJKK@Z @ 0x698F8DD0 (-SetCurrentFolderFlags@CDefView@@UAGJKK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

void __thiscall CDefView::ToggleHideFilenames(void **this)
{
  enum FOLDERFLAGS FolderFlags; // eax

  FolderFlags = IViewSettings_GetFolderFlags(this[211]);
  CDefView::SetCurrentFolderFlags((CDefView *)(this + 1), 0x20000u, FolderFlags ^ 0x20000);
}
