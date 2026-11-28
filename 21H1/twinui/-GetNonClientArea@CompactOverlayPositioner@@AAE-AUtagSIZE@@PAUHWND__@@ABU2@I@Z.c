/*
 * XREFs of ?GetNonClientArea@CompactOverlayPositioner@@AAE?AUtagSIZE@@PAUHWND__@@ABU2@I@Z @ 0x101EBC0B
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 */

HWND __thiscall CompactOverlayPositioner::GetNonClientArea(
        CompactOverlayPositioner *this,
        HWND a2,
        HWND hWnd,
        LONG *a4,
        int nNumerator)
{
  LONG v5; // eax
  int v6; // eax
  LONG WindowLongW; // [esp-4h] [ebp-24h]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  Rect.left = 0;
  Rect.top = 0;
  Rect.right = *a4;
  Rect.bottom = a4[1];
  WindowLongW = GetWindowLongW(hWnd, -20);
  v5 = GetWindowLongW(hWnd, -16);
  AdjustWindowRectEx(&Rect, v5, 0, WindowLongW);
  *(_DWORD *)a2 = Rect.right - *a4 - Rect.left;
  *((_DWORD *)a2 + 1) = Rect.bottom - a4[1];
  v6 = IsHighContrast();
  *((_DWORD *)a2 + 1) += MulDiv((v6 != 0) + 1, nNumerator, 96);
  return a2;
}
