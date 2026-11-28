/*
 * XREFs of ?HasForeground@BadgeWindow@@UAG_NXZ @ 0x1023B100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall BadgeWindow::HasForeground(BadgeWindow *this)
{
  return *((_DWORD *)this + 4) == (_DWORD)GetForegroundWindow();
}
