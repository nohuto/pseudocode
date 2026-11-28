/*
 * XREFs of ?s_NotifyWindowProc@CMultiComplete@@CGJPAUHWND__@@IIJ@Z @ 0x69C3EBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultiComplete::s_NotifyWindowProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  CMultiComplete *WindowLongW; // eax

  WindowLongW = (CMultiComplete *)GetWindowLongW(hWnd, 0);
  if ( WindowLongW )
    return CMultiComplete::_NotifyWindowProc(WindowLongW, hWnd, a2, a3, a4);
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
