/*
 * XREFs of sub_1803FEE10 @ 0x1803FEE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE3DC @ 0x1803FE3DC (sub_1803FE3DC.c)
 */

LPVOID __fastcall sub_1803FEE10(LPVOID lpMem, char a2)
{
  sub_1803FE3DC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
