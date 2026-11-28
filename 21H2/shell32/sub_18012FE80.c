/*
 * XREFs of sub_18012FE80 @ 0x18012FE80
 * Callers:
 *     sub_18012F0F0 @ 0x18012F0F0 (sub_18012F0F0.c)
 *     sub_180421F60 @ 0x180421F60 (sub_180421F60.c)
 *     sub_180493A70 @ 0x180493A70 (sub_180493A70.c)
 * Callees:
 *     sub_180058924 @ 0x180058924 (sub_180058924.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18012FE80(LPVOID lpMem, char a2)
{
  sub_180058924((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
