/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D0847
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640 (-CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QAEJPBG@Z @ 0x698D07C9 (-SetTheme@CMenuToolbarBase@@QAEJPBG@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  if ( *((_DWORD *)this + 19) )
    CloseThemeData(*((HTHEME *)this + 19));
  *((_DWORD *)this + 19) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
