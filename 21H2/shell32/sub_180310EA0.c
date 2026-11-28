/*
 * XREFs of sub_180310EA0 @ 0x180310EA0
 * Callers:
 *     sub_180158010 @ 0x180158010 (sub_180158010.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310AD4 @ 0x180310AD4 (sub_180310AD4.c)
 */

LPVOID __fastcall sub_180310EA0(LPVOID lpMem, char a2)
{
  sub_180310AD4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
