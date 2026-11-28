/*
 * XREFs of sub_1804284C0 @ 0x1804284C0
 * Callers:
 *     sub_18015CF00 @ 0x18015CF00 (sub_18015CF00.c)
 * Callees:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1804284C0(LPVOID lpMem, char a2)
{
  sub_180011DC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
