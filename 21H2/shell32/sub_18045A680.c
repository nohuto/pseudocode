/*
 * XREFs of sub_18045A680 @ 0x18045A680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045A3E8 @ 0x18045A3E8 (sub_18045A3E8.c)
 */

LPVOID __fastcall sub_18045A680(LPVOID lpMem, char a2)
{
  sub_18045A3E8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
