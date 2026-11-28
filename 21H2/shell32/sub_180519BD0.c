/*
 * XREFs of sub_180519BD0 @ 0x180519BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180519AC4 @ 0x180519AC4 (sub_180519AC4.c)
 */

__int64 *__fastcall sub_180519BD0(__int64 *lpMem, char a2)
{
  sub_180519AC4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
