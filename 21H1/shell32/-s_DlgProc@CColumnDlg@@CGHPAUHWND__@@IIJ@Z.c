/*
 * XREFs of ?s_DlgProc@CColumnDlg@@CGHPAUHWND__@@IIJ@Z @ 0x69C0D700
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E (-DlgProc@CColumnDlg@@AAEHIIJ@Z.c)
 */

BOOL __stdcall CColumnDlg::s_DlgProc(HWND hWnd, unsigned int a2, WPARAM a3)
{
  HWND *WindowLongW; // edi

  WindowLongW = (HWND *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    WindowLongW = (HWND *)HIDWORD(a3);
    *(_DWORD *)(HIDWORD(a3) + 4) = hWnd;
    SetWindowLongW(hWnd, 8, SHIDWORD(a3));
  }
  return WindowLongW && CColumnDlg::DlgProc(WindowLongW, a2, a3);
}
