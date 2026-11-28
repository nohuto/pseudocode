/*
 * XREFs of sub_18030C080 @ 0x18030C080
 * Callers:
 *     sub_18030C1A0 @ 0x18030C1A0 (sub_18030C1A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18030BFB8 @ 0x18030BFB8 (sub_18030BFB8.c)
 */

LPVOID __fastcall sub_18030C080(LPVOID lpMem, char a2)
{
  sub_18030BFB8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
