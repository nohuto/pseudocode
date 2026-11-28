/*
 * XREFs of sub_1803CDAB0 @ 0x1803CDAB0
 * Callers:
 *     sub_1803CDD30 @ 0x1803CDD30 (sub_1803CDD30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803CDA18 @ 0x1803CDA18 (sub_1803CDA18.c)
 */

LPVOID __fastcall sub_1803CDAB0(LPVOID lpMem, char a2)
{
  sub_1803CDA18((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
