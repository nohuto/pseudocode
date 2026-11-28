/*
 * XREFs of sub_1802A0910 @ 0x1802A0910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802A05C4 @ 0x1802A05C4 (sub_1802A05C4.c)
 */

LPVOID __fastcall sub_1802A0910(LPVOID lpMem, char a2)
{
  sub_1802A05C4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
