/*
 * XREFs of sub_18024007C @ 0x18024007C
 * Callers:
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 */

__int64 __fastcall sub_18024007C(HMENU hMenu, __int64 a2, int a3, int a4, int a5, HWND hWnd)
{
  unsigned int v7; // ebp
  LONG WindowLongW; // eax
  HWND v11; // rdi
  HWND ForegroundWindow; // rsi

  v7 = 0;
  WindowLongW = GetWindowLongW(hWnd, -20);
  v11 = sub_180076EC0(
          (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
          L"Static",
          0LL,
          0,
          a3,
          a4,
          1,
          1,
          0LL,
          0LL,
          hInstance,
          0LL);
  if ( v11 )
  {
    ForegroundWindow = GetForegroundWindow();
    SetForegroundWindow(v11);
    SetFocus(v11);
    v7 = TrackPopupMenu(hMenu, 0x102u, a3, a4, 0, v11, 0LL);
    if ( v7 && hWnd )
    {
      SetForegroundWindow(hWnd);
      SetFocus(hWnd);
    }
    else if ( ForegroundWindow )
    {
      SetForegroundWindow(ForegroundWindow);
    }
    DestroyWindow(v11);
  }
  return v7;
}
