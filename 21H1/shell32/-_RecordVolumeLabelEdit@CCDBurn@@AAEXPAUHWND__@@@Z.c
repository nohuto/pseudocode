/*
 * XREFs of ?_RecordVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A327D5
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_RecordVolumeLabelEdit(IPropertyBag **this, HWND hDlg)
{
  WCHAR String[18]; // [esp+4h] [ebp-28h] BYREF

  String[0] = 0;
  GetDlgItemTextW(hDlg, 14672, String, 17);
  PSPropertyBag_WriteStr(this[152], L"Disc Label", String);
}
