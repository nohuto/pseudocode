/*
 * XREFs of sub_1802A9F8C @ 0x1802A9F8C
 * Callers:
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1802A9F8C(HWND hWnd)
{
  int v2; // eax

  SetWindowTheme(hWnd, L"Explorer", 0LL);
  SendMessageW(hWnd, 0x112Cu, 4uLL, 4LL);
  v2 = SendMessageW(hWnd, 0x111Cu, 0LL, 0LL);
  return SendMessageW(hWnd, 0x111Bu, v2 + 1, 0LL);
}
