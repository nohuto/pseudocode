/*
 * XREFs of ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B7553D
 * Callers:
 *     ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69B81770 (-s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?SetCheckboxes@@YGXPAUHWND__@@HKK@Z @ 0x69B7510D (-SetCheckboxes@@YGXPAUHWND__@@HKK@Z.c)
 */

int __thiscall CFilePropSheetPage::_AdvancedFileAttribsDlgProc(
        CFilePropSheetPage *this,
        HWND hDlg,
        unsigned int a3,
        __int16 a4,
        int a5)
{
  HWND DlgItem; // eax
  const WCHAR *v7; // eax
  int v9; // esi
  HWND v10; // eax
  int v11; // esi
  HWND v12; // eax
  int v13; // esi
  HWND v14; // eax
  HWND v15; // eax
  BOOL v16; // [esp-4h] [ebp-21Ch]
  INT_PTR v17; // [esp-4h] [ebp-21Ch]
  BOOL v18; // [esp-4h] [ebp-21Ch]
  unsigned int v19; // [esp+0h] [ebp-218h]
  unsigned int v20; // [esp+0h] [ebp-218h]
  unsigned int v21; // [esp+0h] [ebp-218h]
  unsigned int v22; // [esp+0h] [ebp-218h]
  HICON v23; // [esp+4h] [ebp-214h]
  unsigned int v24; // [esp+4h] [ebp-214h]
  unsigned int v25; // [esp+4h] [ebp-214h]
  unsigned int v26; // [esp+4h] [ebp-214h]
  WCHAR Buffer[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( a3 != 272 )
  {
    if ( a3 != 273 )
      return 0;
    if ( a4 == 1 )
    {
      *((_DWORD *)this + 329) = IsDlgButtonChecked(hDlg, 13077);
      *((_DWORD *)this + 330) = IsDlgButtonChecked(hDlg, 13158);
      *((_DWORD *)this + 331) = IsDlgButtonChecked(hDlg, 13105);
      *((_DWORD *)this + 332) = IsDlgButtonChecked(hDlg, 13159);
    }
    else if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 13105:
          if ( IsDlgButtonChecked(hDlg, 13105) == 1 )
            CheckDlgButton(hDlg, 13159, 0);
          return 0;
        case 13154:
          v7 = (const WCHAR *)*((_DWORD *)this + 5);
          if ( !v7 )
            v7 = &pszSubIdList;
          EfsDetail(hDlg, v7);
          return 0;
        case 13159:
          if ( IsDlgButtonChecked(hDlg, 13159) == 1 )
          {
            CheckDlgButton(hDlg, 13105, 0);
            if ( *((_DWORD *)this + 319) || *(_DWORD *)(*((_DWORD *)this + 317) + 640) || !*((_DWORD *)this + 325) )
              return 0;
            v16 = 1;
          }
          else
          {
            v16 = 0;
          }
          DlgItem = GetDlgItem(hDlg, 13154);
          EnableWindow(DlgItem, v16);
          break;
      }
      return 0;
    }
    ReplaceDlgIcon(0, v19, v23);
    LODWORD(v17) = a4 != 2;
    EndDialog(hDlg, v17);
    return 0;
  }
  SetCheckboxes(13077, hDlg, *((HWND *)this + 322), *((_DWORD *)this + 329), v19, (unsigned int)v23);
  SetCheckboxes(13158, hDlg, *((HWND *)this + 323), *((_DWORD *)this + 330), v20, v24);
  SetCheckboxes(13105, hDlg, *((HWND *)this + 324), *((_DWORD *)this + 331), v21, v25);
  SetCheckboxes(13159, hDlg, *((HWND *)this + 325), *((_DWORD *)this + 332), v22, v26);
  v9 = *((_DWORD *)this + 8);
  v10 = GetDlgItem(hDlg, 13158);
  EnableWindow(v10, v9);
  v11 = *(_DWORD *)(*((_DWORD *)this + 317) + 644);
  v12 = GetDlgItem(hDlg, 13105);
  EnableWindow(v12, v11);
  v13 = *((unsigned __int8 *)this + 28);
  v14 = GetDlgItem(hDlg, 13159);
  EnableWindow(v14, v13);
  v18 = *((_DWORD *)this + 325) && !*(_DWORD *)(*((_DWORD *)this + 317) + 640);
  v15 = GetDlgItem(hDlg, 13154);
  EnableWindow(v15, v18);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_DWORD *)this + 317) + 640) != 0) + 28961, Buffer, 260);
  SetDlgItemTextW(hDlg, 13157, Buffer);
  return 1;
}
