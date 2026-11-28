/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31285
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLimitInputEditChars@12 @ 0x69ADEC71 (_SHLimitInputEditChars@12.c)
 */

void __thiscall CCDBurn::_InitVolumeLabelEdit(IPropertyBag **this, HWND hDlg)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  LPARAM v4; // [esp+0h] [ebp-30h]
  WCHAR value[18]; // [esp+8h] [ebp-28h] BYREF

  value[0] = 0;
  PSPropertyBag_ReadStr(this[152], L"Disc Label", value, 17);
  SetDlgItemTextW(hDlg, 14672, value);
  DlgItem = GetDlgItem(hDlg, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, v4);
  v3 = GetDlgItem(hDlg, 14672);
  SHLimitInputEditChars(v3, 0, L"\\/:*?|<>;");
}
