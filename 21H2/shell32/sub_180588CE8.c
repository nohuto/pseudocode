/*
 * XREFs of sub_180588CE8 @ 0x180588CE8
 * Callers:
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 *     sub_180574314 @ 0x180574314 (sub_180574314.c)
 *     sub_180588D30 @ 0x180588D30 (sub_180588D30.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_180588CE8(_QWORD *a1)
{
  *a1 = &off_1805CFD78;
  a1[1] = &off_1805CFD50;
  sub_180034C40(a1 + 2);
  return sub_180034C18(a1 + 3);
}
