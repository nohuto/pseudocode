/*
 * XREFs of sub_180311000 @ 0x180311000
 * Callers:
 *     sub_180158030 @ 0x180158030 (sub_180158030.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310C10 @ 0x180310C10 (sub_180310C10.c)
 */

LPVOID __fastcall sub_180311000(LPVOID lpMem, char a2)
{
  sub_180310C10((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
