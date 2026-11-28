/*
 * XREFs of sub_18027E5D0 @ 0x18027E5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180271F60 @ 0x180271F60 (sub_180271F60.c)
 */

__int64 *__fastcall sub_18027E5D0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805D8DB0;
  lpMem[2] = (__int64)off_1805D8CD8;
  lpMem[8] = (__int64)off_1805D8D30;
  sub_180271F60(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
