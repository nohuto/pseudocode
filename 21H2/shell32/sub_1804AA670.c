/*
 * XREFs of sub_1804AA670 @ 0x1804AA670
 * Callers:
 *     sub_1804AD7A0 @ 0x1804AD7A0 (sub_1804AD7A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804AA434 @ 0x1804AA434 (sub_1804AA434.c)
 */

LPVOID __fastcall sub_1804AA670(LPVOID lpMem, char a2)
{
  sub_1804AA434((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
