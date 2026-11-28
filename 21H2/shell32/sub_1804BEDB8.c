/*
 * XREFs of sub_1804BEDB8 @ 0x1804BEDB8
 * Callers:
 *     sub_1804BE680 @ 0x1804BE680 (sub_1804BE680.c)
 * Callees:
 *     sub_1804BEE54 @ 0x1804BEE54 (sub_1804BEE54.c)
 */

_QWORD *__fastcall sub_1804BEDB8(_QWORD *a1)
{
  sub_1804BEE54();
  *a1 = off_1805EFC78;
  a1[31] = 0LL;
  a1[32] = 0LL;
  a1[1] = off_1805EFC50;
  a1[4] = off_1805EFC30;
  a1[5] = off_1805EFBC8;
  a1[6] = off_1805EFB78;
  a1[7] = off_1805EFB58;
  a1[8] = off_1805EFB08;
  a1[9] = off_1805EFAC0;
  a1[10] = off_1805EFAA0;
  a1[11] = off_1805EFA78;
  return a1;
}
