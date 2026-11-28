/*
 * XREFs of ?SetControlFocus@CComControlBase@ATL@@QAEHH@Z @ 0x69C81F2B
 * Callers:
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0 (-InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z.c)
 */

BOOL __thiscall ATL::CComControlBase::SetControlFocus(ATL::CComControlBase *this, int a2)
{
  int v3; // edx
  HWND v5; // edi
  HWND Focus; // eax

  v3 = *((_DWORD *)this + 17);
  if ( (v3 & 2) != 0 )
  {
    if ( (v3 & 8) != 0 || ATL::CComControlBase::InPlaceActivate(this, -4, 0) >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 1) + 88))(
               *(_DWORD *)(**((_DWORD **)this + 1) + 88),
               *((_DWORD *)this + 1),
               1) == 0;
    return 0;
  }
  if ( (v3 & 4) == 0 )
    return 0;
  v5 = (HWND)**((_DWORD **)this + 15);
  if ( (v3 & 8) == 0 )
    return ATL::CComControlBase::InPlaceActivate(this, -4, 0) >= 0;
  Focus = GetFocus();
  if ( !IsChild(v5, Focus) )
    SetFocus(v5);
  return 1;
}
