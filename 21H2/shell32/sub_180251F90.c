/*
 * XREFs of sub_180251F90 @ 0x180251F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180251F90(LPVOID lpMem, char a2)
{
  sub_1800BBB1C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
