/*
 * XREFs of ?SetCheckboxes@@YGXPAUHWND__@@HKK@Z @ 0x69B7510D
 * Callers:
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B7553D (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge SetCheckboxes(int a1@<edx>, HWND a2@<ecx>, HWND a3, UINT uCheck, unsigned int a5, unsigned int a6)
{
  LPARAM v8; // [esp+0h] [ebp-8h]

  if ( a3 == (HWND)2 )
    SendDlgItemMessageW(a2, a1, 0xF4u, 6uLL, v8);
  CheckDlgButton(a2, a1, uCheck);
}
