/*
 * XREFs of ?CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z @ 0x69CE23E0
 * Callers:
 *     ?SetParent@CMenuSFToolbar@@UAEXPAUHWND__@@@Z @ 0x69CE3680 (-SetParent@CMenuSFToolbar@@UAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640 (-CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z @ 0x69CD88D0 (-_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 */

int __thiscall CMenuSFToolbar::CreateToolbar(CMenuSFToolbar *this, HWND hWndNewParent)
{
  CSFToolbar *v3; // ebx
  int Toolbar; // edi
  HWND v6; // [esp-Ch] [ebp-18h]

  v3 = (CMenuSFToolbar *)((char *)this - 256);
  Toolbar = CSFToolbar::_CreateToolbar((CMenuSFToolbar *)((char *)this - 256), hWndNewParent);
  if ( Toolbar >= 0 )
  {
    if ( *((_DWORD *)this - 24) )
    {
      SHSetWindowBits(*((_DWORD *)this - 24), -16, 4, 4);
      SHSetWindowBits(*((_DWORD *)this - 24), -16, 2, 2);
      SHSetWindowBits(*((_DWORD *)this - 24), -16, 1, (*((_DWORD *)this - 2) & 0x4000) == 0);
    }
    v6 = (HWND)*((_DWORD *)this - 23);
    *((_DWORD *)this + 2) = v6;
    SetWindowTheme(v6, &pszSubIdList, &pszSubIdList);
    Toolbar = CMenuToolbarBase::CreateToolbar(this, hWndNewParent);
    CSFToolbar::_RegisterToolbar(v3);
  }
  return Toolbar;
}
