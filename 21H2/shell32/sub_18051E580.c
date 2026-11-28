/*
 * XREFs of sub_18051E580 @ 0x18051E580
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18051E580(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34660);
  return EnableWindow(DlgItem, a2);
}
