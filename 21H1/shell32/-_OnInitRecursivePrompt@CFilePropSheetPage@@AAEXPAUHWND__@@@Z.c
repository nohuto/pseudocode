/*
 * XREFs of ?_OnInitRecursivePrompt@CFilePropSheetPage@@AAEXPAUHWND__@@@Z @ 0x69B807B8
 * Callers:
 *     ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z @ 0x69B818F0 (-s_RecursivePromptDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetAttributePromptText@CFilePropSheetPage@@AAEHPAUHWND__@@PAH@Z @ 0x69B809AB (-_SetAttributePromptText@CFilePropSheetPage@@AAEHPAUHWND__@@PAH@Z.c)
 */

void __thiscall CFilePropSheetPage::_OnInitRecursivePrompt(CFilePropSheetPage *this, HWND hDlg)
{
  HWND DlgItem; // eax
  INT_PTR v4; // [esp-4h] [ebp-220h]
  int v5; // [esp+Ch] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  CheckDlgButton(hDlg, 13165, 1u);
  if ( !CFilePropSheetPage::_SetAttributePromptText(this, hDlg, &v5) )
  {
    LODWORD(v4) = 1;
    EndDialog(hDlg, v4);
  }
  LoadStringW(g_hinst, (*(_DWORD *)(*((_DWORD *)this + 317) + 640) != 0) + 28976, Buffer, 260);
  SetDlgItemTextW(hDlg, 13164, Buffer);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_DWORD *)this + 317) + 640) != 0) + 28980, Buffer, 260);
  SetDlgItemTextW(hDlg, 13163, Buffer);
  if ( *((_DWORD *)this + 320) != *((_DWORD *)this + 327)
    && *((_DWORD *)this + 321) == *((_DWORD *)this + 328)
    && *((_DWORD *)this + 322) == *((_DWORD *)this + 329)
    && *((_DWORD *)this + 323) == *((_DWORD *)this + 330)
    && *((_DWORD *)this + 324) == *((_DWORD *)this + 331)
    && *((_DWORD *)this + 325) == *((_DWORD *)this + 332)
    && !*(_DWORD *)(*((_DWORD *)this + 317) + 640) )
  {
    DlgItem = GetDlgItem(hDlg, 13163);
    EnableWindow(DlgItem, 0);
  }
  LoadStringW(g_hinst, (*(_DWORD *)(*((_DWORD *)this + 317) + 640) != 0) + 28984, Buffer, 260);
  SetDlgItemTextW(hDlg, 13165, Buffer);
}
