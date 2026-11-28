/*
 * XREFs of ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180068040
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800680F0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, const WCHAR *lParam)
{
  CEdgeUiInput *WindowLongPtrW; // rbx

  WindowLongPtrW = (CEdgeUiInput *)GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return CEdgeUiInput::_WndProc(WindowLongPtrW, Msg, wParam, lParam, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *(CEdgeUiInput **)lParam;
    *((_QWORD *)WindowLongPtrW + 17) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    return CEdgeUiInput::_WndProc(WindowLongPtrW, Msg, wParam, lParam, 0);
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
