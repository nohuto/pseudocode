/*
 * XREFs of ?_DoNCPaint@CMenuDeskBar@@IAEXPAUHWND__@@PAUHDC__@@@Z @ 0x69CD1E37
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD28C0 (-v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDB859 (-SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z.c)
 */

void __thiscall CMenuDeskBar::_DoNCPaint(CMenuDeskBar *this, HWND hWnd, HDC hdc)
{
  HDC SysColor; // eax
  const struct tagRECT *v5; // [esp+0h] [ebp-20h]
  unsigned int v6; // [esp+4h] [ebp-1Ch]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( !*((_DWORD *)this + 41) )
  {
    GetWindowRect(hWnd, &Rect);
    OffsetRect(&Rect, -Rect.left, -Rect.top);
    if ( hdc )
    {
      if ( (*((_BYTE *)this + 160) & 4) != 0 )
      {
        SysColor = (HDC)GetSysColor(16);
        SHOutlineRect(SysColor, v5, v6);
      }
      else
      {
        DrawEdge(hdc, &Rect, 1u, 0xFu);
      }
    }
  }
}
