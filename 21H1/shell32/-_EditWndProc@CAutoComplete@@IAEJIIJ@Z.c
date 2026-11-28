/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698C1770 (-s_EditWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IAEXXZ @ 0x698C1DBC (-_SeeWhatsEnabled@CAutoComplete@@IAEXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_OnChar@CAutoComplete@@IAEJIJ@Z @ 0x69BA2032 (-_OnChar@CAutoComplete@@IAEJIJ@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IAEXXZ @ 0x69BA22E0 (-_PasteItemsIfNoText@CAutoComplete@@IAEXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390 (-_PositionDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 */

int __thiscall CAutoComplete::_EditWndProc(HWND *this, unsigned int a2, WPARAM hWnd)
{
  unsigned int v4; // ebx
  HWND v5; // eax
  int (__thiscall *v6)(_DWORD, HWND, unsigned int, unsigned int, _DWORD); // edi
  int v8; // eax
  int v9; // esi
  int v10; // eax
  int v11; // ebx
  HWND v12; // ecx
  __int128 v13; // [esp-8h] [ebp-1Ch]
  WPARAM v14; // [esp-8h] [ebp-1Ch]
  WPARAM v16; // [esp+0h] [ebp-14h]
  LPARAM v17; // [esp+0h] [ebp-14h]
  LPARAM v18; // [esp+8h] [ebp-Ch]
  HWND v19; // [esp+10h] [ebp-4h]
  int v20; // [esp+10h] [ebp-4h]

  if ( a2 <= 0x100 )
  {
    if ( a2 != 256 )
    {
      switch ( a2 )
      {
        case 2u:
          CAutoComplete::Cleanup((CAutoComplete *)this);
          return DefSubclassProc((HWND)hWnd, HIDWORD(hWnd), *((WPARAM *)&v13 + 1), v18);
        case 3u:
          if ( this[293] && IsWindowVisible(this[293]) )
            CAutoComplete::_PositionDropDown((CAutoComplete *)this);
          goto LABEL_11;
        case 7u:
LABEL_11:
          v4 = hWnd;
          goto LABEL_12;
      }
      if ( a2 != 8 )
      {
        if ( a2 == 12 )
        {
          if ( ((_BYTE)this[300] & 2) == 0 )
            CAutoComplete::_HideDropDown((CAutoComplete *)this);
          goto LABEL_11;
        }
        if ( a2 != 48 )
        {
          if ( a2 == 135 )
          {
            if ( this[293] && IsWindowVisible(this[293]) )
            {
              v8 = 1;
              v20 = 1;
            }
            else
            {
              v8 = 0;
              v20 = 0;
            }
            v4 = hWnd;
            if ( (_DWORD)hWnd == 9 )
            {
              if ( ((_BYTE)this[290] & 0x10) == 0 || GetKeyState(17) < 0 || !v20 )
                goto LABEL_12;
              return 2;
            }
            else
            {
              if ( (_DWORD)hWnd != 27 || !v8 )
                goto LABEL_12;
              return 4;
            }
          }
          goto LABEL_10;
        }
        v4 = hWnd;
        this[273] = (HWND)hWnd;
        if ( this[293] )
        {
          CAutoComplete::_StopSearch((CAutoComplete *)this);
          CAutoComplete::_HideDropDown((CAutoComplete *)this);
          DestroyWindow(this[293]);
          this[293] = 0;
          CAutoComplete::_SeeWhatsEnabled((CAutoComplete *)this);
        }
LABEL_12:
        v5 = this[271];
        v6 = (int (__thiscall *)(_DWORD, HWND, unsigned int, unsigned int, _DWORD))dword_69D42D70;
        v19 = v5;
        if ( dword_69D42D70 == -1 )
        {
          _GetProcFromComCtl32(&dword_69D42D70, 413);
          v6 = (int (__thiscall *)(_DWORD, HWND, unsigned int, unsigned int, _DWORD))dword_69D42D70;
          v5 = v19;
        }
        if ( v6 )
          return v6(v6, v5, a2, v4, HIDWORD(hWnd));
        return 0;
      }
      v4 = hWnd;
      if ( this[271] == (HWND)hWnd || !this[293] || GetFocus() == this[293] )
        goto LABEL_12;
LABEL_47:
      CAutoComplete::_HideDropDown((CAutoComplete *)this);
      goto LABEL_12;
    }
    v4 = hWnd;
    if ( (_DWORD)hWnd == 9 )
    {
      if ( !this[293] || !IsWindowVisible(this[293]) || GetKeyState(17) < 0 )
        return 0;
      v4 = 2 * (GetKeyState(16) >= 0) + 38;
    }
    if ( !CAutoComplete::_OnKeyDown((CAutoComplete *)this, v4) )
      return 0;
    if ( v4 != 46 )
      goto LABEL_12;
    v9 = DefSubclassProc((HWND)0x2E, HIDWORD(hWnd), *((WPARAM *)&v13 + 1), v18);
    CAutoComplete::_StartCompletion((CAutoComplete *)this, 0, 0);
    return v9;
  }
  if ( a2 <= 0x20A )
  {
    switch ( a2 )
    {
      case 0x20Au:
        if ( !this[293] || !IsWindowVisible(this[293]) )
          goto LABEL_11;
        SendMessageW(this[294], 0x20Au, hWnd, *((LPARAM *)&v13 + 1));
        return 0;
      case 0x102u:
        return CAutoComplete::_OnChar((CAutoComplete *)this, (HWND)hWnd, HIDWORD(hWnd));
      case 0x113u:
        v4 = hWnd;
        if ( (HWND *)hWnd == this )
        {
          if ( this[293] && !IsWindowVisible(this[293]) )
            CAutoComplete::_ShowDropDown((CAutoComplete *)this);
          DWORD1(v13) = this;
          KillTimer(this[271], *(UINT_PTR *)((char *)&v13 + 4));
        }
        goto LABEL_12;
      case 0x203u:
        if ( ((_BYTE)this[289] & 1) == 0 )
          goto LABEL_11;
        DWORD1(v13) = this[291];
        LODWORD(v13) = 0;
        SendMessageW(this[271], 0xD0u, v13, *((LPARAM *)&v13 + 1));
        v10 = DefSubclassProc((HWND)hWnd, HIDWORD(hWnd), v16, v18);
        HIDWORD(v14) = CAutoComplete::EditWordBreakProcW;
        LODWORD(v14) = 0;
        v9 = v10;
        SendMessageW(this[271], 0xD0u, v14, v17);
        return v9;
    }
LABEL_10:
    if ( (HWND)a2 != this[303] )
      goto LABEL_11;
    CAutoComplete::_OnSearchComplete((CAutoComplete *)this, (struct SearchResults *)hWnd, (struct _DPA *)HIDWORD(hWnd));
    return 0;
  }
  if ( a2 == 642 )
  {
    v4 = hWnd;
    if ( (_DWORD)hWnd != 5 )
    {
      if ( (_DWORD)hWnd == 4 )
        this[289] = (HWND)((unsigned int)this[289] & 0xFFFFFFBF);
      goto LABEL_12;
    }
    this[289] = (HWND)((unsigned int)this[289] | 0x40);
    goto LABEL_47;
  }
  if ( a2 != 768 && (a2 > 0x303 || a2 <= 0x301) )
    goto LABEL_10;
  v11 = DefSubclassProc((HWND)hWnd, HIDWORD(hWnd), *((WPARAM *)&v13 + 1), v18);
  if ( a2 == 770 )
    CAutoComplete::_PasteItemsIfNoText((CAutoComplete *)this);
  v12 = this[9];
  if ( v12 && !*((_DWORD *)v12 + 3) )
    CAutoComplete::_StartCompletion((CAutoComplete *)this, 1, 0);
  return v11;
}
