/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAEX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@I@Z @ 0x10149AED
 * Callers:
 *     ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QAE_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x10149BCB (-__private_IsVariantEqual@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@K@Z @ 0x1012E3A6 (-wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCac.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10149726 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AA.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(
        _DWORD *this,
        unsigned __int8 a2,
        int a3,
        int a4,
        int a5)
{
  unsigned int v6; // edx
  unsigned int v7; // edi
  unsigned int *CachedVariantState; // eax
  int v9; // [esp+8h] [ebp-10h] BYREF
  char v10; // [esp+Ch] [ebp-Ch]
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF

  v6 = *this;
  v7 = this[1];
  if ( (*this & 2) == 0 )
  {
    CachedVariantState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCachedVariantState(
                           this,
                           &v11);
    v6 = *CachedVariantState;
    v7 = CachedVariantState[1];
  }
  v10 = 2;
  v9 = 0;
  wil_details_FeatureReporting_ReportVariantUsageToService(
    this + 2,
    (struct _RTL_FEATURE_USAGE_REPORT *)0x181ED72,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    a3,
    (unsigned __int8)a3 != 0 ? v7 : 0,
    a4,
    a3);
}
