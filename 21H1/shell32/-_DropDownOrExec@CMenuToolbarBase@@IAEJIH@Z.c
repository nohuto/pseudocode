/*
 * XREFs of ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5
 * Callers:
 *     ?_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z @ 0x69CDFED0 (-_OnDropDown@CMenuToolbarBase@@MAEJPAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHPlaySound@8 @ 0x69CBCB33 (_SHPlaySound@8.c)
 *     ?FadeRect@CMenuBandState@@QAEJPBUtagRECT@@@Z @ 0x69CD46C6 (-FadeRect@CMenuBandState@@QAEJPBUtagRECT@@@Z.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 */

int __thiscall CMenuToolbarBase::_DropDownOrExec(CMenuToolbarBase *this, int wParam, unsigned __int16 wParam_4)
{
  int v4; // ecx
  CMenuBandState *v5; // eax
  LPARAM v7; // [esp+0h] [ebp-20h]
  unsigned int v8; // [esp+0h] [ebp-20h]
  const struct _GUID *v9; // [esp+4h] [ebp-1Ch]
  struct tagRECT Points; // [esp+Ch] [ebp-14h] BYREF

  if ( (*((_BYTE *)this + 84) & 0x20) == 0 )
  {
    if ( (*((_DWORD *)this + 6) & 0x1000) != 0 && wParam == *((_DWORD *)this + 9) && GetAsyncKeyState(13) )
    {
      (*(void (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 120))(this);
    }
    else if ( ((*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 60))(this, wParam) & 8) != 0 )
    {
      (*(void (__thiscall **)(CMenuToolbarBase *, int, _DWORD))(*(_DWORD *)this + 24))(this, wParam, 0);
      CMenuToolbarBase::PostPopup((struct IUnknown **)this, wParam, 0, wParam_4);
    }
    else if ( wParam == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, CMenuToolbarBase *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
      SHPlaySound(L"MenuCommand");
      SendMessageW(*((HWND *)this + 2), 0x433u, __PAIR64__(&Points, wParam), v7);
      MapWindowPoints(*((HWND *)this + 2), 0, (LPPOINT)&Points, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v4 = *((_DWORD *)this + 5);
        v5 = *(CMenuBandState **)(v4 + 152);
        if ( v5 )
        {
          CMenuBandState::FadeRect(v5, &Points);
          v4 = *((_DWORD *)this + 5);
        }
        IUnknown_OnSelect(0, *(IUnknown **)(v4 + 4), (struct IUnknown *)v4, v8, v9);
      }
      (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 56))(this, wParam);
      (*(void (__thiscall **)(_DWORD, CMenuToolbarBase *))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
    }
  }
  return 0;
}
