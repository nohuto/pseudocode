/*
 * XREFs of ?IsVisible@BadgeWindow@@UAG_NXZ @ 0x1023B180
 * Callers:
 *     ?OnForegroundLost@BadgeWindow@@AAEXXZ @ 0x1023B3BE (-OnForegroundLost@BadgeWindow@@AAEXXZ.c)
 *     ?OnKeyDown@BadgeWindow@@AAEXI@Z @ 0x1023B477 (-OnKeyDown@BadgeWindow@@AAEXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AAEXI@Z @ 0x1023B4AC (-OnKeyUp@BadgeWindow@@AAEXI@Z.c)
 *     ?SetVisibility@BadgeWindow@@AAEJ_N@Z @ 0x1023BC4E (-SetVisibility@BadgeWindow@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[4]);
}
