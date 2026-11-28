/*
 * XREFs of ?GetRect@BadgeWindow@@UAG?AUCRect@Geometry@@XZ @ 0x1023B0D0
 * Callers:
 *     ?EndDrag@BadgeWindow@@AAEXXZ @ 0x1023AF49 (-EndDrag@BadgeWindow@@AAEXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z @ 0x1023B59D (-OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

LPRECT __stdcall BadgeWindow::GetRect(int a1, LPRECT lpRect)
{
  lpRect->left = 0;
  lpRect->top = 0;
  lpRect->right = 0;
  lpRect->bottom = 0;
  GetWindowRect(*(HWND *)(a1 + 16), lpRect);
  return lpRect;
}
