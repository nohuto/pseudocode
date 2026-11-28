/*
 * XREFs of sub_1805670B0 @ 0x1805670B0
 * Callers:
 *     sub_180567740 @ 0x180567740 (sub_180567740.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180566FB8 @ 0x180566FB8 (sub_180566FB8.c)
 */

LPVOID __fastcall sub_1805670B0(LPVOID lpMem, char a2)
{
  sub_180566FB8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
