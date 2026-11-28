/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAEX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@I@Z @ 0x1012F878
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAE?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z @ 0x1012F9BC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wi.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@K@Z @ 0x1012E3A6 (-wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCac.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012ED59 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@w.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportVariantUsage(
        _DWORD *this,
        unsigned __int8 a2,
        int a3,
        int a4,
        int a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int *CachedVariantState; // eax
  unsigned int v9; // [esp+8h] [ebp-10h] BYREF
  __int16 v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h] BYREF
  __int16 v12; // [esp+14h] [ebp-4h]

  v6 = *this;
  v7 = this[1];
  if ( (*this & 2) == 0 )
  {
    CachedVariantState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState(
                           this,
                           &v9);
    v6 = *CachedVariantState;
    v7 = CachedVariantState[1];
  }
  LOBYTE(v10) = 3;
  v9 = 0;
  v11 = 0;
  v12 = v10;
  wil_details_FeatureReporting_ReportVariantUsageToService(
    this + 2,
    (struct _RTL_FEATURE_USAGE_REPORT *)0xB1C4D5,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v11,
    a2,
    a3,
    (unsigned __int8)a3 != 0 ? v7 : 0,
    a4,
    (unsigned __int8)a3 != 0 ? v7 : 0);
}
