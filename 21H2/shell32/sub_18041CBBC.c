/*
 * XREFs of sub_18041CBBC @ 0x18041CBBC
 * Callers:
 *     sub_18015CB80 @ 0x18015CB80 (sub_18015CB80.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18041CB38 @ 0x18041CB38 (sub_18041CB38.c)
 */

LPVOID __fastcall sub_18041CBBC(LPVOID lpMem, char a2)
{
  sub_18041CB38((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
