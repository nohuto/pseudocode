/*
 * XREFs of sub_1802F1194 @ 0x1802F1194
 * Callers:
 *     sub_180157DC0 @ 0x180157DC0 (sub_180157DC0.c)
 * Callees:
 *     sub_18002BB34 @ 0x18002BB34 (sub_18002BB34.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802F1194(LPVOID lpMem, char a2)
{
  sub_18002BB34((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
