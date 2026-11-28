/*
 * XREFs of ?BrowseForDirDlgProc@CBrowseForFolder@@CGHPAUHWND__@@IIJ@Z @ 0x69ABBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CBrowseForFolder::BrowseForDirDlgProc(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        CBrowseForFolder *dwNewLong)
{
  int v4; // esi
  CBrowseForFolder *WindowLongW; // edi

  v4 = 0;
  WindowLongW = (CBrowseForFolder *)GetWindowLongW(hWnd, -21);
  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    SetWindowLongW(hWnd, -21, (LONG)dwNewLong);
    v4 = 1;
  }
  if ( WindowLongW )
    return CBrowseForFolder::_DlgProc(WindowLongW, hWnd, a2, a3, (BOOL)dwNewLong);
  return v4;
}
