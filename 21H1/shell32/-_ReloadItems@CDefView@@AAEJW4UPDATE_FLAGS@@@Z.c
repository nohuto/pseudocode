/*
 * XREFs of ?_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x69965535
 * Callers:
 *     ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9 (-_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SaveViewState@CDefView@@UAGJXZ @ 0x699124B0 (-SaveViewState@CDefView@@UAGJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

int __thiscall CDefView::_ReloadItems(CDefView *this, int a2)
{
  int v3; // eax
  int v4; // ecx

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      CDefView::SaveViewState(this);
    v3 = *((_DWORD *)this + 211);
    *((_DWORD *)this + 113) |= 0x4000000u;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 148))(*(_DWORD *)(*(_DWORD *)v3 + 148), v3);
    *((_DWORD *)this + 113) &= ~0x4000000u;
    v4 = *((_DWORD *)this + 195);
    *((_DWORD *)this + 158) = 1;
    if ( v4 && *((_DWORD *)this + 160) )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 160))(*(_DWORD *)(*(_DWORD *)v4 + 160), v4);
  }
  return CDefView::_CreateNewCollection((int)this, a2, 0, 0);
}
