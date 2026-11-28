/*
 * XREFs of sub_1803CFBA0 @ 0x1803CFBA0
 * Callers:
 *     sub_1804BD900 @ 0x1804BD900 (sub_1804BD900.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BD3C0 @ 0x1804BD3C0 (sub_1804BD3C0.c)
 */

LPVOID __fastcall sub_1803CFBA0(LPVOID lpMem, char a2)
{
  sub_1804BD3C0();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
