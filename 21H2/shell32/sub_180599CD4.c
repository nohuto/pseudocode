/*
 * XREFs of sub_180599CD4 @ 0x180599CD4
 * Callers:
 *     sub_18059B3F0 @ 0x18059B3F0 (sub_18059B3F0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180599CD4(_QWORD *a1, HWND a2)
{
  a1[1] = 0LL;
  *a1 = off_1805F6590;
  a1[2] = a2;
  a1[1] = GetDC(a2);
  return a1;
}
