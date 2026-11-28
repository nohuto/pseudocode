/*
 * XREFs of sub_180523F9C @ 0x180523F9C
 * Callers:
 *     sub_180523FEC @ 0x180523FEC (sub_180523FEC.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_180523F9C(_QWORD *a1)
{
  *a1 = off_1805F2458;
  a1[1] = off_1805F2438;
  a1[2] = off_1805F24C0;
  sub_180034C18(a1 + 7);
  sub_180034C18(a1 + 8);
  return sub_1800139E0((__int64)a1);
}
