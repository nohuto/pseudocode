/*
 * XREFs of sub_180446F30 @ 0x180446F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180446E0C @ 0x180446E0C (sub_180446E0C.c)
 */

__int64 *__fastcall sub_180446F30(__int64 *lpMem, char a2)
{
  sub_180446E0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
