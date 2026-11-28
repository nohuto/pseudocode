/*
 * XREFs of sub_1802C7A7C @ 0x1802C7A7C
 * Callers:
 *     sub_180157970 @ 0x180157970 (sub_180157970.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802C7A7C(LPVOID lpMem, char a2)
{
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
