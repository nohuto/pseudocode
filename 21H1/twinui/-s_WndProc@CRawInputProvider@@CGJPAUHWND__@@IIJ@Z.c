/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CGJPAUHWND__@@IIJ@Z @ 0x10348360
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CRawInputProvider@@AAEJIIJ@Z @ 0x103482CA (-_WndProc@CRawInputProvider@@AAEJIIJ@Z.c)
 */

int __stdcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // esi
  CRawInputProvider *WindowLongW; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = 0;
  if ( Msg == 2 )
  {
    SetWindowLongW(hWnd, 0, 0);
  }
  else
  {
    WindowLongW = (CRawInputProvider *)GetWindowLongW(hWnd, 0);
    if ( WindowLongW )
      return CRawInputProvider::_WndProc(WindowLongW, Msg, wParam, (HRAWINPUT)HIDWORD(wParam));
    else
      return DefWindowProcW(hWnd, Msg, wParam, _0);
  }
  return v3;
}
