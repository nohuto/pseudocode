/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A452
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAE_NXZ @ 0x1013BF72 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x101397E3 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsage(
        volatile signed __int32 *this,
        int a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6; // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+10h] [ebp-Ch] BYREF
  char v8; // [esp+14h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetCachedFeatureEnabledState(
            this,
            &v6);
  v7 = 0;
  v8 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x7C93A8u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    0,
    3,
    (int)this);
}
