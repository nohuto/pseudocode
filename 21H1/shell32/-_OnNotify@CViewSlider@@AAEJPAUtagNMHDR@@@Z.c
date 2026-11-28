/*
 * XREFs of ?_OnNotify@CViewSlider@@AAEJPAUtagNMHDR@@@Z @ 0x69BAF2EE
 * Callers:
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 */

int __thiscall CViewSlider::_OnNotify(CViewSlider *this, struct tagNMHDR *a2)
{
  int v2; // esi
  int SystemMetrics; // eax
  LONG cy; // edi
  DWORD SysColor; // eax
  int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  HWND v12; // [esp-10h] [ebp-74h]
  HWND v13; // [esp-10h] [ebp-74h]
  HWND v14; // [esp-10h] [ebp-74h]
  HWND hwndFrom; // [esp-Ch] [ebp-70h]
  HWND v16; // [esp-Ch] [ebp-70h]
  HWND v17; // [esp-Ch] [ebp-70h]
  LONG v18; // [esp+Ch] [ebp-58h]
  LONG v19; // [esp+10h] [ebp-54h]
  RECT Points; // [esp+14h] [ebp-50h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-40h] BYREF
  tagRECT rect; // [esp+34h] [ebp-30h] BYREF
  SIZE psz; // [esp+44h] [ebp-20h] BYREF
  tagRECT v24; // [esp+4Ch] [ebp-18h] BYREF

  v2 = 0;
  psz.cy = (LONG)this;
  if ( LODWORD(a2->idFrom) == -1502 )
    return CViewSlider::_UpdatePosition(this, HIDWORD(a2->idFrom), a2->code & 5, 0);
  if ( LODWORD(a2->idFrom) == -12 && HIDWORD(a2->idFrom) == 1 && !HIDWORD(a2[1].idFrom) )
  {
    if ( GetClipBox((HDC)a2->code, &rect) == 1 )
    {
      rect.left = *(&a2->code + 1);
      rect.top = (LONG)a2[1].hwndFrom;
      rect.right = *((_DWORD *)&a2[1].hwndFrom + 1);
      rect.bottom = a2[1].idFrom;
    }
    memset(&Rect, 0, sizeof(Rect));
    GetClientRect(*(HWND *)(psz.cy + 32), &Rect);
    Points.left = Rect.left;
    Points.top = Rect.top;
    Points.bottom = Rect.bottom;
    Rect.left += g_nStartX + g_sSlider;
    Points.right = Rect.left;
    v24 = Rect;
    v18 = v24.right - GetSystemMetrics(45);
    SystemMetrics = GetSystemMetrics(45);
    cy = psz.cy;
    v2 = 0;
    v19 = v24.left + SystemMetrics;
    if ( *(_DWORD *)(psz.cy + 104) )
    {
      MapWindowPoints(*(HWND *)(psz.cy + 32), a2->hwndFrom, (LPPOINT)&Points, 2u);
      DrawThemeBackground(*(HTHEME *)(cy + 104), (HDC)a2->code, 13, 0, &Points, &rect);
      if ( GetThemePartSize(*(HTHEME *)(cy + 104), (HDC)a2->code, 15, 0, 0, TS_TRUE, &psz) >= 0 )
      {
        v24.top = ((unsigned int)(*(_DWORD *)(cy + 136) + *(_DWORD *)(cy + 132)) >> 1) - psz.cy / 2 - 1;
        v24.bottom = psz.cy + v24.top;
        hwndFrom = a2->hwndFrom;
        v24.left = v19;
        v12 = *(HWND *)(cy + 32);
        v24.right = v18;
        MapWindowPoints(v12, hwndFrom, (LPPOINT)&v24, 2u);
        DrawThemeBackground(*(HTHEME *)(cy + 104), (HDC)a2->code, 15, 0, &v24, &rect);
        v24.top = ((unsigned int)(*(_DWORD *)(cy + 136) + *(_DWORD *)(cy + 140)) >> 1) - psz.cy / 2 - 1;
        v24.bottom = psz.cy + v24.top;
        v16 = a2->hwndFrom;
        v24.left = v19;
        v13 = *(HWND *)(cy + 32);
        v24.right = v18;
        MapWindowPoints(v13, v16, (LPPOINT)&v24, 2u);
        DrawThemeBackground(*(HTHEME *)(cy + 104), (HDC)a2->code, 15, 0, &v24, &rect);
        v24.top = ((unsigned int)(*(_DWORD *)(cy + 140) + *(_DWORD *)(cy + 144)) >> 1) - psz.cy / 2 - 1;
        v24.bottom = psz.cy + v24.top;
        v24.left = v19;
        v24.right = v18;
        MapWindowPoints(*(HWND *)(cy + 32), a2->hwndFrom, (LPPOINT)&v24, 2u);
        DrawThemeBackground(*(HTHEME *)(cy + 104), (HDC)a2->code, 15, 0, &v24, &rect);
        v24.top = ((unsigned int)(*(_DWORD *)(cy + 144) + *(_DWORD *)(cy + 148)) >> 1) - psz.cy / 2 - 1;
        v24.bottom = psz.cy + v24.top;
        v17 = a2->hwndFrom;
        v24.left = v19;
        v14 = *(HWND *)(cy + 32);
        v24.right = v18;
        MapWindowPoints(v14, v17, (LPPOINT)&v24, 2u);
        DrawThemeBackground(*(HTHEME *)(cy + 104), (HDC)a2->code, 15, 0, &v24, &rect);
      }
    }
    else
    {
      SysColor = GetSysColor(4);
      SHFillRectClr(a2->code, &rect, SysColor);
      v6 = GetSystemMetrics(46);
      v24.left = v19;
      v7 = ((unsigned int)(*(_DWORD *)(psz.cy + 136) + *(_DWORD *)(psz.cy + 132)) >> 1) - v6 / 2;
      v24.right = v18;
      v24.top = v7 - 1;
      v24.bottom = v7 - 1 + v6;
      MapWindowPoints(*(HWND *)(psz.cy + 32), a2->hwndFrom, (LPPOINT)&v24, 2u);
      DrawEdge((HDC)a2->code, &v24, 6u, 2u);
      v24.left = v19;
      v8 = ((unsigned int)(*(_DWORD *)(psz.cy + 136) + *(_DWORD *)(psz.cy + 140)) >> 1) - v6 / 2;
      v24.right = v18;
      v24.top = v8 - 1;
      v24.bottom = v6 + v8 - 1;
      MapWindowPoints(*(HWND *)(psz.cy + 32), a2->hwndFrom, (LPPOINT)&v24, 2u);
      DrawEdge((HDC)a2->code, &v24, 6u, 2u);
      v24.left = v19;
      v9 = ((unsigned int)(*(_DWORD *)(psz.cy + 140) + *(_DWORD *)(psz.cy + 144)) >> 1) - v6 / 2;
      v24.right = v18;
      v24.top = v9 - 1;
      v24.bottom = v6 + v9 - 1;
      MapWindowPoints(*(HWND *)(psz.cy + 32), a2->hwndFrom, (LPPOINT)&v24, 2u);
      DrawEdge((HDC)a2->code, &v24, 6u, 2u);
      v24.left = v19;
      v10 = ((unsigned int)(*(_DWORD *)(psz.cy + 144) + *(_DWORD *)(psz.cy + 148)) >> 1) - v6 / 2;
      v24.right = v18;
      v24.top = v10 - 1;
      v24.bottom = v6 + v10 - 1;
      MapWindowPoints(*(HWND *)(psz.cy + 32), a2->hwndFrom, (LPPOINT)&v24, 2u);
      DrawEdge((HDC)a2->code, &v24, 6u, 2u);
      return 0;
    }
  }
  return v2;
}
