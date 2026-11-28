/*
 * XREFs of ?OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26710
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ @ 0x69C268FC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26A78 (-_InitializeListView@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26C42 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 */

int __thiscall CLocalRecycleBinPropDlg::OnInitDialog(HWND *this, unsigned int a2, int a3)
{
  _DWORD *v4; // eax
  int v5; // eax
  HWND DlgItem; // eax
  HWND v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  BOOL v14; // [esp-4h] [ebp-34h]
  LPARAM v15; // [esp+0h] [ebp-30h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v16; // [esp+Ch] [ebp-24h] BYREF

  if ( CLocalRecycleBinPropDlg::_EnumerateBitBuckets((CLocalRecycleBinPropDlg *)this) >= 0
    && ((v4 = this[8]) == 0 ? (v5 = 0) : (v5 = *v4), v5) )
  {
    CLocalRecycleBinPropDlg::_InitializeListView((CLocalRecycleBinPropDlg *)this);
    CLocalRecycleBinPropDlg::_InsertItemsIntoListView((CLocalRecycleBinPropDlg *)this);
  }
  else
  {
    DlgItem = GetDlgItem(this[1], 1006);
    EnableWindow(DlgItem, 0);
    v7 = GetDlgItem(this[1], 1001);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(this[1], 1000);
    EnableWindow(v8, 0);
    v9 = GetDlgItem(this[1], 1003);
    EnableWindow(v9, 0);
    v10 = GetDlgItem(this[1], 1004);
    EnableWindow(v10, 0);
  }
  v11 = GetDlgItem(this[1], 1003);
  SendMessageW(v11, 0xC5u, 7uLL, v15);
  SHGetSetSettings(&v16, 0x8000u, 0);
  CheckDlgButton(this[1], 1005, (unsigned __int8)(~*(_BYTE *)&v16 & 4) >> 2);
  v14 = SHRestrictionLookup(
          1073741941,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) == 0;
  v12 = GetDlgItem(this[1], 1005);
  EnableWindow(v12, v14);
  return 1;
}
