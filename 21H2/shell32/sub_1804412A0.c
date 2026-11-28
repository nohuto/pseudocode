/*
 * XREFs of sub_1804412A0 @ 0x1804412A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180441150 @ 0x180441150 (sub_180441150.c)
 */

__int64 *__fastcall sub_1804412A0(__int64 *lpMem, char a2)
{
  sub_180441150(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
