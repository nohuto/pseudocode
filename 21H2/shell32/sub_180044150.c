/*
 * XREFs of sub_180044150 @ 0x180044150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004418C @ 0x18004418C (sub_18004418C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180044150(LPVOID lpMem, char a2)
{
  sub_18004418C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
