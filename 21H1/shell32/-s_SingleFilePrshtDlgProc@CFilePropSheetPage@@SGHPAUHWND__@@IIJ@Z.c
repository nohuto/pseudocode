/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z @ 0x69B819F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  HWND *WindowLongW; // eax

  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, 8, *(_DWORD *)(a4 + 28));
    WindowLongW = *(HWND **)(a4 + 28);
  }
  else
  {
    WindowLongW = (HWND *)GetWindowLongW(hWnd, 8);
  }
  if ( WindowLongW )
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongW, hWnd, a2, a3, a4);
  else
    return 0;
}
