/*
 * XREFs of sub_1802250D8 @ 0x1802250D8
 * Callers:
 *     sub_180225164 @ 0x180225164 (sub_180225164.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802250D8(__int64 *a1)
{
  *a1 = (__int64)off_1805D68B0;
  a1[1] = (__int64)off_1805D68F8;
  a1[2] = (__int64)off_1805D6988;
  sub_180034C40(a1 + 8);
  sub_180034C40(a1 + 12);
  sub_180034C18(a1 + 13);
  sub_180035558(a1 + 17);
  sub_180034C40(a1 + 7);
  sub_180034C40(a1 + 9);
  a1[2] = (__int64)&off_1805C0928;
  return sub_180034C18(a1 + 3);
}
