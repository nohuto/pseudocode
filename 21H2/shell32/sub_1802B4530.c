/*
 * XREFs of sub_1802B4530 @ 0x1802B4530
 * Callers:
 *     sub_180157100 @ 0x180157100 (sub_180157100.c)
 *     sub_1802B4FD0 @ 0x1802B4FD0 (sub_1802B4FD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802B4388 @ 0x1802B4388 (sub_1802B4388.c)
 */

LPVOID __fastcall sub_1802B4530(LPVOID lpMem, char a2)
{
  sub_1802B4388((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
