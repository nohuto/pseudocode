/*
 * XREFs of sub_1802B6730 @ 0x1802B6730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802B6624 @ 0x1802B6624 (sub_1802B6624.c)
 */

LPVOID __fastcall sub_1802B6730(LPVOID lpMem, char a2)
{
  sub_1802B6624((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
