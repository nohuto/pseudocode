/*
 * XREFs of sub_18005CD90 @ 0x18005CD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CDCC @ 0x18005CDCC (sub_18005CDCC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18005CD90(LPVOID lpMem, char a2)
{
  sub_18005CDCC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
