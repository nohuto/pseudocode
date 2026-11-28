/*
 * XREFs of ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A (-_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_OnThemeChange@CDefView@@AAEXXZ @ 0x69A508D2 (-_OnThemeChange@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x69965535 (-_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z @ 0x699655B2 (-_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z.c)
 */

int __thiscall CDefView::_ReloadView(int this, int a2)
{
  int v3; // edi

  v3 = 1;
  if ( !*(_DWORD *)(this + 620) && (*(_DWORD *)(this + 452) & 0x20000) == 0 )
  {
    *(_DWORD *)(this + 620) = 1;
    v3 = 0;
    if ( (a2 & 2) != 0 )
      CDefView::_ReloadSettings(a2);
    if ( (a2 & 0x100) != 0 )
      CDefView::_FireEvent((CDefView *)this, 198, 0);
    if ( (a2 & 1) != 0 && (IViewSettings_GetFolderFlags(*(void **)(this + 844)) & 0x80000) == 0 || (a2 & 0x20) != 0 )
      v3 = CDefView::_ReloadItems(this, a2);
    *(_DWORD *)(this + 620) = 0;
  }
  return v3;
}
