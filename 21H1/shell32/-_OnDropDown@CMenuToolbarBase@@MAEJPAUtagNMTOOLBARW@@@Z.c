/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CDFED0
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CE5070 (-_OnDropDown@CMenuSFToolbar@@MAEJPAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5 (-_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z.c)
 */

int __thiscall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  bool v3; // sf
  struct tagNMTOOLBARW *v4; // eax
  struct IUnknown *v5; // ecx
  IUnknown_vtbl *idFrom_high; // edx
  int v7; // ebx
  int v8; // eax
  unsigned __int16 v10; // [esp-4h] [ebp-Ch]

  v3 = GetKeyState(1) < 0;
  v4 = a2;
  if ( !v3 )
  {
    v10 = 1;
    goto LABEL_9;
  }
  v5 = (struct IUnknown *)*((_DWORD *)this + 5);
  idFrom_high = (IUnknown_vtbl *)HIDWORD(a2->hdr.idFrom);
  v7 = 2;
  if ( idFrom_high != v5[19].__vftable )
  {
    if ( ((*(int (__thiscall **)(CMenuToolbarBase *, IUnknown_vtbl *))(*(_DWORD *)this + 60))(this, idFrom_high) & 8) == 0 )
      return v7;
    v4 = a2;
    v10 = 0;
LABEL_9:
    *((_DWORD *)this + 21) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, HIDWORD(v4->hdr.idFrom), v10);
  }
  v8 = *((_DWORD *)this + 21);
  if ( (v8 & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v5, 1u);
    v8 = *((_DWORD *)this + 21);
    v7 = 0;
  }
  *((_DWORD *)this + 21) = v8 | 0x40;
  return v7;
}
