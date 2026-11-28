/*
 * XREFs of sub_1802BEFD0 @ 0x1802BEFD0
 * Callers:
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045E2B0 @ 0x18045E2B0 (sub_18045E2B0.c)
 */

LPVOID __fastcall sub_1802BEFD0(LPVOID lpMem, char a2)
{
  sub_18045E2B0();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
