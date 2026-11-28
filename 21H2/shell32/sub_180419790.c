/*
 * XREFs of sub_180419790 @ 0x180419790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180419674 @ 0x180419674 (sub_180419674.c)
 */

LPVOID __fastcall sub_180419790(LPVOID lpMem, char a2)
{
  sub_180419674((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
