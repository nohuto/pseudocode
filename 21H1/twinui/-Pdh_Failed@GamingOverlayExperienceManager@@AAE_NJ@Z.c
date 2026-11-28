/*
 * XREFs of ?Pdh_Failed@GamingOverlayExperienceManager@@AAE_NJ@Z @ 0x102723E7
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall GamingOverlayExperienceManager::Pdh_Failed(GamingOverlayExperienceManager *this, int a2)
{
  unsigned int v2; // ecx

  if ( a2 > 0 )
    v2 = (unsigned __int16)a2 | 0x80070000;
  else
    v2 = a2;
  return v2 && a2 != -2147481643;
}
