/*
 * XREFs of sub_1800FAC0C @ 0x1800FAC0C
 * Callers:
 *     sub_1800FABD0 @ 0x1800FABD0 (sub_1800FABD0.c)
 *     sub_1802071B0 @ 0x1802071B0 (sub_1802071B0.c)
 *     sub_1803AA2A0 @ 0x1803AA2A0 (sub_1803AA2A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FAC0C(_QWORD *a1)
{
  a1[2] = off_1805C27D0;
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
