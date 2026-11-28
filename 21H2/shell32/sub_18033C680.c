/*
 * XREFs of sub_18033C680 @ 0x18033C680
 * Callers:
 *     sub_1801589A0 @ 0x1801589A0 (sub_1801589A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 */

LPVOID __fastcall sub_18033C680(LPVOID lpMem, char a2)
{
  sub_18033C5C8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
