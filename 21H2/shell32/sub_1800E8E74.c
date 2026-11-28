/*
 * XREFs of sub_1800E8E74 @ 0x1800E8E74
 * Callers:
 *     sub_1800E8E30 @ 0x1800E8E30 (sub_1800E8E30.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1800E8E74(_QWORD *a1)
{
  *a1 = off_1805B8588;
  a1[10] = off_1805B8560;
  sub_180034C40(a1 + 12);
  return sub_1800E8EB0(a1);
}
