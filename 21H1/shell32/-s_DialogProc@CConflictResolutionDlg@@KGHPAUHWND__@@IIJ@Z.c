/*
 * XREFs of ?s_DialogProc@CConflictResolutionDlg@@KGHPAUHWND__@@IIJ@Z @ 0x69BFA190
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z @ 0x69BF829C (-DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z.c)
 */

int __stdcall CConflictResolutionDlg::s_DialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        CConflictResolutionDlg *dwNewLong)
{
  CConflictResolutionDlg *WindowLongW; // edi

  WindowLongW = (CConflictResolutionDlg *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    *((_DWORD *)dwNewLong + 41) = hWnd;
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  }
  if ( WindowLongW )
    return CConflictResolutionDlg::DialogProc(WindowLongW, a2, a3, (int)dwNewLong);
  else
    return 0;
}
