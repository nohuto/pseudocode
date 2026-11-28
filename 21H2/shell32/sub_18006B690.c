/*
 * XREFs of sub_18006B690 @ 0x18006B690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1274 @ 0x1800D1274 (sub_1800D1274.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18006B690(LPVOID lpMem, char a2)
{
  sub_1800D1274();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
