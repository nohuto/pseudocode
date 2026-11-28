/*
 * XREFs of sub_18007D050 @ 0x18007D050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007D08C @ 0x18007D08C (sub_18007D08C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18007D050(LPVOID lpMem, char a2)
{
  sub_18007D08C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
