/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C009B88C
 * Callers:
 *     Feature_Servicing_2011c_29018266__private_IsEnabled @ 0x1C009B360 (Feature_Servicing_2011c_29018266__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C009B9C0 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_UdpLargeMtu_30817344__private_IsEnabled @ 0x1C009C0B4 (Feature_Servicing_UdpLargeMtu_30817344__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C009B8C0 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
