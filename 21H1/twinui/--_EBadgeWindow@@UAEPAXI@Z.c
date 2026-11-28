/*
 * XREFs of ??_EBadgeWindow@@UAEPAXI@Z @ 0x1023AC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindow@@UAE@XZ @ 0x1023AB46 (--1BadgeWindow@@UAE@XZ.c)
 */

BadgeWindow *__thiscall BadgeWindow::`vector deleting destructor'(BadgeWindow *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
