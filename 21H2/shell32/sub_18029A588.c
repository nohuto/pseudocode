/*
 * XREFs of sub_18029A588 @ 0x18029A588
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18029A588(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 14186);
  ShowWindow(DlgItem, 0);
  v4 = GetDlgItem(a2, 14183);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(a2, 14187);
  ShowWindow(v5, 0);
  v6 = GetDlgItem(a2, 14184);
  return ShowWindow(v6, 0);
}
