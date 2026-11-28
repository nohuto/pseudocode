/*
 * XREFs of ?IsWindowOwner@CSFToolbar@@UAGJPAUHWND__@@@Z @ 0x69CD7910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[41] && a2 != this[42] && a2 != this[40];
}
