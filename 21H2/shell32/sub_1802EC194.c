/*
 * XREFs of sub_1802EC194 @ 0x1802EC194
 * Callers:
 *     sub_1802DFDC0 @ 0x1802DFDC0 (sub_1802DFDC0.c)
 *     sub_1802E5CB0 @ 0x1802E5CB0 (sub_1802E5CB0.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 * Callees:
 *     sub_1802E0050 @ 0x1802E0050 (sub_1802E0050.c)
 */

BOOL __fastcall sub_1802EC194(HWND hDlg, __int64 a2)
{
  HWND DlgItem; // rax
  int v5; // edx

  if ( (unsigned int)sub_1802E0050() || !*(_QWORD *)(a2 + 32) )
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 0;
  }
  else
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 1;
  }
  return ShowWindow(DlgItem, v5);
}
