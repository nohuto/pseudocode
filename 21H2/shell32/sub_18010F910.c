/*
 * XREFs of sub_18010F910 @ 0x18010F910
 * Callers:
 *     sub_1801110C0 @ 0x1801110C0 (sub_1801110C0.c)
 * Callees:
 *     sub_180058924 @ 0x180058924 (sub_180058924.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18010F910(LPVOID lpMem, char a2)
{
  sub_180058924((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
