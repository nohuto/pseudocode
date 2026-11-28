/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UAEXHH@Z @ 0x69CE6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::v_Show(HWND *this, int a2, HWND a3)
{
  UINT_PTR v4; // [esp-4h] [ebp-10h]

  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a2, (int)a3);
  *(this - 2) = (HWND)(((unsigned int)*(this - 2) ^ (2 * a2)) & 2 ^ (unsigned int)*(this - 2));
  if ( a2 )
  {
    this[21] = (HWND)((unsigned int)this[21] & 0xFFFFFFBF);
    CSFToolbar::_RegisterToolbar((CSFToolbar *)(this - 64));
    if ( (*(_BYTE *)(this - 2) & 4) != 0 )
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    this[34] = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 64));
  }
  else
  {
    LODWORD(v4) = 32776;
    KillTimer(this[2], v4);
  }
}
