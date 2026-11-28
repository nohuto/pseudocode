/*
 * XREFs of ?s_DlgProc@CRenameDialog@@CGHPAUHWND__@@IIJ@Z @ 0x69CDB230
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CRenameDialog@@AAEHIIJ@Z @ 0x69CD8C1A (-_DlgProc@CRenameDialog@@AAEHIIJ@Z.c)
 */

int __userpurge CRenameDialog::s_DlgProc@<eax>(
        int a1@<esi>,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        CRenameDialog *dwNewLong)
{
  CRenameDialog *WindowLongW; // edi
  int v6; // ecx

  if ( a3 == 272 )
  {
    WindowLongW = dwNewLong;
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
    *(_DWORD *)dwNewLong = hWnd;
    *((_DWORD *)dwNewLong + 1) = GetDlgItem(hWnd, 102);
  }
  else
  {
    WindowLongW = (CRenameDialog *)GetWindowLongW(hWnd, 8);
  }
  if ( WindowLongW )
    return CRenameDialog::_DlgProc(WindowLongW, a1, a3, a4, v6);
  else
    return 0;
}
