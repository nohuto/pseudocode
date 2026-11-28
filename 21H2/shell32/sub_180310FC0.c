/*
 * XREFs of sub_180310FC0 @ 0x180310FC0
 * Callers:
 *     sub_180158020 @ 0x180158020 (sub_180158020.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310B7C @ 0x180310B7C (sub_180310B7C.c)
 */

LPVOID __fastcall sub_180310FC0(LPVOID lpMem, char a2)
{
  sub_180310B7C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
