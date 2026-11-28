/*
 * XREFs of sub_180552120 @ 0x180552120
 * Callers:
 *     sub_18015FEE0 @ 0x18015FEE0 (sub_18015FEE0.c)
 *     sub_18015FEF0 @ 0x18015FEF0 (sub_18015FEF0.c)
 *     sub_180552840 @ 0x180552840 (sub_180552840.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180552088 @ 0x180552088 (sub_180552088.c)
 */

LPVOID __fastcall sub_180552120(LPVOID lpMem, char a2)
{
  sub_180552088((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
