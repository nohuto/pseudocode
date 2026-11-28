/*
 * XREFs of sub_18012FEBC @ 0x18012FEBC
 * Callers:
 *     sub_18015CE00 @ 0x18015CE00 (sub_18015CE00.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18012FB48 @ 0x18012FB48 (sub_18012FB48.c)
 */

LPVOID __fastcall sub_18012FEBC(LPVOID lpMem, char a2)
{
  sub_18012FB48((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
