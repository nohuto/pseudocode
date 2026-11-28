/*
 * XREFs of sub_180068D20 @ 0x180068D20
 * Callers:
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180068D20(HWND hWnd)
{
  __int16 v2; // ax

  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  SendMessageW(hWnd, 0x403u, 2uLL, 0x7FFFLL);
  v2 = SendMessageW(hWnd, 0x415u, 3uLL, 0LL);
  SendMessageW(hWnd, 0x403u, 3uLL, (unsigned __int16)(2 * v2));
  SendMessageW(hWnd, 0x41Au, 0LL, (LPARAM)&lParam);
  return SendMessageW(hWnd, 0x418u, 0LL, 300LL);
}
