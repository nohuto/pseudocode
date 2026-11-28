/*
 * XREFs of sub_18045CC8C @ 0x18045CC8C
 * Callers:
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     unknown_libname_876 @ 0x18045CC70 (unknown_libname_876.c)
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18045CC8C(_QWORD *lpMem)
{
  sub_1800871F8(lpMem + 1);
  sub_18003D200((__int64)(lpMem + 1));
  sub_18011498C(lpMem);
  return lpMem;
}
