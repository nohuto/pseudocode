/*
 * XREFs of ?_DoPaint@CMenuDeskBar@@IAEJPAUHWND__@@PAUHDC__@@K@Z @ 0x69CD1EBF
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD28C0 (-v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuDeskBar::_DoPaint(CMenuDeskBar *this, HWND hWnd, HDC hdc, unsigned int a4)
{
  HDC v5; // esi
  HDC CompatibleDC; // edx
  int v7; // edi
  int v8; // ecx
  HGDIOBJ v9; // esi
  HBRUSH SolidBrush; // eax
  int nSavedDC; // [esp+Ch] [ebp-28h]
  int v13; // [esp+10h] [ebp-24h]
  HDC hdcSrc; // [esp+14h] [ebp-20h]
  HDC hDC; // [esp+18h] [ebp-1Ch]
  tagRECT Rect; // [esp+1Ch] [ebp-18h] BYREF

  nSavedDC = SaveDC(hdc);
  GetClientRect(hWnd, &Rect);
  v5 = hdc;
  CompatibleDC = CreateCompatibleDC(hdc);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v13 = 0;
    v7 = 0;
    v8 = *((_DWORD *)this + 40);
    if ( (v8 & 4) == 0 )
      v7 = ((unsigned __int8)v8 >> 1) & 1;
    if ( *((_DWORD *)this + 33) <= Rect.bottom - Rect.top + 1 )
    {
      v9 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 30));
      BitBlt(
        hdc,
        v7,
        Rect.bottom - *((_DWORD *)this + 33) - v7,
        *((_DWORD *)this + 32),
        *((_DWORD *)this + 33),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v13 = *((_DWORD *)this + 33);
      SelectObject(hdcSrc, v9);
      v8 = *((_DWORD *)this + 40);
      v5 = hdc;
    }
    Rect.right = v7 + *((_DWORD *)this + 32);
    if ( (v8 & 6) == 2 && !*((_DWORD *)this + 41) )
      DrawEdge(v5, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 34));
    hDC = (HDC)SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v7 + v13;
      if ( (*((_BYTE *)this + 160) & 2) != 0 )
      {
        Rect.left += v7;
        Rect.top += v7;
      }
      FillRect(v5, &Rect, SolidBrush);
      DeleteObject(hDC);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(v5, nSavedDC);
  return 0;
}
