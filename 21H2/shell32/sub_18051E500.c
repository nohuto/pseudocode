/*
 * XREFs of sub_18051E500 @ 0x18051E500
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18051E500(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34664);
  return EnableWindow(DlgItem, a2);
}
