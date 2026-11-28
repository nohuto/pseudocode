/*
 * XREFs of sub_18051E4C0 @ 0x18051E4C0
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18051E4C0(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34659);
  return EnableWindow(DlgItem, a2);
}
