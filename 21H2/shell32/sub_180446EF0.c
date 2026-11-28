/*
 * XREFs of sub_180446EF0 @ 0x180446EF0
 * Callers:
 *     sub_18015D4E0 @ 0x18015D4E0 (sub_18015D4E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180446D48 @ 0x180446D48 (sub_180446D48.c)
 */

LPVOID __fastcall sub_180446EF0(LPVOID lpMem, char a2)
{
  sub_180446D48((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
