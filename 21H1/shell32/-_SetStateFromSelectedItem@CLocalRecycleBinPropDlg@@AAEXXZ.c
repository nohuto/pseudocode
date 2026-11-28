/*
 * XREFs of ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26F1D
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26860 (-OnNotify@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26E90 (-_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AAEPAVCRecycleBinData@@XZ @ 0x69C269F8 (-_GetSelectedItem@CLocalRecycleBinPropDlg@@AAEPAVCRecycleBinData@@XZ.c)
 */

void __thiscall CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(HWND *this)
{
  struct CRecycleBinData *SelectedItem; // eax
  HWND DlgItem; // eax
  HWND v4; // eax
  HWND v5; // eax
  HWND v6; // eax
  HWND v7; // eax
  int v8; // esi
  HWND v9; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  HWND v13; // eax
  HWND v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  struct CRecycleBinData *v18; // [esp+Ch] [ebp-58h]
  WCHAR String[40]; // [esp+10h] [ebp-54h] BYREF

  SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem(this);
  v18 = SelectedItem;
  if ( SelectedItem )
  {
    StringCchPrintfW((va_list)this, String, 40, L"%d", *((_DWORD *)SelectedItem + 3));
    DlgItem = GetDlgItem(this[1], 1003);
    SetWindowTextW(DlgItem, String);
    if ( SHRestrictionLookup(
           1073741940,
           0,
           &dword_69803420,
           &g_rgRestrictionItemValues,
           156,
           &g_lRestrictionsVersionNumber) )
    {
      v4 = GetDlgItem(this[1], 1004);
      EnableWindow(v4, 0);
      v5 = GetDlgItem(this[1], 1003);
      EnableWindow(v5, 0);
      v6 = GetDlgItem(this[1], 1000);
      EnableWindow(v6, 0);
      v7 = GetDlgItem(this[1], 1001);
      EnableWindow(v7, 0);
      CheckRadioButton(this[1], 1000, 1001, 1000);
    }
    else
    {
      v8 = *((_DWORD *)v18 + 4);
      v9 = GetDlgItem(this[1], 1004);
      EnableWindow(v9, v8 == 0);
      v10 = GetDlgItem(this[1], 1003);
      EnableWindow(v10, v8 == 0);
      v11 = GetDlgItem(this[1], 1000);
      EnableWindow(v11, 1);
      v12 = GetDlgItem(this[1], 1001);
      EnableWindow(v12, 1);
      CheckRadioButton(this[1], 1000, 1001, 1001 - (v8 != 0));
    }
  }
  else
  {
    CheckDlgButton(this[1], 1000, 0);
    CheckDlgButton(this[1], 1001, 0);
    v13 = GetDlgItem(this[1], 1003);
    SetWindowTextW(v13, &pszSubIdList);
    v14 = GetDlgItem(this[1], 1004);
    EnableWindow(v14, 0);
    v15 = GetDlgItem(this[1], 1003);
    EnableWindow(v15, 0);
    v16 = GetDlgItem(this[1], 1000);
    EnableWindow(v16, 0);
    v17 = GetDlgItem(this[1], 1001);
    EnableWindow(v17, 0);
  }
}
