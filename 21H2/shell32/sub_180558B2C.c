/*
 * XREFs of sub_180558B2C @ 0x180558B2C
 * Callers:
 *     sub_1805583C0 @ 0x1805583C0 (sub_1805583C0.c)
 *     sub_180559660 @ 0x180559660 (sub_180559660.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180558B2C(HWND hWnd, int a2)
{
  LONG WindowLongW; // edi
  LONG v5; // ebp
  LONG v6; // edi

  WindowLongW = GetWindowLongW(hWnd, -16);
  v5 = GetWindowLongW(hWnd, -20);
  if ( a2 )
    v6 = WindowLongW & 0xFF3FFFFF | 0x800000;
  else
    v6 = WindowLongW & 0xFF3FFFFF | 0x400000;
  SetWindowLongW(hWnd, -16, v6);
  SetWindowLongW(hWnd, -20, v5);
  SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
  return UpdateWindow(hWnd);
}
