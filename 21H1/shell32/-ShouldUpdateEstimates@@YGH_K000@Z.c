/*
 * XREFs of ?ShouldUpdateEstimates@@YGH_K000@Z @ 0x69BC07E8
 * Callers:
 *     ?_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z @ 0x69B2AE71 (-_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YG_K_K@Z @ 0x69A6BBB5 (-GetGranularityForEstimate@@YG_K_K@Z.c)
 */

BOOL __stdcall ShouldUpdateEstimates(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  BOOL result; // eax

  LODWORD(v4) = GetGranularityForEstimate(a3);
  result = 1;
  if ( a2 - a1 <= v4 )
  {
    LODWORD(v5) = GetGranularityForEstimate(a4);
    if ( a2 - a1 <= v5 )
      return 0;
  }
  return result;
}
