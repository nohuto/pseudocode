/*
 * XREFs of ?GetGranularityForEstimate@@YG_K_K@Z @ 0x69A6BBB5
 * Callers:
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E (-_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 *     ?IsMinimumGranularityForEstimate@@YGH_K@Z @ 0x69BBFD13 (-IsMinimumGranularityForEstimate@@YGH_K@Z.c)
 *     ?ShouldUpdateEstimates@@YGH_K000@Z @ 0x69BC07E8 (-ShouldUpdateEstimates@@YGH_K000@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall GetGranularityForEstimate(unsigned __int64 a1)
{
  int result; // eax

  result = 30000;
  if ( HIDWORD(a1) )
    goto LABEL_14;
  if ( (unsigned int)a1 < 0x7530 )
    return 5000;
  if ( (unsigned int)a1 < 0x2BF20 )
    return 15000;
  if ( (unsigned int)a1 >= 0x927C0 )
  {
LABEL_14:
    result = 1800000;
    if ( HIDWORD(a1) )
      goto LABEL_15;
    if ( (unsigned int)a1 < 0x1B7740 )
      return 60000;
    if ( (unsigned int)a1 < 0xA4CB80 )
      return 300000;
    if ( (unsigned int)a1 < 0x1499700 )
      return 900000;
    if ( (unsigned int)a1 >= 0x2932E00 )
    {
LABEL_15:
      result = 86400000;
      if ( a1 < 0x5265C00 )
        return 3600000;
    }
  }
  return result;
}
