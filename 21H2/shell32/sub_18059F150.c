/*
 * XREFs of sub_18059F150 @ 0x18059F150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18059F0A4 @ 0x18059F0A4 (sub_18059F0A4.c)
 */

LPVOID __fastcall sub_18059F150(LPVOID lpMem, char a2)
{
  sub_18059F0A4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
