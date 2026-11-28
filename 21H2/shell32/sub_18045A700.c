/*
 * XREFs of sub_18045A700 @ 0x18045A700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045A48C @ 0x18045A48C (sub_18045A48C.c)
 */

LPVOID __fastcall sub_18045A700(LPVOID lpMem, char a2)
{
  sub_18045A48C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
