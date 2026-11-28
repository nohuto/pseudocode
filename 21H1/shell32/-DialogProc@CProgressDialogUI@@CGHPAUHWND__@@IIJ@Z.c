/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CGHPAUHWND__@@IIJ@Z @ 0x69BBF490
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z @ 0x69BC2BF0 (-_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z.c)
 */

int __stdcall CProgressDialogUI::DialogProc(HWND hWnd, unsigned int a2, unsigned int a3, CProgressDialogUI *dwNewLong)
{
  int v4; // esi
  unsigned int v5; // ecx
  CProgressDialogUI *WindowLongW; // eax

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
    return CProgressDialogUI::_OnInitDlg(dwNewLong, hWnd, v5);
  }
  WindowLongW = (CProgressDialogUI *)GetWindowLongW(hWnd, 8);
  if ( WindowLongW )
    return CProgressDialogUI::_DialogProc(WindowLongW, hWnd, a2, a3, (LPSTREAM)dwNewLong);
  return v4;
}
