/*
 * XREFs of sub_180316780 @ 0x180316780
 * Callers:
 *     sub_180158280 @ 0x180158280 (sub_180158280.c)
 *     sub_180158290 @ 0x180158290 (sub_180158290.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18031639C @ 0x18031639C (sub_18031639C.c)
 */

LPVOID __fastcall sub_180316780(LPVOID lpMem, char a2)
{
  sub_18031639C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
