/*
 * XREFs of sub_180524C28 @ 0x180524C28
 * Callers:
 *     sub_180524C60 @ 0x180524C60 (sub_180524C60.c)
 *     sub_180528A20 @ 0x180528A20 (sub_180528A20.c)
 *     sub_180540D98 @ 0x180540D98 (sub_180540D98.c)
 *     sub_180540EB0 @ 0x180540EB0 (sub_180540EB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180524C28(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
