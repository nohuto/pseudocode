/*
 * XREFs of sub_18050AD10 @ 0x18050AD10
 * Callers:
 *     sub_18015F470 @ 0x18015F470 (sub_18015F470.c)
 *     sub_18050B700 @ 0x18050B700 (sub_18050B700.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18050AC1C @ 0x18050AC1C (sub_18050AC1C.c)
 */

LPVOID __fastcall sub_18050AD10(LPVOID lpMem, char a2)
{
  sub_18050AC1C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
