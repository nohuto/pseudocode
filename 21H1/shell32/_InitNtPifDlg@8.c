/*
 * XREFs of _InitNtPifDlg@8 @ 0x69A19EB5
 * Callers:
 *     _DlgPifNtProc@16 @ 0x69A19C40 (_DlgPifNtProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall InitNtPifDlg(HWND hDlg, HANDLE *a2)
{
  HANDLE v2; // edi
  HWND DlgItem; // eax
  HWND v5; // eax
  _BYTE Props[12]; // [esp+Ch] [ebp-90h] BYREF
  CHAR String[64]; // [esp+18h] [ebp-84h] BYREF
  CHAR v9[64]; // [esp+58h] [ebp-44h] BYREF

  v2 = *a2;
  if ( PifMgr_GetProperties(*a2, (PCSTR)0xB, Props, 140, 0) )
  {
    SetDlgItemTextA(hDlg, 14572, String);
    SetDlgItemTextA(hDlg, 14571, v9);
    if ( (Props[0] & 0x10) != 0 )
      CheckDlgButton(hDlg, 14573, 1u);
    else
      CheckDlgButton(hDlg, 14573, 0);
    DlgItem = GetDlgItem(hDlg, 14571);
    SHAutoComplete(DlgItem, 0);
    v5 = GetDlgItem(hDlg, 14572);
    SHAutoComplete(v5, 0);
  }
  else
  {
    Warning(hDlg, v2, 9814, 48);
  }
  return 0;
}
