/*
 * XREFs of sub_18045A6C0 @ 0x18045A6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045A42C @ 0x18045A42C (sub_18045A42C.c)
 */

LPVOID __fastcall sub_18045A6C0(LPVOID lpMem, char a2)
{
  sub_18045A42C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
