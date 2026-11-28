/*
 * XREFs of _DragAcceptFiles@8 @ 0x6996CDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DragAcceptFiles(HWND hWnd, BOOL fAccept)
{
  LONG WindowLongW; // eax
  LONG v3; // eax

  WindowLongW = GetWindowLongW(hWnd, -20);
  if ( fAccept )
    v3 = WindowLongW | 0x10;
  else
    v3 = WindowLongW & 0xFFFFFFEF;
  SetWindowLongW(hWnd, -20, v3);
}
