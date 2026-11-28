/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AAEXXZ @ 0x699494ED
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 */

void __thiscall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  int v2; // edi

  *((_DWORD *)this + 206) = 1;
  CDefView::_FireEvent(this, 201, 0);
  IUnknown_Exec(*((_DWORD *)this + 19), &CGID_Explorer, 73, 0, 0, 0);
  if ( (*((_DWORD *)this + 113) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 136);
  v2 = *((_DWORD *)this + 140);
  if ( v2 )
  {
    *((_DWORD *)this + 140) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
