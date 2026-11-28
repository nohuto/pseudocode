/*
 * XREFs of sub_18033DB24 @ 0x18033DB24
 * Callers:
 *     sub_180158A60 @ 0x180158A60 (sub_180158A60.c)
 * Callees:
 *     sub_1800BB194 @ 0x1800BB194 (sub_1800BB194.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18033DB24(LPVOID lpMem, char a2)
{
  sub_1800BB194((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
