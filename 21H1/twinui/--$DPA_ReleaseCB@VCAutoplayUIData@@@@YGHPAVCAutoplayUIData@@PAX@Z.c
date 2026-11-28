/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YGHPAVCAutoplayUIData@@PAX@Z @ 0x101D45B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 */

int __stdcall DPA_ReleaseCB<CAutoplayUIData>(CAutoplayUIData *p, void *pData)
{
  if ( p )
    CAutoplayUIData::Release(p);
  return 1;
}
