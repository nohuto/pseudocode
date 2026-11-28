/*
 * XREFs of sub_18012A5E8 @ 0x18012A5E8
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18012A5E8(LPCWCH lpString1)
{
  const QITAB *v2; // rbx

  v2 = (const QITAB *)&off_1805D0D00;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    if ( ++v2 == &stru_1805D0DC0 )
      return 0;
  }
  return 1;
}
