/*
 * XREFs of sub_18057E884 @ 0x18057E884
 * Callers:
 *     sub_18057E808 @ 0x18057E808 (sub_18057E808.c)
 *     sub_18057EBC0 @ 0x18057EBC0 (sub_18057EBC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_18057E884(_QWORD *a1)
{
  *a1 = off_1805CFBE8;
  a1[1] = off_1805CFAB8;
  a1[2] = off_1805CFAF0;
  a1[3] = off_1805CFB30;
  a1[4] = &off_1805BF178;
  a1[16] = off_1805CFCC8;
  a1[17] = off_1805CFC90;
  a1[18] = off_1805CFC40;
  sub_18001757C(a1 + 20);
  return sub_18057E784(a1);
}
