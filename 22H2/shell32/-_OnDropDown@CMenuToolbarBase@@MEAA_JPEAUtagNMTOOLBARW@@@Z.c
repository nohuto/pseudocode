/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180569F30
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805707C0 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18055E338 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180569B08 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  CMenuBand *v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v4 = (CMenuBand *)*((_QWORD *)this + 5);
  v5 = 2LL;
  if ( a2->iItem != *((_DWORD *)v4 + 36) )
  {
    if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 120LL))(this) & 8) == 0 )
      return v5;
    v7 = 0;
LABEL_9:
    *((_DWORD *)this + 30) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, a2->iItem, v7);
  }
  v6 = *((_DWORD *)this + 30);
  if ( (v6 & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v4, 1u);
    v6 = *((_DWORD *)this + 30);
    v5 = 0LL;
  }
  *((_DWORD *)this + 30) = v6 | 0x40;
  return v5;
}
