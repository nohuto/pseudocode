/*
 * XREFs of ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69B81770
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B7553D (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CFilePropSheetPage::s_AdvancedFileAttribsDlgProc(
        HWND hWnd,
        unsigned int a2,
        __int16 a3,
        CFilePropSheetPage *dwNewLong)
{
  CFilePropSheetPage *WindowLongW; // esi
  int v5; // ecx

  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  }
  else
  {
    WindowLongW = (CFilePropSheetPage *)GetWindowLongW(hWnd, 8);
  }
  if ( WindowLongW )
    return CFilePropSheetPage::_AdvancedFileAttribsDlgProc(WindowLongW, hWnd, a2, a3, v5);
  else
    return 0;
}
