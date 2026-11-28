/*
 * XREFs of ?IsProgIdUWPEdge@@YG_NPBG@Z @ 0x6999379C
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall IsProgIdUWPEdge(const WCHAR *this)
{
  wchar_t **v2; // esi

  v2 = off_6981D270;
  while ( CompareStringOrdinal(this, -1, v2[1], -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == (wchar_t **)&`CAssocListBase::QueryInterface'::`2'::qit )
      return 0;
  }
  return 1;
}
