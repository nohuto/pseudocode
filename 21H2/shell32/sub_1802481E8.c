/*
 * XREFs of sub_1802481E8 @ 0x1802481E8
 * Callers:
 *     sub_180161D94 @ 0x180161D94 (sub_180161D94.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1802481E8(_QWORD *a1)
{
  *a1 = off_1805BF310;
  a1[1] = off_1805BF2C8;
  return sub_180034C40(a1 + 3);
}
