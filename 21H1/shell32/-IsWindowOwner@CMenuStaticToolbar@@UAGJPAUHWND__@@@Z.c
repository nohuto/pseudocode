/*
 * XREFs of ?IsWindowOwner@CMenuStaticToolbar@@UAGJPAUHWND__@@@Z @ 0x698DF170
 * Callers:
 *     ?IsWindowOwner@CMenuBand@@UAGJPAUHWND__@@@Z @ 0x698DEE00 (-IsWindowOwner@CMenuBand@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CMenuStaticToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2] && this[56] != a2 && a2 != HWND_BROADCAST;
}
