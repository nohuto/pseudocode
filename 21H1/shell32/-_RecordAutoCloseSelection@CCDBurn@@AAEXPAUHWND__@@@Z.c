/*
 * XREFs of ?_RecordAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32768
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03 (-_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_RecordAutoCloseSelection(IPropertyBag **this, HWND hDlg)
{
  BOOL v3; // esi
  BOOL pvData; // [esp+Ch] [ebp-8h] BYREF

  v3 = IsDlgButtonChecked(hDlg, 14674) == 1;
  PSPropertyBag_WriteBOOL(this[152], L"Auto Close Wizard", v3);
  pvData = v3;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
    L"Auto Close Wizard",
    4u,
    &pvData,
    4u);
}
