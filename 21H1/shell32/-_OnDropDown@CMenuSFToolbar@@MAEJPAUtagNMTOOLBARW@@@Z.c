/*
 * XREFs of ?_OnDropDown@CMenuSFToolbar@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CE5070
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CDFED0 (-_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IAEXH@Z @ 0x69CE4C09 (-_MarkItem@CMenuSFToolbar@@IAEXH@Z.c)
 */

int __thiscall CMenuSFToolbar::_OnDropDown(CMenuSFToolbar *this, struct tagNMTOOLBARW *a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*((_BYTE *)this + 84) & 0x20) == 0 )
    return CMenuToolbarBase::_OnDropDown(this, a2);
  CMenuSFToolbar::_MarkItem((CMenuSFToolbar *)((char *)this - 256), HIDWORD(a2->hdr.idFrom));
  return 2;
}
