/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@UAGJPAUHWND__@@@Z @ 0x69CE30A0
 * Callers:
 *     ?IsWindowOwner@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@@Z @ 0x699B52D0 (-IsWindowOwner@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CMenuSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return this[41] != a2 && this[40] != a2 && a2 != HWND_BROADCAST;
}
