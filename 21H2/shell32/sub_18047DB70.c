/*
 * XREFs of sub_18047DB70 @ 0x18047DB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047D964 @ 0x18047D964 (sub_18047D964.c)
 */

LPVOID __fastcall sub_18047DB70(LPVOID lpMem, char a2)
{
  sub_18047D964((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
