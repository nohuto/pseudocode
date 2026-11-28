/*
 * XREFs of ?IsMinimumGranularityForEstimate@@YGH_K@Z @ 0x69BBFD13
 * Callers:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ @ 0x69B2C3C0 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YG_K_K@Z @ 0x69A6BBB5 (-GetGranularityForEstimate@@YG_K_K@Z.c)
 */

BOOL __stdcall IsMinimumGranularityForEstimate(unsigned __int64 a1)
{
  __int64 v1; // rax

  LODWORD(v1) = GetGranularityForEstimate(a1);
  return v1 == 5000;
}
