/*
 * XREFs of ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x180128D04
 * Callers:
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdUWPEdge(LPCWCH lpString1)
{
  const QITAB *v2; // rbx

  v2 = (const QITAB *)&off_1805CFA70;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    if ( ++v2 == &`CAssocListBase::QueryInterface'::`2'::qit )
      return 0;
  }
  return 1;
}
