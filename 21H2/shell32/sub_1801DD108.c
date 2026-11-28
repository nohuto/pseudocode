/*
 * XREFs of sub_1801DD108 @ 0x1801DD108
 * Callers:
 *     sub_1801DD4D0 @ 0x1801DD4D0 (sub_1801DD4D0.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 */

__int64 __fastcall sub_1801DD108(_QWORD *a1)
{
  sub_180058960((__int64)(a1 + 23));
  sub_180058960((__int64)(a1 + 21));
  *a1 = &off_1805C71A0;
  return o___std_exception_destroy();
}
