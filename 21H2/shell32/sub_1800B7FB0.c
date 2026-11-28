/*
 * XREFs of sub_1800B7FB0 @ 0x1800B7FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7FEC @ 0x1800B7FEC (sub_1800B7FEC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800B7FB0(LPVOID lpMem, char a2)
{
  sub_1800B7FEC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
