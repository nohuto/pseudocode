/*
 * XREFs of sub_18012FE40 @ 0x18012FE40
 * Callers:
 *     sub_180132560 @ 0x180132560 (sub_180132560.c)
 *     sub_1805080C0 @ 0x1805080C0 (sub_1805080C0.c)
 * Callees:
 *     sub_180058924 @ 0x180058924 (sub_180058924.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18012FE40(LPVOID lpMem, char a2)
{
  sub_180058924((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
