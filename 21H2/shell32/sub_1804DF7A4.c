/*
 * XREFs of sub_1804DF7A4 @ 0x1804DF7A4
 * Callers:
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     sub_1804DF150 @ 0x1804DF150 (sub_1804DF150.c)
 */

LRESULT __fastcall sub_1804DF7A4(HWND hWnd, UINT Msg, HWND wParam, LPARAM lParam)
{
  HWND v6; // rdx
  HWND v8; // rdi
  LRESULT result; // rax

  v6 = qword_1807073F0;
  v8 = hWnd;
  if ( wParam == qword_1807073F0 )
  {
    KillTimer(hWnd, 1uLL);
    v6 = qword_1807073D8;
    qword_1807073D8 = 0LL;
    hWnd = v8;
    qword_1807073F0 = 0LL;
    dword_1807073E0 = 0;
  }
  else
  {
    result = 0LL;
    if ( wParam != qword_1807073D8 )
      return result;
  }
  return sub_1804DF150(hWnd, v6, Msg, (WPARAM)wParam, lParam, 0);
}
