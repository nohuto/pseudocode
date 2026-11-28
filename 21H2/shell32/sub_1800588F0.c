/*
 * XREFs of sub_1800588F0 @ 0x1800588F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058924 @ 0x180058924 (sub_180058924.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800588F0(LPVOID lpMem, char a2)
{
  sub_180058924();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
