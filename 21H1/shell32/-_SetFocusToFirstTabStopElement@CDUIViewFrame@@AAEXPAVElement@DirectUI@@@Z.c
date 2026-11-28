/*
 * XREFs of ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AAEXPAVElement@DirectUI@@@Z @ 0x698E3BC6
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3B6B (-_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ @ 0x698E3C46 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDUIViewFrame::_SetFocusToFirstTabStopElement(CDUIViewFrame *this, struct DirectUI::Element *a2)
{
  int v3; // eax
  HWND v4; // eax
  _BYTE v5[12]; // [esp+Ch] [ebp-10h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 18) )
  {
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 84))(a2);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v5, a2, 0);
    v3 = (*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, int, _BYTE *, int))(*(_DWORD *)a2 + 76))(
           a2,
           0,
           3,
           v5,
           3);
    if ( v3 )
    {
      (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 84))(v3);
    }
    else
    {
      v4 = (HWND)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 15) + 180))(*((_DWORD *)this + 15));
      SetFocus(v4);
    }
  }
  CDUIViewFrame::_FixupCrossDUIViewFocus(this);
}
