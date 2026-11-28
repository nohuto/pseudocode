/*
 * XREFs of ?s_DialogProc@CManageLibraryDialog@@KGHPAUHWND__@@IIJ@Z @ 0x69BFD040
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogProc@CManageLibraryDialog@@IAEHIIJ@Z @ 0x69BFC684 (-DialogProc@CManageLibraryDialog@@IAEHIIJ@Z.c)
 */

int __stdcall CManageLibraryDialog::s_DialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned int a3,
        CManageLibraryDialog *dwNewLong)
{
  CManageLibraryDialog *WindowLongW; // edi

  WindowLongW = (CManageLibraryDialog *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    *((_DWORD *)dwNewLong + 126) = hWnd;
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  }
  if ( WindowLongW )
    return CManageLibraryDialog::DialogProc(WindowLongW, a2, a3, (int)dwNewLong);
  else
    return 0;
}
