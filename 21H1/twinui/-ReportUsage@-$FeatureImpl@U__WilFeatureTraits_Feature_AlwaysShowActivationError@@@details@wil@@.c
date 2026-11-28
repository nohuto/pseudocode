/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012BE15
 * Callers:
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x101AF188 (-_GetErrorMessage@CActivationErrorPopup@@QAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012BCA3 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationErro.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 */

int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  int *CachedFeatureEnabledState; // eax
  int v8; // [esp+8h] [ebp-10h] BYREF
  int v9; // [esp+Ch] [ebp-Ch]
  int v10; // [esp+10h] [ebp-8h] BYREF
  __int16 v11; // [esp+14h] [ebp-4h]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState(
                                  this,
                                  &v8);
    v5 = *CachedFeatureEnabledState;
    v9 = CachedFeatureEnabledState[1];
  }
  LOBYTE(v9) = 1;
  v8 = 0;
  v10 = 0;
  v11 = v9;
  return wil_details_FeatureReporting_ReportUsageToService(
           this + 2,
           7414853,
           (v5 >> 8) & 1,
           (v5 >> 9) & 1,
           &v10,
           a2,
           3,
           this);
}
