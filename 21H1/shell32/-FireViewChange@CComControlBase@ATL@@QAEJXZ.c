/*
 * XREFs of ?FireViewChange@CComControlBase@ATL@@QAEJXZ @ 0x69C7F87A
 * Callers:
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F100 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z @ 0x69C805EF (-IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SendOnViewChange@CComControlBase@ATL@@QAEJKJ@Z @ 0x69C81ED0 (-SendOnViewChange@CComControlBase@ATL@@QAEJKJ@Z.c)
 */

int __thiscall ATL::CComControlBase::FireViewChange(ATL::CComControlBase *this)
{
  HWND *v1; // eax

  if ( (*((_BYTE *)this + 68) & 4) != 0 )
  {
    v1 = (HWND *)*((_DWORD *)this + 15);
    if ( *v1 )
    {
      InvalidateRect(*v1, 0, 1);
    }
    else if ( (*((_BYTE *)this + 68) & 2) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 1) + 100))(
        *(_DWORD *)(**((_DWORD **)this + 1) + 100),
        *((_DWORD *)this + 1),
        0,
        1);
    }
  }
  else
  {
    ATL::CComControlBase::SendOnViewChange(this, (unsigned int)this, (int)this);
  }
  return 0;
}
