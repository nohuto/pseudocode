/*
 * XREFs of ?_RecordWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32829
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_RecordWriteSpeedSelection(CCDBurn *this, HWND hDlg)
{
  HWND DlgItem; // esi
  unsigned int v4; // eax
  LONG v5; // eax
  IPropertyBag *v6; // ecx
  LPARAM v7; // [esp+0h] [ebp-8h]
  LPARAM v8; // [esp+0h] [ebp-8h]

  DlgItem = GetDlgItem(hDlg, 14687);
  v4 = SendMessageW(DlgItem, 0x147u, 0LL, v7);
  if ( v4 != -1 )
  {
    v5 = SendMessageW(DlgItem, 0x150u, v4, v8);
    v6 = (IPropertyBag *)*((_DWORD *)this + 152);
    if ( v5 == -1 )
      PSPropertyBag_Delete(v6, L"WriteSpeed");
    else
      PSPropertyBag_WriteLONG(v6, L"WriteSpeed", v5);
  }
}
