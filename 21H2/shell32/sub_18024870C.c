/*
 * XREFs of sub_18024870C @ 0x18024870C
 * Callers:
 *     sub_180248360 @ 0x180248360 (sub_180248360.c)
 *     sub_18024B300 @ 0x18024B300 (sub_18024B300.c)
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18024870C(_QWORD *lpMem)
{
  sub_1800871F8(lpMem);
  sub_18003D200((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
