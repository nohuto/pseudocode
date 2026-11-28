/*
 * XREFs of sub_180232590 @ 0x180232590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180232398 @ 0x180232398 (sub_180232398.c)
 */

__int64 *__fastcall sub_180232590(__int64 *lpMem, char a2)
{
  sub_180232398(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
