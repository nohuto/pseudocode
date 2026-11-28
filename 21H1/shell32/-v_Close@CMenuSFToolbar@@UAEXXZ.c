/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UAEXXZ @ 0x69CE61C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004 (-_UnregisterToolbar@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::v_Close(HWND *this)
{
  HWND v2; // eax

  CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
  CSFToolbar::_UnregisterToolbar((CSFToolbar *)(this - 64));
  v2 = 0;
  if ( *(this - 24) )
  {
    v2 = *(this - 24);
  }
  else if ( this[2] )
  {
    v2 = this[2];
  }
  *(this - 24) = 0;
  this[2] = 0;
  *(this - 23) = 0;
  if ( v2 )
    DestroyWindow(v2);
}
