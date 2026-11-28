/*
 * XREFs of ?IsWindowOwner@CToolbarMenu@@UAGJPAUHWND__@@@Z @ 0x69CE83F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CToolbarMenu::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2];
}
