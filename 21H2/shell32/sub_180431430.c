/*
 * XREFs of sub_180431430 @ 0x180431430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180431294 @ 0x180431294 (sub_180431294.c)
 */

LPVOID __fastcall sub_180431430(LPVOID lpMem, char a2)
{
  sub_180431294((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
