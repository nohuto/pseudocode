/*
 * XREFs of sub_1805283E0 @ 0x1805283E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180528334 @ 0x180528334 (sub_180528334.c)
 */

LRESULT __fastcall sub_1805283E0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  int v8; // eax
  __int64 v9; // r9

  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v8 = sub_180528334(hWnd, wParam);
  v9 = 0LL;
  if ( v8 < 0 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  return v9;
}
