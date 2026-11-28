/*
 * XREFs of sub_1802BEF90 @ 0x1802BEF90
 * Callers:
 *     sub_1802C21E0 @ 0x1802C21E0 (sub_1802C21E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BED00 @ 0x1802BED00 (sub_1802BED00.c)
 */

LPVOID __fastcall sub_1802BEF90(LPVOID lpMem, char a2)
{
  sub_1802BED00((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
