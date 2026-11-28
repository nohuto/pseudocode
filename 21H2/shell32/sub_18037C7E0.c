/*
 * XREFs of sub_18037C7E0 @ 0x18037C7E0
 * Callers:
 *     sub_18037CEA8 @ 0x18037CEA8 (sub_18037CEA8.c)
 * Callees:
 *     sub_180381A24 @ 0x180381A24 (sub_180381A24.c)
 */

_QWORD *__fastcall sub_18037C7E0(_QWORD *a1, __int64 a2)
{
  sub_180381A24();
  a1[11] = a2;
  *a1 = off_1805E1A08;
  a1[1] = off_1805E1998;
  a1[2] = off_1805E19B8;
  a1[3] = off_1805E1948;
  a1[4] = off_1805E1968;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
