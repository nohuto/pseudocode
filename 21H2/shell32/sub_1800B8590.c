/*
 * XREFs of sub_1800B8590 @ 0x1800B8590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B85CC @ 0x1800B85CC (sub_1800B85CC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800B8590(LPVOID lpMem, char a2)
{
  sub_1800B85CC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
