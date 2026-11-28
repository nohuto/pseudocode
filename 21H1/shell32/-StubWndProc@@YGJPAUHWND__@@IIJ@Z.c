/*
 * XREFs of ?StubWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x69A35E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowClass@@YGHPAUHWND__@@PBG@Z @ 0x69A3619F (-_IsWindowClass@@YGHPAUHWND__@@PBG@Z.c)
 */

int __userpurge StubWndProc@<eax>(int a1@<edi>, HWND hWnd, UINT a3, WPARAM a4, LPARAM a5)
{
  HWND Window; // esi
  LONG v7; // eax
  HICON v8; // eax
  void *WindowLongW; // esi
  LPARAM v10; // [esp-4h] [ebp-8h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  if ( a3 == 2 )
  {
    LODWORD(v10) = a1;
    v8 = (HICON)SendMessageW(hWnd, 0x7Fu, 1uLL, v10);
    if ( v8 )
      DestroyIcon(v8);
    WindowLongW = (void *)GetWindowLongW(hWnd, 0);
    if ( WindowLongW )
    {
      SetWindowLongW(hWnd, 0, 0);
      SHFreeShared(WindowLongW, 0);
    }
  }
  else
  {
    if ( a3 != 28 )
      return DefWindowProcW(hWnd, a3, a4, a5);
    Window = GetWindow(hWnd, 3u);
    if ( _IsWindowClass((HWND)HIDWORD(v10), savedregs) )
      Window = GetWindow(Window, 3u);
    if ( GetWindow(Window, 4u) == hWnd )
    {
      v7 = GetWindowLongW(Window, -20);
      if ( (v7 & 0x40080) == 0 )
        SetWindowLongW(Window, -20, v7 | 0x40000);
    }
  }
  return 0;
}
