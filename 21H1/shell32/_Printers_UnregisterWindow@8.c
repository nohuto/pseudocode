/*
 * XREFs of _Printers_UnregisterWindow@8 @ 0x69A365E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall Printers_UnregisterWindow(int a1, HWND hWnd)
{
  return DestroyWindow(hWnd);
}
