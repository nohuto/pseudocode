/*
 * XREFs of sub_180599D14 @ 0x180599D14
 * Callers:
 *     sub_18059A3A4 @ 0x18059A3A4 (sub_18059A3A4.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180599D14(_QWORD *a1, HDC a2)
{
  a1[1] = 0LL;
  *a1 = off_1805F6588;
  a1[1] = CreateCompatibleDC(a2);
  return a1;
}
