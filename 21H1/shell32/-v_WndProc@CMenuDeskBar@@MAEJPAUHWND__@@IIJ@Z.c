/*
 * XREFs of ?v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD28C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoNCPaint@CMenuDeskBar@@IAEXPAUHWND__@@PAUHDC__@@@Z @ 0x69CD1E37 (-_DoNCPaint@CMenuDeskBar@@IAEXPAUHWND__@@PAUHDC__@@@Z.c)
 *     ?_DoPaint@CMenuDeskBar@@IAEJPAUHWND__@@PAUHDC__@@K@Z @ 0x69CD1EBF (-_DoPaint@CMenuDeskBar@@IAEJPAUHWND__@@PAUHDC__@@K@Z.c)
 *     ?_IsMyParent@CMenuDeskBar@@IAEHPAUHWND__@@@Z @ 0x69CD23D7 (-_IsMyParent@CMenuDeskBar@@IAEHPAUHWND__@@@Z.c)
 *     ?v_WndProc@CBaseBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDC590 (-v_WndProc@CBaseBar@@MAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CMenuDeskBar::v_WndProc(CMenuDeskBar *this, HWND hWnd, unsigned int a3, WPARAM a4)
{
  unsigned int v4; // esi
  int v6; // eax
  int v7; // edi
  int result; // eax
  char *v9; // eax
  void (__thiscall *v10)(_DWORD, char *, int); // esi
  unsigned int v11; // ecx
  int v12; // ecx
  HDC WindowDC; // eax
  HDC v14; // esi
  int v15; // [esp-4h] [ebp-64h]
  LPARAM v16; // [esp+0h] [ebp-60h]
  _DWORD StackCookie[3]; // [esp+Ch] [ebp-54h] BYREF
  tagPAINTSTRUCT Paint; // [esp+18h] [ebp-48h] BYREF

  v4 = a4;
  StackCookie[0] = HIDWORD(a4);
  StackCookie[1] = a4;
  if ( a3 <= 0x83 )
  {
    if ( a3 != 131 )
    {
      if ( a3 == 6 )
      {
        if ( (_WORD)a4 )
        {
          v12 = *((_DWORD *)this + 21);
          if ( !v12 )
            goto LABEL_16;
          (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v12 + 36))(*(_DWORD *)(*(_DWORD *)v12 + 36), v12, 2);
          goto LABEL_15;
        }
        if ( (*((_BYTE *)this + 120) & 1) == 0
          || *((_DWORD *)this + 21)
          || CMenuDeskBar::_IsMyParent((CMenuDeskBar *)((char *)this - 20), (HWND)HIDWORD(a4)) )
        {
          goto LABEL_16;
        }
        v9 = (char *)this + 56;
        v15 = 1;
        v10 = *(void (__thiscall **)(_DWORD, char *, int))(*((_DWORD *)this + 14) + 36);
        goto LABEL_14;
      }
      if ( a3 != 15 )
      {
        if ( a3 != 22 )
        {
          if ( a3 != 61 )
          {
            if ( a3 == 129 )
              *((_DWORD *)this + 23) = ~(unsigned __int8)((unsigned int)GetWindowLongW(*((HWND *)this + 1), -20) >> 21) & 2;
            goto LABEL_16;
          }
          v6 = HIDWORD(a4);
          if ( HIDWORD(a4) != -3 )
            return CBaseBar::v_WndProc(this, hWnd, a3, v4, v6);
          if ( (*(int (__thiscall **)(_DWORD, char *, SID *, GUID *, _DWORD *))(*((_DWORD *)this - 4) + 12))(
                 *(_DWORD *)(*((_DWORD *)this - 4) + 12),
                 (char *)this - 16,
                 &SID_SMenuBandChild,
                 &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 &StackCookie[2]) >= 0 )
          {
            v7 = LresultFromObject(&IID_IAccessible, *(WPARAM *)&StackCookie[1], (LPUNKNOWN)v16);
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)StackCookie[2] + 8))(
              *(_DWORD *)(*(_DWORD *)StackCookie[2] + 8),
              StackCookie[2]);
            return v7;
          }
          goto LABEL_15;
        }
        if ( !(_DWORD)a4 )
        {
LABEL_16:
          v6 = HIDWORD(a4);
          return CBaseBar::v_WndProc(this, hWnd, a3, v4, v6);
        }
        v9 = (char *)this - 12;
        v15 = 0;
        v10 = *(void (__thiscall **)(_DWORD, char *, int))(*((_DWORD *)this - 3) + 20);
LABEL_14:
        v10(v10, v9, v15);
LABEL_15:
        v4 = StackCookie[1];
        goto LABEL_16;
      }
      if ( *((_DWORD *)this + 26) )
        goto LABEL_16;
      BeginPaint(hWnd, &Paint);
      CMenuDeskBar::_DoPaint((CMenuDeskBar *)((char *)this - 20), hWnd, Paint.hdc, v11);
      EndPaint(hWnd, &Paint);
      return 0;
    }
    if ( !*((_DWORD *)this + 36) )
      return CBaseBar::v_WndProc(this, hWnd, 0x83u, a4, SHIDWORD(a4));
    return 0;
  }
  if ( a3 != 132 )
  {
    if ( a3 == 133 )
    {
      if ( *((_DWORD *)this + 36) )
        return 0;
      if ( (*((_BYTE *)this + 140) & 6) == 0 )
        goto LABEL_16;
      WindowDC = GetWindowDC(hWnd);
      v14 = WindowDC;
      if ( WindowDC )
      {
        CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)this - 20), hWnd, WindowDC);
        ReleaseDC(hWnd, v14);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 != 792 || *((_DWORD *)this + 26) )
          goto LABEL_16;
        CMenuDeskBar::_DoPaint((CMenuDeskBar *)((char *)this - 20), hWnd, (HDC)a4, 0x84u);
        return 0;
      }
      v6 = HIDWORD(a4);
      if ( (*((_BYTE *)this + 140) & 6) == 0 || (a4 & 0x200000000LL) == 0 )
        return CBaseBar::v_WndProc(this, hWnd, a3, v4, v6);
      DefWindowProcW(hWnd, 0x317u, a4, v16);
      CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)this - 20), hWnd, (HDC)a4);
    }
    return 1;
  }
  result = CBaseBar::v_WndProc(this, hWnd, 0x84u, a4, SHIDWORD(a4));
  if ( result == -1 )
    return 1;
  if ( (unsigned int)(result - 10) <= 7 )
    return 18;
  return result;
}
