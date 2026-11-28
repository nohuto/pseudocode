/*
 * XREFs of ?s_ViewWndProc@CSharePointView@@CGJPAUHWND__@@IIJ@Z @ 0x69C1F030
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSetFocus@CSharePointView@@AAEXXZ @ 0x69C1D227 (-OnSetFocus@CSharePointView@@AAEXXZ.c)
 *     ?_ShowProgress@CSharePointView@@AAEXH@Z @ 0x69C1EE79 (-_ShowProgress@CSharePointView@@AAEXH@Z.c)
 */

HBRUSH __stdcall CSharePointView::s_ViewWndProc(HWND hWnd, UINT Msg, HDC hdc, unsigned int a4)
{
  HWND *WindowLongW; // eax
  HWND *v5; // ebx
  unsigned int v6; // esi
  COLORREF SysColor; // eax
  LPARAM v9; // [esp+0h] [ebp-8h]

  WindowLongW = (HWND *)GetWindowLongW(hWnd, -21);
  v5 = WindowLongW;
  if ( Msg == 1 )
  {
    v6 = a4;
    SetWindowLongW(hWnd, -21, *(_DWORD *)a4);
  }
  else
  {
    if ( WindowLongW )
    {
      switch ( Msg )
      {
        case 5u:
          SetWindowPos(WindowLongW[434], 0, 0, 0, (unsigned __int16)a4, HIWORD(a4), 6u);
          SetWindowPos(v5[435], 0, 0, 0, (unsigned __int16)a4, HIWORD(a4), 6u);
          break;
        case 7u:
          CSharePointView::OnSetFocus(WindowLongW);
          break;
        case 0x113u:
          CSharePointView::_ShowProgress(WindowLongW, 1);
          break;
        case 0x138u:
          SysColor = GetSysColor(5);
          SetBkColor(hdc, SysColor);
          return GetSysColorBrush(5);
      }
    }
    v6 = a4;
  }
  return (HBRUSH)DefWindowProcW(hWnd, Msg, __PAIR64__(v6, (unsigned int)hdc), v9);
}
