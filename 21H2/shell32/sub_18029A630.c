/*
 * XREFs of sub_18029A630 @ 0x18029A630
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18029A630(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 14178);
  ShowWindow(DlgItem, 0);
  v4 = GetDlgItem(a2, 650);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(a2, 14182);
  ShowWindow(v5, 0);
  v6 = GetDlgItem(a2, 14179);
  return ShowWindow(v6, 0);
}
