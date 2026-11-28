/*
 * XREFs of sub_18047DB30 @ 0x18047DB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047D898 @ 0x18047D898 (sub_18047D898.c)
 */

LPVOID __fastcall sub_18047DB30(LPVOID lpMem, char a2)
{
  sub_18047D898((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
