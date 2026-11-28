/*
 * XREFs of sub_180148C68 @ 0x180148C68
 * Callers:
 *     sub_180148C08 @ 0x180148C08 (sub_180148C08.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     sub_1802A8E88 @ 0x1802A8E88 (sub_1802A8E88.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180148C68(_QWORD *a1)
{
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  sub_1802A8E88(a1);
  return a1;
}
