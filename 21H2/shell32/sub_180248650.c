/*
 * XREFs of sub_180248650 @ 0x180248650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180248218 @ 0x180248218 (sub_180248218.c)
 */

__int64 *__fastcall sub_180248650(__int64 *lpMem, char a2)
{
  sub_180248218(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
