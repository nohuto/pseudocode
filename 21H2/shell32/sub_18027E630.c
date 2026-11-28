/*
 * XREFs of sub_18027E630 @ 0x18027E630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180271F60 @ 0x180271F60 (sub_180271F60.c)
 */

__int64 *__fastcall sub_18027E630(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805D8CA8;
  lpMem[2] = (__int64)off_1805D8C30;
  lpMem[8] = (__int64)off_1805D8C88;
  sub_180271F60(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
