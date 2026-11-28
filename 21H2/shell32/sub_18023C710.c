/*
 * XREFs of sub_18023C710 @ 0x18023C710
 * Callers:
 *     sub_1804A1A30 @ 0x1804A1A30 (sub_1804A1A30.c)
 *     sub_1804A1C38 @ 0x1804A1C38 (sub_1804A1C38.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18023C710(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
