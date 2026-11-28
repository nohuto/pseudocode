/*
 * XREFs of ?s_PropSheetDlgProc@CSummaryPage@@CGHPAUHWND__@@IIJ@Z @ 0x69B41C40
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C (-DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CSummaryPage::s_PropSheetDlgProc(HWND hWnd, CSummaryPage *a2, WPARAM a3)
{
  HWND *WindowLongW; // esi
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+4h] [ebp-8h]

  if ( a2 == (CSummaryPage *)272 )
  {
    WindowLongW = *(HWND **)(HIDWORD(a3) + 28);
    SetWindowLongW(hWnd, 8, (LONG)WindowLongW);
  }
  else
  {
    WindowLongW = (HWND *)GetWindowLongW(hWnd, 8);
  }
  result = 0;
  if ( WindowLongW )
    return CSummaryPage::DlgProc(hWnd, WindowLongW, a2, a3, v5, v6);
  return result;
}
