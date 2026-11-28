/*
 * XREFs of ?GlobalFolderOptionStubWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x69C6C410
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall GlobalFolderOptionStubWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  HWND Window; // esi
  LONG WindowLongW; // eax
  LPARAM v6[20]; // [esp+0h] [ebp-A8h] BYREF

  if ( Msg != 28 )
    return DefWindowProcW(hWnd, Msg, wParam, v6[0]);
  Window = GetWindow(hWnd, 3u);
  GetClassNameW(Window, (LPWSTR)v6 + 2, 80);
  if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)v6 + 2, -1, L"IME", -1) == 2 )
    Window = GetWindow(Window, 3u);
  if ( GetWindow(Window, 4u) == hWnd )
  {
    WindowLongW = GetWindowLongW(Window, -20);
    if ( (WindowLongW & 0x40080) == 0 )
      SetWindowLongW(Window, -20, WindowLongW | 0x40000);
  }
  return 0;
}
