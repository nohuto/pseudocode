/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1C00A7A48
 * Callers:
 *     Feature_2229682490__private_IsEnabledFallback @ 0x1C00A72A8 (Feature_2229682490__private_IsEnabledFallback.c)
 *     Feature_822760760__private_IsEnabledFallback @ 0x1C00A80C4 (Feature_822760760__private_IsEnabledFallback.c)
 *     Feature_2016644411__private_IsEnabledFallback @ 0x1C00A8394 (Feature_2016644411__private_IsEnabledFallback.c)
 *     Feature_3825627451__private_IsEnabledFallback @ 0x1C00A84E8 (Feature_3825627451__private_IsEnabledFallback.c)
 *     Feature_4169384251__private_IsEnabledFallback @ 0x1C00A853C (Feature_4169384251__private_IsEnabledFallback.c)
 *     Feature_1405333818__private_IsEnabledFallback @ 0x1C00A859C (Feature_1405333818__private_IsEnabledFallback.c)
 *     Feature_1875278138__private_IsEnabledFallback @ 0x1C00A85F0 (Feature_1875278138__private_IsEnabledFallback.c)
 *     Feature_1666606392__private_IsEnabledFallback @ 0x1C00A8644 (Feature_1666606392__private_IsEnabledFallback.c)
 *     Feature_2507380024__private_IsEnabledFallback @ 0x1C00A8698 (Feature_2507380024__private_IsEnabledFallback.c)
 *     Feature_2426829112__private_IsEnabledFallback @ 0x1C00A86EC (Feature_2426829112__private_IsEnabledFallback.c)
 *     Feature_2400076089__private_IsEnabledFallback @ 0x1C00A8740 (Feature_2400076089__private_IsEnabledFallback.c)
 *     Feature_24352058__private_IsEnabledFallback @ 0x1C00A9128 (Feature_24352058__private_IsEnabledFallback.c)
 *     Feature_3886255418__private_IsEnabledFallback @ 0x1C00A93E8 (Feature_3886255418__private_IsEnabledFallback.c)
 *     Feature_3728629048__private_IsEnabledFallback @ 0x1C00A9460 (Feature_3728629048__private_IsEnabledFallback.c)
 *     Feature_484683066__private_IsEnabledFallback @ 0x1C00A9664 (Feature_484683066__private_IsEnabledFallback.c)
 *     Feature_1002937658__private_IsEnabledFallback @ 0x1C00A97DC (Feature_1002937658__private_IsEnabledFallback.c)
 *     Feature_500418872__private_IsEnabledFallback @ 0x1C00A9830 (Feature_500418872__private_IsEnabledFallback.c)
 *     Feature_800820537__private_IsEnabledFallback @ 0x1C00A9884 (Feature_800820537__private_IsEnabledFallback.c)
 *     Feature_1447004473__private_IsEnabledFallback @ 0x1C00A99B4 (Feature_1447004473__private_IsEnabledFallback.c)
 *     Feature_2581316921__private_IsEnabledFallback @ 0x1C00A9A6C (Feature_2581316921__private_IsEnabledFallback.c)
 *     Feature_3689662776__private_IsEnabledFallback @ 0x1C00AA0B0 (Feature_3689662776__private_IsEnabledFallback.c)
 *     Feature_4267678009__private_IsEnabledFallback @ 0x1C00AA104 (Feature_4267678009__private_IsEnabledFallback.c)
 *     Feature_925784379__private_IsEnabledFallback @ 0x1C00AA158 (Feature_925784379__private_IsEnabledFallback.c)
 *     Feature_232944953__private_IsEnabledFallback @ 0x1C00AA1DC (Feature_232944953__private_IsEnabledFallback.c)
 *     Feature_1248483641__private_IsEnabledFallback @ 0x1C00AA230 (Feature_1248483641__private_IsEnabledFallback.c)
 *     Feature_98821435__private_IsEnabledFallback @ 0x1C00AA284 (Feature_98821435__private_IsEnabledFallback.c)
 *     Feature_900095289__private_IsEnabledFallback @ 0x1C00AA3B8 (Feature_900095289__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00A7600 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C00A7770 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C00A7870 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
