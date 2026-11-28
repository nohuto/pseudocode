/*
 * XREFs of sub_180576640 @ 0x180576640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180576528 @ 0x180576528 (sub_180576528.c)
 */

LPVOID __fastcall sub_180576640(LPVOID lpMem, char a2)
{
  sub_180576528((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
