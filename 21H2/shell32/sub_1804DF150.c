/*
 * XREFs of sub_1804DF150 @ 0x1804DF150
 * Callers:
 *     sub_1804DF390 @ 0x1804DF390 (sub_1804DF390.c)
 *     sub_1804DF548 @ 0x1804DF548 (sub_1804DF548.c)
 *     sub_1804DF7A4 @ 0x1804DF7A4 (sub_1804DF7A4.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1804DF150(HWND hWnd, HWND a2, UINT Msg, WPARAM wParam, LPARAM lParam, int a6)
{
  if ( !a2 || !IsWindow(a2) )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( a6 )
    return SendMessageW(a2, Msg, (WPARAM)hWnd, lParam);
  return PostMessageW(a2, Msg, (WPARAM)hWnd, lParam);
}
