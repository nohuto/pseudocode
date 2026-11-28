/*
 * XREFs of sub_1800E6690 @ 0x1800E6690
 * Callers:
 *     sub_1800E63A0 @ 0x1800E63A0 (sub_1800E63A0.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 */

_QWORD *__fastcall sub_1800E6690(_QWORD *a1, __int64 a2)
{
  sub_1800DBFF8((__int64)a1, *(char **)(a2 + 48), 0x2000);
  a1[10] = a2;
  *a1 = off_1805AE828;
  a1[1] = off_1805AE808;
  a1[2] = off_1805AE7B8;
  a1[3] = off_1805AE798;
  a1[4] = off_1805AE768;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  return a1;
}
