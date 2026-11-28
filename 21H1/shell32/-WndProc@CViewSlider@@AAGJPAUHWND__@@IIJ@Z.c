/*
 * XREFs of ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE
 * Callers:
 *     ?s_WndProc@CViewSlider@@CGJPAUHWND__@@IIJ@Z @ 0x69BAFAA0 (-s_WndProc@CViewSlider@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B (-Release@CViewSlider@@QAEKXZ.c)
 *     ?UnFreeze@ViewControl@@QAEXXZ @ 0x69BADD96 (-UnFreeze@ViewControl@@QAEXXZ.c)
 *     ?_OnCommand@CViewSlider@@AAEJIJ@Z @ 0x69BAEA41 (-_OnCommand@CViewSlider@@AAEJIJ@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnNotify@CViewSlider@@AAEJPAUtagNMHDR@@@Z @ 0x69BAF2EE (-_OnNotify@CViewSlider@@AAEJPAUtagNMHDR@@@Z.c)
 */

int __userpurge CViewSlider::WndProc@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        CViewSlider *this,
        WPARAM wParam,
        unsigned int a5,
        int a6)
{
  int v8; // edi
  unsigned int v9; // edx
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  ViewControl *v13; // ecx
  HWND v15; // [esp-4h] [ebp-ACh]
  _BYTE v16[12]; // [esp+0h] [ebp-A8h]
  HDC hdc; // [esp+10h] [ebp-98h]
  RECT qrc; // [esp+18h] [ebp-90h] BYREF
  SIZE psz; // [esp+28h] [ebp-80h] BYREF
  tagRECT rect; // [esp+30h] [ebp-78h] BYREF
  tagRECT Rect; // [esp+40h] [ebp-68h] BYREF
  RECT pRect; // [esp+50h] [ebp-58h] BYREF
  tagPAINTSTRUCT Paint; // [esp+60h] [ebp-48h] BYREF

  v8 = 0;
  v9 = HIDWORD(wParam);
  if ( (unsigned int)this <= 0x4E )
  {
    if ( this == (CViewSlider *)78 )
      return CViewSlider::_OnNotify((CViewSlider *)a2, (struct tagNMHDR *)HIDWORD(wParam));
    if ( this != (CViewSlider *)1 )
    {
      if ( this != (CViewSlider *)2 )
      {
        if ( this != (CViewSlider *)6 )
        {
          if ( this == (CViewSlider *)20 )
          {
            hdc = BeginPaint(a1, &Paint);
            GetClientRect(a1, &Rect);
            if ( GetClipBox(hdc, &rect) == 1 )
              rect = Rect;
            pRect.left = Rect.left;
            pRect.top = Rect.top;
            pRect.bottom = Rect.bottom;
            Rect.left += g_nStartX + g_sSlider;
            pRect.right = Rect.left;
            qrc = Rect;
            qrc.right -= GetSystemMetrics(45);
            qrc.left += GetSystemMetrics(45);
            if ( *(_DWORD *)(a2 + 104) )
            {
              v8 = 0;
              DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 13, 0, &pRect, &rect);
              DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 9, 0, &Rect, &rect);
              if ( GetThemePartSize(*(HTHEME *)(a2 + 104), hdc, 15, 0, 0, TS_TRUE, &psz) >= 0 )
              {
                qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 136) + *(_DWORD *)(a2 + 132)) >> 1) - psz.cy / 2 - 1;
                qrc.bottom = psz.cy + qrc.top;
                DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 15, 0, &qrc, &rect);
                qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 136) + *(_DWORD *)(a2 + 140)) >> 1) - psz.cy / 2 - 1;
                qrc.bottom = psz.cy + qrc.top;
                DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 15, 0, &qrc, &rect);
                qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 140) + *(_DWORD *)(a2 + 144)) >> 1) - psz.cy / 2 - 1;
                qrc.bottom = psz.cy + qrc.top;
                DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 15, 0, &qrc, &rect);
                qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 144) + *(_DWORD *)(a2 + 148)) >> 1) - psz.cy / 2 - 1;
                qrc.bottom = qrc.top + psz.cy;
                DrawThemeBackground(*(HTHEME *)(a2 + 104), hdc, 15, 0, &qrc, &rect);
              }
            }
            else
            {
              SysColor = GetSysColor(4);
              SHFillRectClr(hdc, &rect, SysColor);
              SystemMetrics = GetSystemMetrics(46);
              qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 136) + *(_DWORD *)(a2 + 132)) >> 1) - SystemMetrics / 2 - 1;
              qrc.bottom = SystemMetrics + qrc.top;
              DrawEdge(hdc, &qrc, 6u, 2u);
              qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 136) + *(_DWORD *)(a2 + 140)) >> 1) - SystemMetrics / 2 - 1;
              qrc.bottom = SystemMetrics + qrc.top;
              DrawEdge(hdc, &qrc, 6u, 2u);
              qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 140) + *(_DWORD *)(a2 + 144)) >> 1) - SystemMetrics / 2 - 1;
              qrc.bottom = SystemMetrics + qrc.top;
              DrawEdge(hdc, &qrc, 6u, 2u);
              qrc.top = ((unsigned int)(*(_DWORD *)(a2 + 144) + *(_DWORD *)(a2 + 148)) >> 1) - SystemMetrics / 2 - 1;
              qrc.bottom = SystemMetrics + qrc.top;
              DrawEdge(hdc, &qrc, 6u, 2u);
              v8 = 0;
            }
            EndPaint(a1, &Paint);
            return v8;
          }
          return DefWindowProcW(a1, (UINT)this, wParam, *(LPARAM *)v16);
        }
        if ( (_WORD)wParam || *(_DWORD *)(a2 + 108) )
          return v8;
LABEL_16:
        v15 = *(HWND *)(a2 + 32);
        *(_DWORD *)(a2 + 108) = 1;
        DestroyWindow(v15);
        return v8;
      }
      RemoveWindowSubclass((HWND)1, *(SUBCLASSPROC *)v16, *(UINT_PTR *)&v16[4]);
      v13 = *(ViewControl **)(a2 + 164);
      if ( v13 )
      {
        ViewControl::UnFreeze(v13);
        *(_DWORD *)(a2 + 164) = 0;
      }
      CViewSlider::Release((CViewSlider *)a2);
      SetWindowLongW(a1, 0, 0);
      return v8;
    }
    return CViewSlider::_OnCreate((CViewSlider *)a2, a1);
  }
  if ( this == (CViewSlider *)256 )
  {
    if ( !*(_DWORD *)(a2 + 160) )
    {
      SendMessageW(*(HWND *)(a2 + 32), 0x127u, 0x30002uLL, *(LPARAM *)v16);
      v9 = HIDWORD(wParam);
      *(_DWORD *)(a2 + 160) = 1;
    }
    if ( (_DWORD)wParam != 13 && (_DWORD)wParam != 27 )
      return DefWindowProcW(a1, 0x100u, __PAIR64__(v9, wParam), *(LPARAM *)v16);
    goto LABEL_16;
  }
  if ( this == (CViewSlider *)273 )
    return CViewSlider::_OnCommand((CViewSlider *)a2, wParam, 273);
  if ( this != (CViewSlider *)794 )
    return DefWindowProcW(a1, (UINT)this, wParam, *(LPARAM *)v16);
  if ( *(_DWORD *)(a2 + 104) )
  {
    CloseThemeData(*(HTHEME *)(a2 + 104));
    *(_DWORD *)(a2 + 104) = 0;
  }
  if ( (_DWORD)wParam )
    *(_DWORD *)(a2 + 104) = OpenThemeData(*(HWND *)(a2 + 32), L"Menu");
  InvalidateRect(a1, 0, 1);
  return v8;
}
