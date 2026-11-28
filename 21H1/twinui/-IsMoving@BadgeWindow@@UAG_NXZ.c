/*
 * XREFs of ?IsMoving@BadgeWindow@@UAG_NXZ @ 0x100D1B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall BadgeWindow::IsMoving(BadgeWindow *this)
{
  return *((_BYTE *)this + 76);
}
