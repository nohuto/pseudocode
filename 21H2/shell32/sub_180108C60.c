/*
 * XREFs of sub_180108C60 @ 0x180108C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108C9C @ 0x180108C9C (sub_180108C9C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180108C60(LPVOID lpMem, char a2)
{
  sub_180108C9C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
