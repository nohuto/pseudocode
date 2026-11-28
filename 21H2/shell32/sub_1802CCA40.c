/*
 * XREFs of sub_1802CCA40 @ 0x1802CCA40
 * Callers:
 *     sub_1802CCF80 @ 0x1802CCF80 (sub_1802CCF80.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802CC9A8 @ 0x1802CC9A8 (sub_1802CC9A8.c)
 */

LPVOID __fastcall sub_1802CCA40(LPVOID lpMem, char a2)
{
  sub_1802CC9A8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
