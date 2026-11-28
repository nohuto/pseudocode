/*
 * XREFs of sub_1804BF490 @ 0x1804BF490
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BEFD8 @ 0x1804BEFD8 (sub_1804BEFD8.c)
 */

LPVOID __fastcall sub_1804BF490(LPVOID lpMem, char a2)
{
  sub_1804BEFD8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
