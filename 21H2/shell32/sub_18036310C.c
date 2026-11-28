/*
 * XREFs of sub_18036310C @ 0x18036310C
 * Callers:
 *     sub_180159460 @ 0x180159460 (sub_180159460.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18036310C(LPVOID lpMem, char a2)
{
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
