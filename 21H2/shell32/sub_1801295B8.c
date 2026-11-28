/*
 * XREFs of sub_1801295B8 @ 0x1801295B8
 * Callers:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 * Callees:
 *     sub_180051160 @ 0x180051160 (sub_180051160.c)
 *     sub_18012A894 @ 0x18012A894 (sub_18012A894.c)
 */

_QWORD *__fastcall sub_1801295B8(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  sub_180051160((__int64)a1, (__int64)"QueryCurrentDefaultActivity");
  *a1 = off_1805BF4C0;
  sub_18012A894((_DWORD)a1, *a5, *a3, *a4, *a5);
  return a1;
}
