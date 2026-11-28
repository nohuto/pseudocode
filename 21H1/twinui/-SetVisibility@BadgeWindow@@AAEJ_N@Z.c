/*
 * XREFs of ?SetVisibility@BadgeWindow@@AAEJ_N@Z @ 0x1023BC4E
 * Callers:
 *     ?Hide@BadgeWindow@@UAGJXZ @ 0x1023B120 (-Hide@BadgeWindow@@UAGJXZ.c)
 *     ?Show@BadgeWindow@@UAGJXZ @ 0x1023BC80 (-Show@BadgeWindow@@UAGJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UAG_NXZ @ 0x1023B180 (-IsVisible@BadgeWindow@@UAG_NXZ.c)
 */

int __thiscall BadgeWindow::SetVisibility(HWND *this, bool a2)
{
  if ( BadgeWindow::IsVisible(this) != a2 )
    ShowWindow(this[4], 8 * a2);
  return 0;
}
