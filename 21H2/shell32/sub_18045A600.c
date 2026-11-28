/*
 * XREFs of sub_18045A600 @ 0x18045A600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045A3A0 @ 0x18045A3A0 (sub_18045A3A0.c)
 */

LPVOID __fastcall sub_18045A600(LPVOID lpMem, char a2)
{
  sub_18045A3A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
