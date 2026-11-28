/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3B6B
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A63 (-_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AAEXPAVElement@DirectUI@@@Z @ 0x698E3BC6 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AAEXPAVElement@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CDUIViewFrame::_FixUpKeyboardFocus(int a1@<ecx>, int a2@<esi>, int a3)
{
  int v4; // ecx
  struct DirectUI::Element *v5; // eax
  int *v6; // eax
  DirectUI::Element *v7; // ecx
  int v8; // eax
  int v9; // eax
  void (__stdcall *v10)(struct IUnknown *, int); // [esp+0h] [ebp-34h]
  int v11[6]; // [esp+4h] [ebp-30h] BYREF
  char v12; // [esp+1Ch] [ebp-18h]
  _BYTE v13[12]; // [esp+20h] [ebp-14h] BYREF
  IUnknown punkSite; // [esp+2Ch] [ebp-8h] BYREF

  if ( a3 )
  {
    if ( a3 == 3 )
    {
      v6 = (int *)DirectUI::Element::KeyboardNavigate(&punkSite);
      v7 = *(DirectUI::Element **)(a1 + 72);
      v8 = *v6;
      v11[0] = 0;
      v11[1] = v8;
      v11[5] = 9;
      v12 = 1;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v11, 1, 0);
    }
    else
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v13, *(struct DirectUI::Element **)(a1 + 60), 0);
      v9 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int))(**(_DWORD **)(a1 + 60) + 76))(
             *(_DWORD *)(a1 + 60),
             0,
             2 * (a3 == 1) + 1,
             v13,
             1);
      if ( v9 )
        (*(void (__thiscall **)(int))(*(_DWORD *)v9 + 84))(v9);
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 60);
    punkSite.__vftable = 0;
    DUI_WalkIUnknownElements(
      (HRESULT (__stdcall *)(IUnknown *, IUnknown *))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      v4,
      (void (__stdcall *)(struct IUnknown *, int))a1,
      a2,
      &punkSite,
      v10,
      v11[0]);
    if ( !punkSite.__vftable )
    {
      v5 = *(struct DirectUI::Element **)(a1 + 72);
      if ( !v5 )
        v5 = *(struct DirectUI::Element **)(a1 + 60);
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v5);
    }
  }
}
