/*
 * XREFs of sub_1802A9A6C @ 0x1802A9A6C
 * Callers:
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 *     sub_1802AB7BC @ 0x1802AB7BC (sub_1802AB7BC.c)
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802A9A6C(HWND a1, __int64 a2)
{
  BOOL v2; // ebx
  HWND DlgItem; // rax

  v2 = a2 != 0;
  DlgItem = GetDlgItem(a1, 1);
  return EnableWindow(DlgItem, v2);
}
