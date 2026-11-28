/*
 * XREFs of ?_HideMotw@CFilePropSheetPage@@AAEXXZ @ 0x69B7642A
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CFilePropSheetPage::_HideMotw(HWND *this)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  HWND v4; // eax
  HWND v5; // eax
  HWND v6; // eax
  HWND v7; // eax

  CheckDlgButton(this[4], 13171, 0);
  DlgItem = GetDlgItem(this[4], 13172);
  ShowWindow(DlgItem, 0);
  v3 = GetDlgItem(this[4], 13170);
  ShowWindow(v3, 0);
  v4 = GetDlgItem(this[4], 13171);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(this[4], 13172);
  DestroyWindow(v5);
  v6 = GetDlgItem(this[4], 13170);
  DestroyWindow(v6);
  v7 = GetDlgItem(this[4], 13171);
  DestroyWindow(v7);
}
