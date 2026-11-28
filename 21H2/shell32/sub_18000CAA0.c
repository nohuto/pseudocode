/*
 * XREFs of sub_18000CAA0 @ 0x18000CAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CADC @ 0x18000CADC (sub_18000CADC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18000CAA0(LPVOID lpMem, char a2)
{
  sub_18000CADC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
