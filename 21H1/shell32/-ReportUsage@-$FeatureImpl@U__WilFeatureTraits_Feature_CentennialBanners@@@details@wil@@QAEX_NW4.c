/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A5DE6
 * Callers:
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69D062DF (--$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 *     ?ClearAllBanners@StorageProviderBanners@@UAGJPBG@Z @ 0x69D06390 (-ClearAllBanners@StorageProviderBanners@@UAGJPBG@Z.c)
 *     ?ClearBanner@StorageProviderBanners@@UAGJPBG0@Z @ 0x69D06410 (-ClearBanner@StorageProviderBanners@@UAGJPBG0@Z.c)
 *     ?GetBanner@StorageProviderBanners@@UAGJPBG0PAPAG@Z @ 0x69D064F0 (-GetBanner@StorageProviderBanners@@UAGJPBG0PAPAG@Z.c)
 *     ?SetBanner@StorageProviderBanners@@UAGJPBG00@Z @ 0x69D065A0 (-SetBanner@StorageProviderBanners@@UAGJPBG00@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699A5C65 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@deta.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::GetCachedFeatureEnabledState(
            this,
            v6);
  v8 = 3;
  v7 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xCADC20u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    3,
    1u);
}
