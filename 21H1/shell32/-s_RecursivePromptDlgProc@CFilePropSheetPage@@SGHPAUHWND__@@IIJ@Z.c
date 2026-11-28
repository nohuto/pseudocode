/*
 * XREFs of ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z @ 0x69B818F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AAEXPAUHWND__@@@Z @ 0x69B807B8 (-_OnInitRecursivePrompt@CFilePropSheetPage@@AAEXPAUHWND__@@@Z.c)
 */

int __userpurge CFilePropSheetPage::s_RecursivePromptDlgProc@<eax>(
        int a1@<edi>,
        HWND hWnd,
        unsigned int a3,
        __int16 a4,
        CFilePropSheetPage *dwNewLong)
{
  LONG WindowLongW; // ebx
  INT_PTR v7; // [esp-8h] [ebp-10h]

  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a3 != 272 )
  {
    if ( a3 == 273 )
    {
      HIDWORD(v7) = a1;
      if ( a4 == 1 )
      {
        *(_DWORD *)(WindowLongW + 1272) = IsDlgButtonChecked(hWnd, 13165) == 1;
LABEL_7:
        LODWORD(v7) = a4 != 2;
        EndDialog(hWnd, v7);
        return 0;
      }
      if ( a4 == 2 )
        goto LABEL_7;
    }
    return 0;
  }
  SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  CFilePropSheetPage::_OnInitRecursivePrompt(dwNewLong, hWnd);
  return 1;
}
