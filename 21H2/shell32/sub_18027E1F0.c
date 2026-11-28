/*
 * XREFs of sub_18027E1F0 @ 0x18027E1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180271F60 @ 0x180271F60 (sub_180271F60.c)
 */

__int64 *__fastcall sub_18027E1F0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805D8C00;
  lpMem[2] = (__int64)off_1805D8BA8;
  sub_1800056F0(lpMem + 8);
  sub_180271F60(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
