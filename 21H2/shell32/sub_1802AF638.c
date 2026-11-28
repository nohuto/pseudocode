/*
 * XREFs of sub_1802AF638 @ 0x1802AF638
 * Callers:
 *     sub_1802AF7A0 @ 0x1802AF7A0 (sub_1802AF7A0.c)
 *     sub_1802AF7E0 @ 0x1802AF7E0 (sub_1802AF7E0.c)
 *     unknown_libname_537 @ 0x180479E9A (unknown_libname_537.c)
 *     sub_180479FE0 @ 0x180479FE0 (sub_180479FE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1802B179C @ 0x1802B179C (sub_1802B179C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AF638(_QWORD *a1)
{
  *a1 = off_1805DA100;
  a1[2] = off_1805DA0C0;
  sub_1802B179C(a1 + 4);
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
