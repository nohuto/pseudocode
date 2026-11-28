/*
 * XREFs of ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7830
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803A6220 (-_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_RecursivePromptDlgProc(HWND a1, int a2, __int16 a3, CFilePropSheetPage *a4)
{
  LONG_PTR WindowLongPtrW; // r14
  int v9; // edi
  INT_PTR v10; // rdi

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0LL;
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 1296) = IsDlgButtonChecked(a1, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      LOBYTE(v10) = a3 != 2;
      EndDialog(a1, v10);
    }
    return 0LL;
  }
  SetWindowLongPtrW(a1, 16, (LONG_PTR)a4);
  CFilePropSheetPage::_OnInitRecursivePrompt(a4, a1);
  return 1LL;
}
