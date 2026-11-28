/*
 * XREFs of sub_180113550 @ 0x180113550
 * Callers:
 *     sub_1800DC640 @ 0x1800DC640 (sub_1800DC640.c)
 * Callees:
 *     sub_18011358C @ 0x18011358C (sub_18011358C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180113550(LPVOID lpMem, char a2)
{
  sub_18011358C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
