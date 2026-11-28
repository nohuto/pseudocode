/*
 * XREFs of sub_180248218 @ 0x180248218
 * Callers:
 *     sub_180248650 @ 0x180248650 (sub_180248650.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_180248218(__int64 *a1)
{
  *a1 = (__int64)off_1805BF458;
  a1[1] = (__int64)off_1805BF410;
  a1[4] = (__int64)off_1805BF3E0;
  a1[5] = (__int64)off_1805B0958;
  sub_180034C40(a1 + 26);
  sub_180034C40(a1 + 25);
  sub_180018090(a1 + 94);
  return sub_18005CDCC(a1);
}
