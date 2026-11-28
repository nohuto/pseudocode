/*
 * XREFs of sub_18045BDA4 @ 0x18045BDA4
 * Callers:
 *     sub_18045B2D8 @ 0x18045B2D8 (sub_18045B2D8.c)
 * Callees:
 *     sub_18045B6B0 @ 0x18045B6B0 (sub_18045B6B0.c)
 */

BOOL __fastcall sub_18045BDA4(__int64 a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax

  sub_18045B6B0((_QWORD *)a1);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1005);
  EnableWindow(DlgItem, 1);
  v3 = GetDlgItem(*(HWND *)(a1 + 8), 1002);
  return EnableWindow(v3, 1);
}
