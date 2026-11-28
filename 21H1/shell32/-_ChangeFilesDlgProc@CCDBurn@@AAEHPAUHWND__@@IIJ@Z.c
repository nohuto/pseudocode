/*
 * XREFs of ?_ChangeFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2CCFA
 * Callers:
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A34E10 (-s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667 (-_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 */

int __thiscall CCDBurn::_ChangeFilesDlgProc(IPropertyBag **this, HWND hDlg, unsigned int a3, __int16 a4, int a5)
{
  int v5; // esi
  HWND v6; // eax
  HWND v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  HWND v13; // eax
  HWND Parent; // eax
  HWND DlgItem; // eax
  int v17; // [esp-4h] [ebp-41Ch]
  LPARAM v18; // [esp+0h] [ebp-418h]
  LPARAM v19; // [esp+0h] [ebp-418h]
  LPARAM v20; // [esp+0h] [ebp-418h]
  WCHAR value[514]; // [esp+10h] [ebp-408h] BYREF

  v5 = 0;
  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 8) == -207 )
    {
      Parent = GetParent(hDlg);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 1);
      CCDBurn::_SetNextPage((CCDBurn *)this, hDlg, 0);
    }
    else
    {
      if ( *(_DWORD *)(a5 + 8) != -200 )
        return v5;
      v9 = GetParent(hDlg);
      v10 = GetDlgItem(v9, 2);
      EnableWindow(v10, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0x400000000uLL, v18);
      v11 = GetDlgItem(hDlg, 14677);
      ShowWindow(v11, 1);
      v12 = GetDlgItem(hDlg, 14673);
      SendMessageW(v12, 0xF1u, 0LL, v19);
      v13 = GetDlgItem(hDlg, 14682);
      SendMessageW(v13, 0xF1u, 1uLL, v20);
      if ( PSPropertyBag_ReadStr(this[152], L"ChangeFilesText", value, 514) >= 0 )
        SetDlgItemTextW(hDlg, 14680, value);
    }
    return 1;
  }
  if ( a3 == 272 )
    return 1;
  if ( a3 == 273 && (a4 == 14673 || a4 == 14682) )
  {
    if ( IsDlgButtonChecked(hDlg, 14673) == 1 )
    {
      v6 = GetParent(hDlg);
      PostMessageW(v6, 0x470u, 0x200000000uLL, v18);
      v17 = 0;
    }
    else
    {
      v7 = GetParent(hDlg);
      PostMessageW(v7, 0x470u, 0x400000000uLL, v18);
      v17 = 1;
    }
    v8 = GetDlgItem(hDlg, 14677);
    ShowWindow(v8, v17);
  }
  return v5;
}
