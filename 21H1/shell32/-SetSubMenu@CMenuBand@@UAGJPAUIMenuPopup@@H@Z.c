/*
 * XREFs of ?SetSubMenu@CMenuBand@@UAGJPAUIMenuPopup@@H@Z @ 0x69CD5C40
 * Callers:
 *     <none>
 * Callees:
 *     ?PopupClose@CMenuToolbarBase@@QAEXXZ @ 0x69CDF149 (-PopupClose@CMenuToolbarBase@@QAEXXZ.c)
 */

int __stdcall CMenuBand::SetSubMenu(CMenuBand *this, struct IMenuPopup *a2, int a3)
{
  CMenuToolbarBase *v3; // ecx

  if ( a3 )
  {
    *((_DWORD *)this + 34) |= 0x10u;
  }
  else
  {
    v3 = (CMenuToolbarBase *)*((_DWORD *)this + 19);
    if ( v3 )
      CMenuToolbarBase::PopupClose(v3);
    *((_DWORD *)this + 34) &= ~0x10u;
    *((_DWORD *)this + 10) = -1;
  }
  return 0;
}
