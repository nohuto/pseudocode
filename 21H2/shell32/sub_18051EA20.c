/*
 * XREFs of sub_18051EA20 @ 0x18051EA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18051EA20(__int64 a1)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34659);
  return SetFocus(DlgItem);
}
