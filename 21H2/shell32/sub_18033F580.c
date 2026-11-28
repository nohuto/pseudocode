/*
 * XREFs of sub_18033F580 @ 0x18033F580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DF90 @ 0x18027DF90 (sub_18027DF90.c)
 */

__int64 *__fastcall sub_18033F580(__int64 *lpMem, char a2)
{
  sub_1800056F0(lpMem + 76);
  sub_18027DF90(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
