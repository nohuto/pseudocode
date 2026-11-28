/*
 * XREFs of ?_InitAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A311CD
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03 (-_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CCDBurn::_InitAutoCloseSelection(IPropertyBag **this, HWND hDlg)
{
  int v2; // ecx
  HWND DlgItem; // eax
  WPARAM v4; // [esp-8h] [ebp-Ch]
  LPARAM value; // [esp+0h] [ebp-4h] OVERLAPPED BYREF

  LODWORD(value) = this;
  if ( PSPropertyBag_ReadBOOL(this[152], L"Auto Close Wizard", (BOOL *)&value) >= 0 )
    v2 = value;
  else
    v2 = 0;
  v4 = v2 != 0;
  DlgItem = GetDlgItem(hDlg, 14674);
  SendMessageW(DlgItem, 0xF1u, v4, value);
}
