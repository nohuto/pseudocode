/*
 * XREFs of ?_OnEraseBackground@CRatingsControl@@AAEJPAUHWND__@@PAUHDC__@@@Z @ 0x69BBAE00
 * Callers:
 *     ?_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBB247 (-_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRatingsControl::_OnEraseBackground(CRatingsControl *this, HWND hWnd, HDC hdc)
{
  HBRUSH SysColorBrush; // eax
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  GetClientRect(hWnd, &Rect);
  if ( DrawThemeParentBackground(hWnd, hdc, &Rect) )
  {
    SysColorBrush = GetSysColorBrush(5);
    FillRect(hdc, &Rect, SysColorBrush);
  }
  return 1;
}
