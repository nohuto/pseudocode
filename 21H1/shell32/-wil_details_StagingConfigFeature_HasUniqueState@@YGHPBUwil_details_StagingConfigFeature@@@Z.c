/*
 * XREFs of ?wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z @ 0x69A2513D
 * Callers:
 *     ?wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureState@@IH@Z @ 0x69966402 (-wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureSta.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z @ 0x69966D5A (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall wil_details_StagingConfigFeature_HasUniqueState(_DWORD *this)
{
  unsigned int v1; // edx
  BOOL result; // eax

  result = 0;
  if ( *this )
  {
    v1 = this[1];
    if ( (((unsigned __int16)v1 | (unsigned __int16)((v1 | (v1 >> 2)) >> 2)) & 0x300) != 0
      || (v1 & 0x3F000000) != 0
      || (v1 & 2) != 0 )
    {
      return 1;
    }
  }
  return result;
}
