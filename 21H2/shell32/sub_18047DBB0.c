/*
 * XREFs of sub_18047DBB0 @ 0x18047DBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047DA20 @ 0x18047DA20 (sub_18047DA20.c)
 */

LPVOID __fastcall sub_18047DBB0(LPVOID lpMem, char a2)
{
  sub_18047DA20((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
