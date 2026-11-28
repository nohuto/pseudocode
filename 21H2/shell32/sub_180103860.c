/*
 * XREFs of sub_180103860 @ 0x180103860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180103860(__int64 *lpMem, char a2)
{
  sub_1800056F0(lpMem + 2);
  *lpMem = (__int64)&off_1805C3A38;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
